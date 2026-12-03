#!/usr/bin/env python3
"""Differential test of lifted leaf functions: Unicorn (16-bit protected mode, LDT mirroring the build's
selectors and bases) against the Wasm module in Node. Usage: difftest.py <program> [--n 200] [--seed 1]"""
import argparse, json, os, random, struct, subprocess, sys
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, os.path.dirname(HERE))
import build as B
from loader16 import Program, SELTAB
import lift16 as L
from unicorn import Uc, UC_ARCH_X86, UC_MODE_32, UC_HOOK_CODE, UcError
from unicorn.x86_const import *

ap = argparse.ArgumentParser(); ap.add_argument('program'); ap.add_argument('--n', type=int, default=200); ap.add_argument('--seed', type=int, default=1)
ap.add_argument('--wasm', default='/tmp/rsbuild'); ap.add_argument('--only', default=''); ap.add_argument('--all', action='store_true', help='also non-leaf functions (calls, FPU)')
ap.add_argument('--trace', action='store_true', help='compare block traces (needs a --trace-blocks build in --wasm)')
a = ap.parse_args(); rnd = random.Random(a.seed)
files = B.PROGRAMS[a.program]
prog = Program([(f, os.path.join(B.DISC, f)) for f in files])
fmaps = B.load_maps(files); maps = {m['name']: fmaps[f] for f, m in zip(files, prog.mods)}
ctx = B.Ctx(prog, maps)
for m in prog.mods:
    for f in maps[m['name']]['functions']: ctx.fidx[(m['name'], f['seg'], f['off'])] = 1
ctx.import_idx = {k: 0 for k in range(len(prog.thunks))}
# leaf candidates: no calls, no int, no indirect, decodable
cands = []
for m in prog.mods:
    for f in maps[m['name']]['functions']:
        key = (m['name'], f['seg'], f['off'])
        if a.only and ('%s_%d_%04x' % key) != a.only: continue
        fl = L.FuncLifter(ctx, *key)
        try: fl.decode()
        except Exception: continue
        names = {x.name for x in fl.ins.values()}
        if not a.all:
            if names & {'call', 'lcall', 'int', 'ljmp', 'hlt', 'iret'} or any(x.term in ('tailcall', 'ijmp', 'noreturn') for x in fl.ins.values()): continue
            if any(n.startswith('f') for n in names): continue
        if names & {'hlt', 'iret'}: continue
        rets = {x.term for x in fl.ins.values() if x.term in ('ret', 'retf')}
        if len(rets) != 1: continue
        cands.append((key, rets.pop(), len(fl.ins)))
rnd.shuffle(cands); cands = cands[:a.n]
leaders = set()
if a.trace:
    for m in prog.mods:
        for f in maps[m['name']]['functions']:
            fl = L.FuncLifter(ctx, m['name'], f['seg'], f['off'])
            try: fl.decode()
            except Exception: continue
            b = prog.segs[(m['name'], f['seg'])]['base']
            for blk in fl.blocks: leaders.add(b + blk[0])
base_of_sel = {v['sel']: v['base'] for v in prog.segs.values()}
print('leaf functions tested:', len(cands))
MEM = 64 << 20
image = bytearray(0x400000 + len(prog.segs) * 0x10000 + 0x10000)
for v in prog.segs.values(): image[v['base']:v['base'] + 0x10000] = v['data']
LDT = 0x3000000; GDT = 0x3100000
def desc(base, limit, typ):
    return struct.pack('<HHBBBB', limit & 0xFFFF, base & 0xFFFF, (base >> 16) & 0xFF, typ, (limit >> 16) & 0xF, base >> 24)
mod = prog.mods[0]; dg = mod['dgroup_sel']; dgb = prog.segs[(mod['name'], mod['ne'].autodata)]['base']
cases = []; ucres = []
RETSEL_IDX = 0x1C; RETSEL = (RETSEL_IDX << 3) | 7; RETBASE = 0x3200000
for key, rk, n in cases or cands:
    seg = prog.segs[(key[0], key[1])]
    regs = [rnd.randrange(0, 0x10000) for _ in range(8)]
    regs[4] = 0xE000 + 2 * rnd.randrange(0, 0x400)      # sp
    regs[5] = regs[4] + 2 * rnd.randrange(1, 40)        # bp above sp
    # stack args: random words; data pointers in args point into DGROUP (same selector) to keep accesses valid
    stack = bytearray(rnd.randrange(0, 256) for _ in range(0x200))
    for k in range(0, 0x200, 4):
        if rnd.random() < 0.5: struct.pack_into('<HH', stack, k, rnd.randrange(0x100, 0xD000), dg)
    sp = regs[4]
    if rk == 'retf': struct.pack_into('<HH', stack, 0, 0xFFFE, RETSEL)
    else: struct.pack_into('<H', stack, 0, 0xFFFE)
    mem = [(dgb + sp, stack.hex())]
    sregs = [dg, seg['sel'], dg, dg]
    dumps = [(dgb, 0x10000)]
    cases.append(dict(key=key, rk=rk, sel=seg['sel'], off=key[2], regs=regs, sregs=sregs, mem=mem, dump=dumps))
    # unicorn
    uc = Uc(UC_ARCH_X86, UC_MODE_32)
    uc.mem_map(0, 0x3400000)
    uc.mem_write(0, bytes(image))
    ldt = bytearray(0x10000)
    for v in prog.segs.values():
        ldt[(v['sel'] >> 3) * 8:(v['sel'] >> 3) * 8 + 8] = desc(v['base'], 0xFFFF, 0xFA if v['code'] else 0xF2)
    if rk == 'retf': ldt[RETSEL_IDX * 8: RETSEL_IDX * 8 + 8] = desc(RETBASE, 0xFFFF, 0xFA)
    ldt[0x1D * 8: 0x1D * 8 + 8] = desc(0x3300000, 0xFFFF, 0x92)   # ring-0 stack for the trampoline
    uc.mem_write(LDT, bytes(ldt))
    gdt = bytearray(0x100)
    gdt[0x08:0x10] = desc(LDT, 0xFFFF, 0x82)           # LDT descriptor
    gdt[0x10:0x18] = desc(0, 0xFFFFF, 0x9A) [:6] + bytes([0xCF, 0])  # flat code (unused)
    uc.mem_write(GDT, bytes(gdt))
    uc.reg_write(UC_X86_REG_GDTR, (0, GDT, 0xFF, 0))
    uc.reg_write(UC_X86_REG_CR0, 0x11)
    uc.reg_write(UC_X86_REG_LDTR, (0x08, LDT, 0xFFFF, 0x82))
    # start at ring 0 in a flat 32-bit segment, then IRETD to ring 3 in the 16-bit segment (as a Win16 task runs):
    # this loads CS/SS from the LDT with the real selectors (SS = DGROUP)
    uc.reg_write(UC_X86_REG_CS, 0x10)
    uc.reg_write(UC_X86_REG_SS, (0x1D << 3) | 4); uc.reg_write(UC_X86_REG_ESP, 0x8000)
    TRAMP = 0x3300000
    tr = b''.join(b'\x68' + struct.pack('<I', v) for v in (sregs[2], regs[4], 0x2, sregs[1], key[2])) + b'\xcf'
    uc.mem_write(TRAMP, tr)
    uc.reg_write(UC_X86_REG_ES, sregs[0]); uc.reg_write(UC_X86_REG_DS, sregs[3])
    uc.mem_write(dgb + sp, bytes(stack))
    for r, v in zip((UC_X86_REG_AX, UC_X86_REG_CX, UC_X86_REG_DX, UC_X86_REG_BX, UC_X86_REG_BP, UC_X86_REG_SI, UC_X86_REG_DI), regs[:4] + regs[5:]):
        uc.reg_write(r, v)
    uc.reg_write(UC_X86_REG_EFLAGS, 0x2)
    uc.reg_write(UC_X86_REG_FPCW, 0x37F)        # FNINIT state, as the build's FPU_CW
    stop = (RETBASE if rk == 'retf' else seg['base']) + 0xFFFE   # Unicorn's 'until' is a linear address
    err = None
    import time; t0=time.time()
    utrace = []
    if a.trace:
        uc.hook_add(UC_HOOK_CODE, lambda u, ad, sz, d: utrace.append(ad) if ad in leaders and len(utrace) < 20000 else None)
    try:
        uc.emu_start(TRAMP, stop, count=200000)
    except UcError as e:
        err = str(e)
    pc = uc.reg_read(UC_X86_REG_EIP)
    if os.environ.get('DT_VERBOSE'): print('uc', '%s_%d_%04x' % key, 'pc=%x' % pc, err, '%.2fs' % (time.time()-t0), file=sys.stderr)
    ur = [uc.reg_read(r) & 0xFFFF for r in (UC_X86_REG_AX, UC_X86_REG_CX, UC_X86_REG_DX, UC_X86_REG_BX, UC_X86_REG_SP, UC_X86_REG_BP, UC_X86_REG_SI, UC_X86_REG_DI)]
    us = [uc.reg_read(r) for r in (UC_X86_REG_ES, UC_X86_REG_CS, UC_X86_REG_SS, UC_X86_REG_DS)]
    ucres.append(dict(trace=utrace, err=err, regs=ur, sregs=us, dump=[uc.mem_read(dgb, 0x10000).hex()], pc=pc))
job = dict(trace=a.trace, wasm=os.path.join(a.wasm, a.program + '.wasm'), cases=[dict(sel=c['sel'], off=c['off'], regs=c['regs'], sregs=c['sregs'], mem=c['mem'], dump=c['dump']) for c in cases])
r = subprocess.run(['node', os.path.join(HERE, 'wasm-runner.mjs')], input=json.dumps(job).encode(), capture_output=True)
if r.returncode: print(r.stderr.decode()[:3000]); sys.exit(1)
wres = json.loads(r.stdout)
bad = 0; skipped = 0
for c, u, w in zip(cases, ucres, wres):
    nm = '%s_%d_%04x' % c['key']
    if u['err'] or (u['pc'] & 0xFFFF) != 0xFFFE:     # reference faulted or did not return within the step limit
        skipped += 1; continue
    diffs = []
    if w['err']: diffs.append('wasm error ' + w['err'])
    for k, rn in enumerate(('ax', 'cx', 'dx', 'bx', 'sp', 'bp', 'si', 'di')):
        if u['regs'][k] != w['regs'][k]: diffs.append('%s u=%04x w=%04x' % (rn, u['regs'][k], w['regs'][k]))
    for k, rn in ((0, 'es'), (3, 'ds')):
        if u['sregs'][k] != w['sregs'][k]: diffs.append('%s u=%04x w=%04x' % (rn, u['sregs'][k], w['sregs'][k]))
    if w['err'] != 'timeout' and u['dump'][0] != w['dump'][0]:
        ub, wb = bytes.fromhex(u['dump'][0]), bytes.fromhex(w['dump'][0])
        # bytes below the final SP are dead stack (callee frames); they are not part of the function's effect
        d = [i for i in range(len(ub)) if ub[i] != wb[i] and not (c['regs'][4] - 0x3000 <= i < u['regs'][4])]
        if d: diffs.append('mem %d bytes differ: %s' % (len(d), ' '.join('%04x:%02x/%02x' % (i, ub[i], wb[i]) for i in d[:12])))
    if diffs:
        if a.trace:
            wt = [base_of_sel.get(sl, -1) + of for sl, of in w.get('trace', [])]
            ut = u['trace']; k = 0
            while k < min(len(ut), len(wt)) and ut[k] == wt[k]: k += 1
            def nm_(x):
                for (mn, sg), v in prog.segs.items():
                    if v['base'] <= x < v['base'] + 0x10000: return '%s_%d_%04x' % (mn, sg, x - v['base'])
                return hex(x)
            print('   trace: %d common blocks; last common %s; unicorn next %s; wasm next %s' % (k, nm_(ut[k-1]) if k else '-', nm_(ut[k]) if k < len(ut) else 'END', nm_(wt[k]) if k < len(wt) else 'END'))
        if os.environ.get('DT_VERBOSE'):
            st = bytes.fromhex(c['mem'][0][1]); print('   regs', ' '.join('%04x' % r for r in c['regs']), 'stack', ' '.join('%04x' % struct.unpack_from('<H', st, k)[0] for k in range(0, 0x40, 2)))
        bad += 1; print('DIFF', nm, c['rk'], 'pc=%x' % u['pc'], 'sp0=%04x' % c['regs'][4], '; '.join(diffs[:6]))
print('tested %d, unicorn faulted (skipped) %d, mismatches %d' % (len(cases), skipped, bad))
