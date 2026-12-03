#!/usr/bin/env python3
"""Disassemble one function of a program as the build sees it (after fixups): dis.py mb4 MB4_3_e148"""
import os, sys
HERE = os.path.dirname(os.path.abspath(__file__)); sys.path.insert(0, os.path.dirname(HERE))
import build as B
from loader16 import Program
import lift16 as L
prog = Program([(f, os.path.join(B.DISC, f)) for f in B.PROGRAMS[sys.argv[1]]])
files = B.PROGRAMS[sys.argv[1]]; fmaps = B.load_maps(files); maps = {m['name']: fmaps[f] for f, m in zip(files, prog.mods)}
ctx = B.Ctx(prog, maps)
for m in prog.mods:
    for f in maps[m['name']]['functions']: ctx.fidx[(m['name'], f['seg'], f['off'])] = 1
ctx.import_idx = {k: 0 for k in range(len(prog.thunks))}
mod, seg, off = sys.argv[2].rsplit('_', 2)
fl = L.FuncLifter(ctx, mod, int(seg), int(off, 16)); fl.decode()
for a in sorted(fl.ins):
    i = fl.ins[a]; print('%04x  %-8s %-28s' % (a, i.name, i.i.op_str), '' if not i.term else '[%s]' % i.term, 'L' if i.leader else '')
