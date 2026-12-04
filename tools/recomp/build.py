#!/usr/bin/env python3
"""Recompile a Win16 program (NE executable + its DLLs) to one WebAssembly module.

  build.py [--program mb4|mb4edit|mb4recs|all] [--out public/game] [--trace-blocks]

Inputs (read-only): the NE files under original-game-decompiled/original/disc-packard-bell/files and their
analysis maps under original-game-decompiled/analysis/<MODULE>/ (functions16.json, jumptables.csv).
Outputs per program: <name>.wasm, <name>.meta.json (modules, selectors, segment bases, imports/thunks,
exports, resources index, input hashes), <name>.map.json (Wasm function -> original module seg:off and
instruction ranges)."""
import argparse, csv, hashlib, json, os, struct, sys, time
HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.abspath(os.path.join(HERE, '..', '..'))
sys.path.insert(0, HERE)
import wasmgen as W
from loader16 import (Program, REGS, REG_SEG, REG_SEGBASE, REG_FLAGS, FPU_CW, SELTAB, CODEMAPTAB, CODEMAPS, THUNK_SEL, HOSTRET_SEL)
import lift16 as L

DISC = os.path.join(ROOT, 'original-game-decompiled/original/disc-packard-bell/files')
ANALYSIS = os.path.join(ROOT, 'original-game-decompiled/analysis')
PROGRAMS = {
    'mb4': ['MB4.EXE', 'WANIM.DLL', 'MB4DLL.DLL', 'MB4DLL2.DLL', 'MB4DLL3.DLL', 'MB4DLL4.DLL'],
    'mb4edit': ['MB4EDIT.EXE', 'MB4DLL.DLL'],
    'mb4recs': ['MB4RECS.EXE'],
}
HELPERS_HOST = {  # name: (params, results)
    'int': ([W.I32], []), 'trap': ([W.I32], []), 'badfar': ([W.I32, W.I32], []),
    'zsopa': ([W.I32, W.I32, W.I32, W.I32], [W.I32]), 'zsp': ([W.I32, W.I32], [W.I32]),
    'fpush': ([W.F64], []), 'fpop': ([], [W.F64]), 'fget': ([W.I32], [W.F64]), 'fset': ([W.I32, W.F64], []),
    'fcom': ([W.F64, W.F64], []), 'fsw': ([], [W.I32]), 'fround': ([W.F64], [W.F64]), 'fxam': ([], []),
    'ld80': ([W.I32], [W.F64]), 'st80': ([W.I32, W.F64], []), 'fdecstp': ([], []), 'fincstp': ([], []),
    'fscale': ([], []), 'fprem': ([], []), 'f2xm1': ([], []), 'fyl2x': ([], []),
    'trace': ([W.I32, W.I32], []),
    'frame_token': ([], [W.I32]), 'catch_site': ([W.I32, W.I32], []), 'catch_resume': ([W.I32], [W.I32]),
}


class Ctx:
    def __init__(self, prog, maps):
        self.prog = prog; self.maps = maps
        self.fidx = {}            # (mod, seg, off) -> wasm function index
        self.helpers = {}
        self.marks = []
        self.noreturn = set()
        self.tables = {}
        for mod, mp in maps.items():
            for f in mp['functions']:
                if f.get('noreturn'): self.noreturn.add((mod, f['seg'], f['off']))
            for row in mp['jumptables']:
                self.tables[(mod, int(row['seg']), int(row['site'], 16))] = [int(x, 16) for x in row['entries'].split()]
        self.trace_blocks = False
        self.nr_sites = set()
        for mod, mp in maps.items():
            for f in mp['functions']:
                pass

    def code(self, mod, seg): return self.prog.segs[(mod, seg)]['data']
    def sel(self, mod, seg): return self.prog.sel_of(mod, seg)
    def base_of_sel(self, sel):
        for v in self.prog.segs.values():
            if v['sel'] == sel: return v['base']
        raise KeyError(sel)
    def is_func(self, mod, seg, off): return (mod, seg, off) in self.fidx
    def func_index(self, mod, seg, off):
        k = (mod, seg, off)
        if k not in self.fidx: raise L.Unsupported('call to undiscovered function %s %d:%04x' % k)
        return self.fidx[k]
    def is_catch(self, sel, off):
        return sel == THUNK_SEL and self.prog.thunks[off // 4] == ('KERNEL', 55)
    def far_index(self, sel, off):
        if sel == THUNK_SEL: return self.import_idx[off // 4]
        for (mod, seg), v in self.prog.segs.items():
            if v['sel'] == sel: return self.fidx.get((mod, seg, off))
        return None
    def jumptable(self, mod, seg, site): return self.tables.get((mod, seg, site))
    def noreturn_site(self, mod, seg, site):
        d = self.code(mod, seg)
        if d[site] == 0x9a:
            off, sel = struct.unpack_from('<HH', d, site + 1)
            if sel == THUNK_SEL:
                return self.prog.thunks[off // 4] in (('KERNEL', 1), ('KERNEL', 137))
            for (m2, s2), v in self.prog.segs.items():
                if v['sel'] == sel: return (m2, s2, off) in self.noreturn
        if d[site] == 0xe8:
            t = (site + 3 + struct.unpack_from('<h', d, site + 1)[0]) & 0xFFFF
            return (mod, seg, t) in self.noreturn
        return False
    def helper(self, name): return self.helpers[name]
    def mark(self, mod, seg, a): pass


def load_maps(modfiles):
    maps = {}
    for f in modfiles:
        d = os.path.join(ANALYSIS, f)
        fj = json.load(open(os.path.join(d, 'functions16.json')))
        jt = list(csv.DictReader(open(os.path.join(d, 'jumptables.csv'))))
        maps[f] = dict(functions=fj['functions'], jumptables=jt, sha256=fj['sha256'],
                       map_sha256=hashlib.sha256(open(os.path.join(d, 'functions16.json'), 'rb').read()).hexdigest())
    return maps


def build(name, outdir, trace_blocks=False):
    t0 = time.time()
    files = PROGRAMS[name]
    prog = Program([(f, os.path.join(DISC, f)) for f in files])
    fmaps = load_maps(files)
    maps = {}
    for f, m in zip(files, prog.mods):
        assert fmaps[f]['sha256'] == m['sha256'], 'analysis map does not match %s' % f
        maps[m['name']] = fmaps[f]
    ctx = Ctx(prog, maps)
    ctx.trace_blocks = trace_blocks
    mod = W.Module()
    # imports: host thunks first (index space), then helpers
    ctx.import_idx = {}
    for k, (dll, which) in enumerate(prog.thunks):
        ctx.import_idx[k] = mod.add_import('api', '%s.%s' % (dll, which), [], [])
    for h, (p, r) in HELPERS_HOST.items():
        ctx.helpers[h] = mod.add_import('rt', h, p, r)
    t_void = mod.add_type([], [])
    mod.add_tag_import('rt', 'throw', [W.I32])      # KERNEL.Throw (see lift16 catch sites)
    # function list
    funcs = []
    for m in prog.mods:
        for f in maps[m['name']]['functions']:
            if f.get('bad'): continue
            funcs.append((m['name'], f['seg'], f['off']))
    # tail-call targets discovered while lifting are added on demand: first pass decodes everything
    nimp = len(mod.imports)
    # reserve indices: callfar helper first
    callfar_idx = nimp
    for k, key in enumerate(funcs): ctx.fidx[key] = nimp + 1 + k
    ctx.helpers['callfar'] = callfar_idx
    # decode + analysis, interprocedural flag returns
    lifters = {}
    failed = []
    for key in funcs:
        fl = L.FuncLifter(ctx, *key)
        try:
            fl.decode(); lifters[key] = fl
        except L.Unsupported as e:
            failed.append((key, str(e)))
    rf = set(); ind_sites = []
    for it in range(10):
        new = set()
        for key, fl in lifters.items():
            for site, live in fl.post_call_live.items():
                if not live: continue
                i = fl.ins[site].i
                if fl.ins[site].name == 'call' and i.operands[0].type == L.X.X86_OP_IMM:
                    new.add((key[0], key[1], i.operands[0].imm & 0xFFFF))
                elif fl.ins[site].name == 'lcall' and i.operands[0].type == L.X.X86_OP_IMM:
                    sel = i.operands[0].imm & 0xFFFF; off = i.operands[1].imm & 0xFFFF
                    for (m2, s2), v in prog.segs.items():
                        if v['sel'] == sel: new.add((m2, s2, off))
                elif fl.ins[site].name == 'call':
                    # indirect near call whose flags are read (MSC heap: MOV DI,846c / CALL DI / JNC): every
                    # function of this segment whose entry this function loads as an immediate may be the target
                    for ins2 in fl.ins.values():
                        for op in ins2.i.operands:
                            if op.type == L.X.X86_OP_IMM and (key[0], key[1], op.imm & 0xFFFF) in lifters:
                                new.add((key[0], key[1], op.imm & 0xFFFF))
                    ind_sites.append((key, site))
        new &= set(lifters)
        if new <= rf: break
        rf |= new
        for key in new:
            fl = L.FuncLifter(ctx, *key, returns_flags=True); fl.decode(); lifters[key] = fl
    # callfar helper (Wasm): (sel, off) -> call_indirect through the code maps
    c = W.Code()
    c.get(0); c.i32(0xFFF8); c.op(W.I32_AND); c.i32(1); c.op(W.I32_SHR_U); c.mem(W.I32_LOAD, CODEMAPTAB); c.set(2)
    c.get(2); c.op(W.I32_EQZ); c.if_(); c.get(0); c.get(1); c.call(ctx.helpers['badfar']); c.op(W.RETURN); c.end()
    c.get(2); c.get(1); c.i32(1); c.op(W.I32_SHL); c.op(W.I32_ADD); c.mem(W.I32_LOAD16_U); c.tee(3)
    c.op(W.I32_EQZ); c.if_(); c.get(0); c.get(1); c.call(ctx.helpers['badfar']); c.op(W.RETURN); c.end()
    c.get(3); c.call_indirect(t_void)
    assert mod.add_func(mod.add_type([W.I32, W.I32], []), [(2, W.I32)], c.b, 'callfar') == callfar_idx
    # lift
    srcmap = []
    nins = 0
    for key in funcs:
        fl = lifters.get(key)
        code = None
        if fl is not None:
            try:
                code = fl.emit().b; nins += len(fl.ins)
            except L.Unsupported as e:
                failed.append((key, str(e)))
        if code is None:
            cc = W.Code(); cc.i32(0x100 + funcs.index(key)); cc.call(ctx.helpers['trap']); cc.op(W.UNREACHABLE); code = cc.b
        nm = '%s_%d_%04x' % key
        idx = mod.add_func(t_void, [(L.F0, W.I32), (L.NF, W.F64), (1, W.I32)], code, nm)
        assert idx == ctx.fidx[key], (idx, ctx.fidx[key])
        srcmap.append(dict(i=idx, f=nm, m=key[0], s=key[1], o=key[2], n=len(fl.ins) if fl else 0,
                           r=[[min(b), max(b) + fl.ins[max(b)].size] for b in fl.blocks] if fl else []))
    # table: 0 = null, functions and imports by wasm index
    ntab = len(mod.imports) + len(mod.funcs) + 1
    mod.table_size = ntab
    mod.elems.append((1, list(range(0, ntab - 1))))     # table[i+1] = function i
    # memory image: selector table, code maps, segments
    data = []
    seltab = bytearray(0x8000)
    cmt = bytearray(0x8000)
    cm_addr = CODEMAPS
    seginfo = []
    for (mname, segno), v in sorted(prog.segs.items(), key=lambda x: x[1]['sel']):
        struct.pack_into('<I', seltab, (v['sel'] >> 3) * 4, v['base'])
        data.append((v['base'], bytes(v['data'][:max(v['length'], 1)])))
        seginfo.append(dict(module=mname, seg=segno, sel=v['sel'], base=v['base'], length=v['length'], code=v['code'],
                            minalloc=prog.by_name[mname]['ne'].segs[segno - 1].minalloc))
        if v['code']:
            cmap = bytearray(2 * 0x10000)
            for (m2, s2, off), idx in ctx.fidx.items():
                if m2 == mname and s2 == segno: struct.pack_into('<H', cmap, 2 * off, idx + 1)
            struct.pack_into('<I', cmt, (v['sel'] >> 3) * 4, cm_addr)
            data.append((cm_addr, bytes(cmap)))
            cm_addr += len(cmap)
    # thunk selector code map
    tmap = bytearray(2 * max(4, 4 * len(prog.thunks)))
    for k in range(len(prog.thunks)): struct.pack_into('<H', tmap, 8 * k, ctx.import_idx[k] + 1)
    struct.pack_into('<I', cmt, (THUNK_SEL >> 3) * 4, cm_addr)
    data.append((cm_addr, bytes(tmap))); cm_addr += len(tmap)
    assert cm_addr < 0x400000, 'code maps overflow'
    data.append((SELTAB, bytes(seltab))); data.append((CODEMAPTAB, bytes(cmt)))
    data.append((FPU_CW, struct.pack('<I', 0x37F)))
    mod.data = [(a, b) for a, b in data if any(b)]
    mod.mem_pages = 1024           # 64 MiB, fixed
    mod.exports.append(('memory', 2, 0))
    mod.exports.append(('table', 1, 0))
    mod.exports.append(('callfar', 0, callfar_idx))
    blob = mod.encode()
    os.makedirs(outdir, exist_ok=True)
    open(os.path.join(outdir, name + '.wasm'), 'wb').write(blob)
    digest = hashlib.sha256(blob).hexdigest()
    built = time.strftime('%Y-%m-%d %H:%M:%S')
    try:   # an identical wasm keeps its build time, so a recompile that changes nothing leaves the tree clean
        old = json.load(open(os.path.join(outdir, name + '.meta.json')))
        if old.get('wasm_sha256') == digest: built = old.get('built', built)
    except (OSError, ValueError): pass
    meta = dict(program=name, built=built, wasm_sha256=digest,
                modules=[dict(name=m['name'], file=m['file'], sha256=m['sha256'], dgroup_sel=m['dgroup_sel'],
                              exe=not (m['ne'].flags & 0x8000), cs_ip=[m['ne'].cs, m['ne'].ip], ss_sp=[m['ne'].ss, m['ne'].sp],
                              heap=m['ne'].heap, stack=m['ne'].stack, autodata=m['ne'].autodata, modrefs=list(m['ne'].modrefs),
                              entries={str(o): [e[0], e[1]] for o, e in m['ne'].entries.items()},
                              names={str(o): v for o, v in m['ne'].names_by_ord.items()},
                              analysis_map_sha256=maps[m['name']]['map_sha256'],
                              resources=[[str(r[0]), r[1] if isinstance(r[1], int) else str(r[1]), r[2], r[3]] for r in m['ne'].resources])
                         for m in prog.mods],
                segments=seginfo, heap_base=prog.heap_base, thunk_sel=THUNK_SEL, hostret_sel=HOSTRET_SEL,
                thunks=[['%s' % d, w] for d, w in prog.thunks], layout=dict(regs=REGS, seltab=SELTAB, codemaptab=CODEMAPTAB),
                functions=len(funcs), lifted=len(funcs) - len(failed), instructions=nins, returns_flags=len(rf), indirect_flag_calls=len(set(ind_sites)),
                failed=[['%s %d:%04x' % k, e] for k, e in failed])
    json.dump(meta, open(os.path.join(outdir, name + '.meta.json'), 'w'), indent=0)
    json.dump(srcmap, open(os.path.join(outdir, name + '.map.json'), 'w'))
    print('%s: %d functions, %d lifted, %d instructions, %d failed, %d thunks, %.1f MB, %.1fs' % (
        name, len(funcs), len(funcs) - len(failed), nins, len(failed), len(prog.thunks), len(blob) / 1e6, time.time() - t0))
    for k, e in failed[:30]: print('  FAILED %s %d:%04x %s' % (k + (e,)))
    return meta


if __name__ == '__main__':
    ap = argparse.ArgumentParser()
    ap.add_argument('--program', default='all'); ap.add_argument('--out', default=os.path.join(ROOT, 'public/game'))
    ap.add_argument('--trace-blocks', action='store_true', help='debug build: call rt.trace(sel, off) at every basic block')
    a = ap.parse_args()
    for p in (PROGRAMS if a.program == 'all' else [a.program]):
        build(p, a.out, a.trace_blocks)
