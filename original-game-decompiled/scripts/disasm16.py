#!/usr/bin/env python3
"""Recursive-descent function discovery for one Win16 NE module (16-bit x86, 286 instruction set).

Writes the module's analysis map, consumed by the Ghidra re-run (entries) and by the recompiler:
  analysis/<module>/functions16.json   every function: seg, entry offset, blocks, evidence, flags
  analysis/<module>/jumptables.csv     resolved `jmp cs:[bx+T]` tables
  analysis/<module>/fixups.csv         every expanded relocation site
  analysis/<module>/unresolved.csv     indirect transfers left to run time

Roots, in order of trust:
  entry table (exports) and CS:IP; `call far` sites carrying an internal fixup; internal far pointers
  (segment fixup + preceding offset word) in data and code segments, accepted only when the target
  decodes as a function (valid instructions up to a return, no overlap with known code);
  near call targets; function prologues that directly follow a return or padding (gap scan).
Usage: disasm16.py <module> <outdir>"""
import json, os, struct, sys
from collections import defaultdict
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from ne import NE
from ne_relocs import sites
import capstone as C
from capstone import x86 as X

MD = C.Cs(C.CS_ARCH_X86, C.CS_MODE_16); MD.detail = True

NORETURN_IMPORTS = {('KERNEL', 1), ('KERNEL', 56), ('KERNEL', 137)}  # FatalExit, Throw, FatalAppExit
BAD = {'in', 'out', 'insb', 'insw', 'outsb', 'outsw', 'arpl', 'bound', 'into', 'iret', 'lgdt', 'lidt', 'lldt', 'ltr', 'lmsw', 'clts', 'sgdt', 'sidt', 'sldt', 'str', 'smsw', 'aam', 'aad', 'salc', 'les' + '_', 'retfq'}
COND = {'je','jne','jb','jae','jbe','ja','jl','jge','jle','jg','js','jns','jo','jno','jp','jnp','jcxz','loop','loope','loopne'}

class Module:
    def __init__(self, path):
        self.ne = n = NE(path)
        self.code = {s.idx: s for s in n.segs if not s.is_data and s.length}
        self.fix = {}            # (seg, off) -> site tuple (first byte of fixed-up field)
        for st in sites(n):
            self.fix[(st[0], st[1])] = st
        self.insn_cache = {}

    def decode(self, seg, off):
        k = (seg, off)
        if k in self.insn_cache: return self.insn_cache[k]
        s = self.code[seg]
        if off >= s.length: self.insn_cache[k] = None; return None
        try:
            i = next(MD.disasm(s.data[off:off+16], off, 1))
        except StopIteration:
            i = None
        if i is not None and off + i.size > s.length: i = None
        self.insn_cache[k] = i
        return i

    def farcall_target(self, seg, i):
        """For `call far imm` / `jmp far imm` return ('internal', tseg, toff) | ('import', mod, ordname) | None."""
        st = self.fix.get((seg, i.address + 3))  # segment half carries the fixup for farptr records at +1
        st1 = self.fix.get((seg, i.address + 1))
        for x in (st1, st):
            if x is None: continue
            _, _, atype, kind, tgt, _ = x
            if kind == 'internal' and isinstance(tgt[0], int):
                off = struct.unpack_from('<H', self.code[seg].data, i.address + 1)[0]
                return ('internal', tgt[0], off if atype == 2 else tgt[1])
            if kind == 'internal' and tgt[0] == 'movable':
                e = self.ne.entries.get(tgt[1])
                if e: return ('internal', e[0], e[1])
            if kind in ('ordinal', 'name'):
                return ('import', tgt[0], tgt[1])
        return None

class Func:
    def __init__(self, seg, off, ev):
        self.seg = seg; self.off = off; self.evidence = set([ev])
        self.insns = {}          # off -> (size, mnemonic)
        self.blocks = []
        self.calls = set(); self.farcalls = set(); self.imports = set()
        self.tables = []         # (site, table_off, entries)
        self.indirect = []       # (site, text)
        self.returns = 0; self.bad = None; self.noreturn_sites = set()
        self.tailjumps = set()

def explore(m, f, known_entries, noreturn_funcs, jt_out):
    """Decode function f by recursive descent. Returns True if clean."""
    seg = f.seg; work = [f.off]; seen = set()
    while work:
        a = work.pop()
        while True:
            if a in seen: break
            i = m.decode(seg, a)
            if i is None:
                f.bad = 'invalid instruction at %04x' % a; return False
            seen.add(a); f.insns[a] = (i.size, i.mnemonic, i.op_str)
            mn = i.mnemonic; nxt = a + i.size
            if i.insn_name() in BAD or any(p in (0x64, 0x65, 0x66, 0x67, 0xf0) for p in i.prefix):
                f.bad = 'not application code (%s) at %04x' % (i.mnemonic, a); return False
            if mn in ('ret', 'retf', 'iret'):
                f.returns += 1; break
            if mn == 'hlt': break
            if mn == 'int' and i.operands and i.operands[0].imm in (0x20,):
                break
            if mn in COND or mn.startswith('j') and mn not in ('jmp', 'ljmp'):
                t = i.operands[0].imm & 0xFFFF
                work.append(t); a = nxt; continue
            if mn == 'jmp':
                op = i.operands[0]
                if op.type == X.X86_OP_IMM:
                    t = op.imm & 0xFFFF
                    if t in known_entries and t != f.off:
                        f.tailjumps.add(t); break
                    a = t; continue
                # jump table: jmp word ptr cs:[bx + T]
                if op.type == X.X86_OP_MEM and op.mem.base == X.X86_REG_BX and op.mem.index == 0 and i.reg_name(op.mem.segment) == 'cs':
                    T = op.mem.disp & 0xFFFF
                    ents = jumptable(m, seg, a, T, f)
                    f.tables.append((a, T, ents)); jt_out.append((seg, a, T, ents))
                    for e in ents: work.append(e)
                    break
                f.indirect.append((a, i.mnemonic + ' ' + i.op_str)); break
            if mn == 'ljmp':
                if i.operands[0].type == X.X86_OP_IMM:
                    t = m.farcall_target(seg, i)
                    if t and t[0] == 'internal': f.farcalls.add((t[1], t[2]))
                    elif t: f.imports.add(t[1:])
                else: f.indirect.append((a, i.mnemonic + ' ' + i.op_str))
                break
            if mn == 'call':
                op = i.operands[0]
                if op.type == X.X86_OP_IMM:
                    t = op.imm & 0xFFFF
                    f.calls.add(t)
                    if (seg, t) in noreturn_funcs: f.noreturn_sites.add(a); break
                else: f.indirect.append((a, i.mnemonic + ' ' + i.op_str))
                a = nxt; continue
            if mn == 'lcall':
                if i.operands[0].type == X.X86_OP_IMM:
                    t = m.farcall_target(seg, i)
                    if t and t[0] == 'internal':
                        f.farcalls.add((t[1], t[2]))
                        if (t[1], t[2]) in noreturn_funcs: f.noreturn_sites.add(a); break
                    elif t:
                        f.imports.add(t[1:])
                        if tuple(t[1:]) in NORETURN_IMPORTS: f.noreturn_sites.add(a); break
                    else:
                        f.bad = 'far call without fixup at %04x' % a; return False
                else: f.indirect.append((a, i.mnemonic + ' ' + i.op_str))
                a = nxt; continue
            a = nxt
    return True

def jumptable(m, seg, site, T, f):
    """Find the bound from a preceding `cmp reg, N` + `ja` and read N+1 word entries."""
    data = m.code[seg].data
    # walk back up to 8 instructions within f's decoded instructions
    prev = sorted(x for x in f.insns if x < site)[-8:]
    n = None
    doubled = False
    for p in reversed(prev):
        sz, mn, ops = f.insns[p]
        if (mn == 'shl' and ops.replace(' ', '') in ('bx,1', 'ax,1', 'si,1', 'di,1')) or (mn == 'add' and ops.replace(' ', '') in ('bx,bx', 'ax,ax', 'si,si', 'di,di')):
            doubled = True
        if mn == 'cmp':
            try: n = int(ops.split(',')[1].strip(), 0)
            except Exception: n = None
            # the index is compared after scaling (a byte offset into the word table) unless it is doubled after the cmp
            if n is not None: n = n + 1 if doubled else n // 2 + 1
            break
    ents = []
    if n is None or n > 512:
        # unbounded: read while entries point into the segment and the table does not run into code
        k = 0
        while T + 2*k + 2 <= len(data) and k < 256:
            e = struct.unpack_from('<H', data, T + 2*k)[0]
            if e >= len(data) or (T <= e < T + 2*k + 2): break
            ents.append(e); k += 1
        f.evidence.add('jumptable_unbounded:%04x' % site)
    else:
        for k in range(n):
            ents.append(struct.unpack_from('<H', data, T + 2*k)[0])
    return ents

def is_prologue(b):
    if len(b) < 4: return False
    if b[0] == 0x55 and b[1] == 0x8b and b[2] == 0xec: return True
    if b[0] == 0xc8 and b[3] == 0: return True
    if b[:4] in (bytes.fromhex('8cd89045'), bytes.fromhex('1e589045'), bytes.fromhex('9045558b'), bytes.fromhex('45558bec')): return True
    if b[:2] == bytes.fromhex('8bdc') and b[2] in (0x36, 0x8b, 0x26): return True   # mov bx,sp (CRT helpers without a frame)
    if b[:3] == bytes.fromhex('8cd0c8') or b[:3] == bytes.fromhex('8cd045'): return True
    return False

def run(path, outdir):
    m = Module(path); n = m.ne
    funcs = {}; jt = []
    noreturn = set()
    roots = defaultdict(set)
    if n.cs: roots[(n.cs, n.ip)].add('cs:ip')
    for o, (sg, of, fl, kind) in n.entries.items():
        if sg != 0xFE and sg in m.code: roots[(sg, of)].add('export:%d:%s' % (o, n.names_by_ord.get(o, '')))
    # candidate far pointers from internal segment fixups
    cands = defaultdict(set)
    for (seg, site), st in m.fix.items():
        _, _, atype, kind, tgt, add = st
        if kind != 'internal' or atype != 2 or not isinstance(tgt[0], int) or tgt[0] not in m.code: continue
        d = n.segs[seg-1].data
        if seg in m.code and site >= 3 and d[site-3] == 0x9a:
            roots[(tgt[0], struct.unpack_from('<H', d, site-2)[0])].add('callf')
            continue
        if seg in m.code and site + 5 <= len(d) and d[site+2] == 0x68:
            cands[(tgt[0], struct.unpack_from('<H', d, site+3)[0])].add('push_farptr:%d:%04x' % (seg, site)); continue
        if seg in m.code and site >= 1 and d[site-1] == 0x68:   # push seg after an earlier `push off`
            pass
        if site >= 2:
            cands[(tgt[0], struct.unpack_from('<H', d, site-2)[0])].add(('data' if seg not in m.code else 'codedata') + '_farptr:%d:%04x' % (seg, site-2))
    covered = defaultdict(dict)  # seg -> off -> func entry

    def add_func(key, ev):
        if key in funcs: funcs[key].evidence.add(ev); return funcs[key]
        f = Func(key[0], key[1], ev); funcs[key] = f
        return f

    def known(seg):
        return {o for (s, o) in funcs if s == seg}

    def closure(pending):
        changed = True
        while pending:
            key, ev = pending.pop()
            if key in funcs and funcs[key].insns: funcs[key].evidence.add(ev); continue
            f = add_func(key, ev)
            ok = explore(m, f, known(key[0]) | {key[1]}, noreturn, jt)
            for t in f.calls: pending.append(((key[0], t), 'call:%04x:%04x' % key))
            for t in f.farcalls: pending.append((t, 'callf:%04x:%04x' % key))
            for t in f.tailjumps: pending.append(((key[0], t), 'tailjmp:%04x:%04x' % key))

    pending = [(k, sorted(v)[0]) for k, v in roots.items()]
    for k, v in roots.items():
        for e in v: add_func(k, e) if False else None
    closure(pending)
    for k, v in roots.items():
        for e in v: funcs[k].evidence.add(e)

    # noreturn detection: functions without a reachable return whose every path ends in a noreturn call
    for _ in range(5):
        new = {k for k, f in funcs.items() if f.returns == 0 and not f.bad and (f.noreturn_sites or any(mn == 'hlt' for _, mn, _ in f.insns.values())) and not f.tables and not f.indirect and not f.tailjumps}
        if new <= noreturn: break
        noreturn |= new
        for k in list(funcs):
            f = funcs[k]
            if any((k[0], t) in noreturn for t in f.calls) or any(t in noreturn for t in f.farcalls):
                ev = f.evidence; funcs[k] = Func(k[0], k[1], 'x'); funcs[k].evidence = ev
                explore(m, funcs[k], known(k[0]) | {k[1]}, noreturn, [])

    def cover():
        cov = defaultdict(dict)
        for (s, o), f in funcs.items():
            for a, (sz, _, _) in f.insns.items():
                for b in range(a, a + sz): cov[s][b] = (s, o)
        return cov
    # validate far pointer candidates
    cov = cover(); rejected = {}
    for key, ev in sorted(cands.items()):
        if key in funcs: funcs[key].evidence |= ev; continue
        s, o = key
        if o in cov[s]: rejected[key] = ('inside_known_code', ev); continue
        # `00 00` (add [bx+si],al) never starts a function: such pointers address MFC message maps and runtime-class
        # records that the compiler placed in the code segment
        if m.code[s].data[o:o+2] == b'\0\0': rejected[key] = ('data_00_00', ev); continue
        f = Func(s, o, sorted(ev)[0])
        ok = explore(m, f, known(s) | {o}, noreturn, [])
        if ok and any(m.code[s].data[a:a+2] == b'\0\0' for a in f.insns):
            rejected[key] = ('data_00_00_in_path', ev); continue
        clash = any(b in cov[s] and cov[s][b] != key for a, (sz, _, _) in f.insns.items() for b in range(a, a + sz) if a == o)
        # a candidate that ends in an indirect jump (virtual-call thunks: `les bx,...; jmp far es:[bx+n]`) is a function too
        if not ok or f.returns == 0 and not f.noreturn_sites and not f.tailjumps and not f.indirect:
            rejected[key] = (f.bad or 'no_return', ev); continue
        b = m.code[s].data[o:o+4]
        prev = m.code[s].data[o-1] if o else 0
        # a fixup-referenced stub such as `mov ax,imm; retf 4` (MFC one-line virtuals) may follow a data table
        stub = f.returns and sum(v[0] for v in f.insns.values()) <= 8 and len(f.insns) <= 3
        if not stub and not is_prologue(b) and prev not in (0x00, 0xc3, 0xcb, 0x90, 0xcc) and not (o >= 3 and m.code[s].data[o-3] in (0xc2, 0xca)):
            rejected[key] = ('no_prologue_or_boundary', ev); continue
        closure([(key, sorted(ev)[0])])
        funcs[key].evidence |= ev
        cov = cover()
    # gap scan: prologues after a return/padding
    for it in range(10):
        cov = cover(); added = 0
        for s, seg in m.code.items():
            d = seg.data; o = 0
            ends = set()
            for (fs, fo), f in funcs.items():
                if fs != s: continue
                for a, (sz, mn, _) in f.insns.items():
                    if mn in ('ret', 'retf', 'jmp', 'ljmp', 'iret'): ends.add(a + sz)
                    if a in f.noreturn_sites: ends.add(a + sz)
            for e in sorted(ends):
                p = e
                while p < len(d) and d[p] in (0x00, 0x90, 0xcc) and p not in cov[s]: p += 1
                if p >= len(d) or p in cov[s] or (s, p) in funcs: continue
                if is_prologue(d[p:p+4]) or d[p:p+3] in (bytes.fromhex('33c0ca'), bytes.fromhex('33c0cb')) or (d[p] == 0xb8 and d[p+3] in (0xca, 0xcb, 0xc3, 0xc2)) or d[p:p+2] == bytes.fromhex('1e68'):
                    f = Func(s, p, 'gap_after_return')
                    if explore(m, f, known(s) | {p}, noreturn, []) and (f.returns or f.tailjumps or f.noreturn_sites):
                        closure([((s, p), 'gap_after_return')]); added += 1
        if not added: break
    cov = cover()
    # report
    os.makedirs(outdir, exist_ok=True)
    out = []
    for (s, o), f in sorted(funcs.items()):
        out.append(dict(seg=s, off=o, addr='%04x:%04x' % (0x1000 + 8*(s-1), o), evidence=sorted(f.evidence), insns=len(f.insns),
                        bytes=sum(v[0] for v in f.insns.values()), calls=sorted(f.calls), farcalls=sorted(f.farcalls), imports=sorted(map(list, f.imports)),
                        tables=[[a, T, e] for a, T, e in f.tables], indirect=f.indirect, returns=f.returns, noreturn=(s, o) in noreturn, bad=f.bad,
                        tailjumps=sorted(f.tailjumps)))
    json.dump(dict(module=os.path.basename(path), sha256=n.sha256, ghidra_selector_rule='0x1000+8*(seg-1)', functions=out,
                   rejected=[dict(seg=k[0], off=k[1], reason=v[0], evidence=sorted(v[1])) for k, v in sorted(rejected.items())]),
              open(os.path.join(outdir, 'functions16.json'), 'w'), indent=0)
    with open(os.path.join(outdir, 'jumptables.csv'), 'w') as w:
        w.write('seg,site,table,entries\n')
        for s, a, T, e in jt: w.write('%d,%04x,%04x,%s\n' % (s, a, T, ' '.join('%04x' % x for x in e)))
    with open(os.path.join(outdir, 'unresolved.csv'), 'w') as w:
        w.write('seg,function,site,instruction\n')
        for (s, o), f in sorted(funcs.items()):
            for a, t in f.indirect: w.write('%d,%04x,%04x,%s\n' % (s, o, a, t))
    with open(os.path.join(outdir, 'entries_for_ghidra.csv'), 'w') as w:
        w.write('ghidra_address,seg,off,evidence\n')
        for (s, o), f in sorted(funcs.items()):
            if not f.bad: w.write('%04x:%04x,%d,%04x,%s\n' % (0x1000 + 8*(s-1), o, s, o, ';'.join(sorted(f.evidence))[:200].replace(',', ' ')))
    with open(os.path.join(outdir, 'uncovered.csv'), 'w') as w:
        w.write('seg,start,end_exclusive,length,class,first_bytes\n')
        for s, seg in sorted(m.code.items()):
            d = seg.data; p = 0
            while p < len(d):
                if p in cov[s]: p += 1; continue
                q = p
                while q < len(d) and q not in cov[s]: q += 1
                blk = d[p:q]
                fx = sum(1 for x in range(p, q) if (s, x) in m.fix)
                asc = sum(1 for b in blk if 32 <= b < 127 or b == 0)
                if all(b in (0, 0x90, 0xcc) for b in blk): cls = 'padding'
                elif fx and fx * 4 >= len(blk) // 2: cls = 'pointer_table'
                elif asc >= 0.85 * len(blk): cls = 'text_or_zero_data'
                elif is_prologue(blk[:4]): cls = 'unreached_prologue'
                else: cls = 'other_data_or_unreached_code'
                w.write('%d,%04x,%04x,%d,%s,%s\n' % (s, p, q, q - p, cls, blk[:16].hex()))
                p = q
    codebytes = sum(seg.length for seg in m.code.values()); cb = sum(len(v) for v in cov.values())
    bad = sum(1 for f in funcs.values() if f.bad)
    print('%s: %d functions (%d bad), %d/%d code bytes covered (%.1f%%), %d jump tables, %d indirect, %d rejected candidates, %d noreturn' % (
        os.path.basename(path), len(funcs), bad, cb, codebytes, 100.0 * cb / max(1, codebytes), len(jt), sum(len(f.indirect) for f in funcs.values()), len(rejected), len(noreturn)))
    return funcs, cov, m

if __name__ == '__main__':
    run(sys.argv[1], sys.argv[2])
