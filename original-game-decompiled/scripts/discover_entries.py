#!/usr/bin/env python3
"""Function entry candidates for one NE module from evidence Ghidra's auto-analysis does not follow:
exports (entry table) and far pointers whose segment half carries an internal relocation (vtables,
message maps, callbacks pushed as immediates). Output: CSV ghidra_address,seg,off,evidence.
Ghidra's NE loader places segment n at selector 0x1000+8*(n-1).
Usage: discover_entries.py <module.exe> <out.csv>"""
import struct, sys, os
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from ne import NE
from ne_relocs import sites

def candidates(n):
    code = {s.idx for s in n.segs if not s.is_data and s.length}
    out = {}
    def add(seg, off, ev):
        if seg in code and off < n.segs[seg-1].length:
            out.setdefault((seg, off), set()).add(ev)
    for o, (sg, of, fl, kind) in n.entries.items():
        if sg != 0xFE: add(sg, of, 'export:%d:%s' % (o, n.names_by_ord.get(o, '')))
    for seg, site, atype, kind, tgt, additive in sites(n):
        if kind != 'internal' or atype != 2 or not isinstance(tgt[0], int): continue
        tseg = tgt[0]
        if tseg not in code: continue
        data = n.segs[seg-1].data
        if n.segs[seg-1].is_data:
            if site >= 2: add(tseg, struct.unpack_from('<H', data, site-2)[0], 'data_farptr:%d:%04x' % (seg, site-2))
        else:
            if site >= 3 and data[site-3] == 0x9a: continue  # call far: Ghidra follows these
            if site + 5 <= len(data) and data[site+2] == 0x68:  # push seg ; push off
                add(tseg, struct.unpack_from('<H', data, site+3)[0], 'code_push_farptr:%d:%04x' % (seg, site))
            elif site >= 3 and data[site-3] == 0x68 and data[site-1] == 0x68:
                pass
    return out

if __name__ == '__main__':
    n = NE(sys.argv[1]); c = candidates(n)
    with open(sys.argv[2], 'w') as f:
        f.write('ghidra_address,seg,off,evidence\n')
        for (sg, of), ev in sorted(c.items()):
            f.write('%04x:%04x,%d,%04x,%s\n' % (0x1000 + 8*(sg-1), of, sg, of, ';'.join(sorted(ev))))
    print(sys.argv[1], len(c), 'candidates')
