#!/usr/bin/env python3
"""Per-module NE maps from the binary itself: segments.csv, exports.csv, imports.csv, fixups.csv, ne_header.json.
Import ordinals are named from Ghidra 12.1.4's bundled Win16 export tables (with PURGE = argument bytes), and for
SOUND, KEYBOARD and SHELL, which Ghidra does not ship, from scripts/win16_extra_exports.csv (documented ordinals).
Usage: module_maps.py <root>"""
import csv, json, os, re, sys
from collections import Counter
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from ne import NE
from ne_relocs import sites, ATYPE
GH = '/home/rick/Documents/dgVoodoo2_87_5_Decompiled/tools/ghidra_12.1.4_PUBLIC/Ghidra/Features/Base/data/symbols/win16'
def load_names(root):
    names = {}
    for f in os.listdir(GH):
        mod = f.split('.')[0].upper()
        for m in re.finditer(r'ORDINAL="(\d+)" NAME="([^"]*)" PURGE="(-?\d+)"', open(os.path.join(GH, f)).read()):
            names[(mod, int(m.group(1)))] = (m.group(2), int(m.group(3)))
    extra = os.path.join(root, 'scripts/win16_extra_exports.csv')
    if os.path.exists(extra):
        for r in csv.DictReader(open(extra)):
            names[(r['module'], int(r['ordinal']))] = (r['name'], int(r['purge']))
    names.pop(('KERNEL', 0), None)
    return names
if __name__ == '__main__':
    root = os.path.abspath(sys.argv[1]); names = load_names(root)
    mods = json.load(open(os.path.join(root, 'inventory/modules.json')))
    allimp = Counter(); unnamed = set()
    for m in mods:
        n = NE(os.path.join(root, m['primary_location']))
        od = os.path.join(root, 'analysis', ('demo_' if m['id'].startswith('demo') else '') + os.path.basename(m['primary_location'])); os.makedirs(od, exist_ok=True)
        json.dump(dict(module=n.modname, sha256=n.sha256, flags='%04x' % n.flags, autodata=n.autodata, heap=n.heap, stack=n.stack, cs_ip='%d:%04x' % (n.cs, n.ip), ss_sp='%d:%04x' % (n.ss, n.sp), expected_windows='%x.%02x' % (n.expver >> 8, n.expver & 255), modrefs=n.modrefs, alignment_shift=n.shift), open(os.path.join(od, 'ne_header.json'), 'w'), indent=1)
        with open(os.path.join(od, 'segments.csv'), 'w', newline='') as f:
            w = csv.writer(f); w.writerow(['seg', 'ghidra_selector', 'kind', 'file_offset', 'length', 'minalloc', 'flags', 'relocations'])
            for s in n.segs: w.writerow([s.idx, '%04x' % (0x1000 + 8*(s.idx-1)), 'data' if s.is_data else 'code', s.file_off, s.length, s.minalloc, '%04x' % s.flags, len(s.relocs)])
        with open(os.path.join(od, 'exports.csv'), 'w', newline='') as f:
            w = csv.writer(f); w.writerow(['ordinal', 'name', 'seg', 'offset', 'flags', 'kind'])
            for o, (sg, of, fl, k) in sorted(n.entries.items()): w.writerow([o, n.names_by_ord.get(o, ''), sg, '%04x' % of, fl, k])
        ss = sites(n); imp = Counter()
        with open(os.path.join(od, 'fixups.csv'), 'w', newline='') as f:
            w = csv.writer(f); w.writerow(['seg', 'offset', 'field', 'kind', 'target', 'target_name', 'additive'])
            for seg, off, at, kind, tgt, add in ss:
                nm = ''
                if kind in ('ordinal', 'name'):
                    if kind == 'ordinal':
                        nm = names.get((tgt[0], tgt[1]), ('', 0))[0]
                        if not nm: unnamed.add(tgt)
                    else: nm = tgt[1]
                    imp[(tgt[0], tgt[1], nm)] += 1
                w.writerow([seg, '%04x' % off, ATYPE.get(at, at), kind, '%s:%s' % tgt if isinstance(tgt, tuple) else tgt, nm, int(add)])
        with open(os.path.join(od, 'imports.csv'), 'w', newline='') as f:
            w = csv.writer(f); w.writerow(['module', 'ordinal_or_name', 'name', 'arg_bytes', 'fixup_sites'])
            for (mo, o, nm), c in sorted(imp.items(), key=lambda x: (x[0][0], str(x[0][1]))):
                w.writerow([mo, o, nm, names.get((mo, o), ('', ''))[1] if isinstance(o, int) else '', c]); allimp[(mo, o, nm)] += c
    print('distinct imports over all modules', len(allimp), 'unnamed', sorted(unnamed))
