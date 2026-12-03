#!/usr/bin/env python3
"""Print the function containing an address. Usage: lookup.py <MODULE.EXE> <seg:off | ghidra_sel:off>
seg is the NE segment number (decimal, <0x1000); a selector >= 0x1000 is taken as Ghidra's."""
import csv, json, os, sys
root = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
mod, a = sys.argv[1].upper(), sys.argv[2]
s, o = a.split(':'); s = int(s, 16) if len(s) == 4 and int(s, 16) >= 0x1000 else int(s); o = int(o, 16)
seg = (s - 0x1000) // 8 + 1 if s >= 0x1000 else s
f = json.load(open(os.path.join(root, 'analysis', mod, 'functions16.json')))
best = [x for x in f['functions'] if x['seg'] == seg and x['off'] <= o]
best.sort(key=lambda x: -x['off'])
print('NE %d:%04x = Ghidra %04x:%04x' % (seg, o, 0x1000 + 8*(seg-1), o))
if best: x = best[0]; print('discovered function %d:%04x (%s) insns=%d evidence=%s' % (x['seg'], x['off'], x['addr'], x['insns'], x['evidence'][:4]))
mid = {m['primary_location'].split('/')[-1].upper(): m['id'] for m in json.load(open(os.path.join(root, 'inventory/modules.json'))) if not m['id'].startswith('demo')}[mod]
g = '%04x:%04x' % (0x1000 + 8*(seg-1), o)
for r in csv.DictReader(open(os.path.join(root, 'decompiled', mid, 'functions.csv'))):
    for rg in r['body_ranges'].split(';'):
        lo, hi = rg.split('-')
        if lo[:4] == g[:4] and int(lo[5:], 16) <= o <= int(hi[5:], 16):
            print('ghidra function %s %s -> decompiled/%s/%s' % (r['address'], r['name'], mid, r['per_function_file']))
