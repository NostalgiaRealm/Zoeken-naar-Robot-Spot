"""Expands NE relocation records (including chained, non-additive fixups) into individual fixup sites.
Each site: (seg, offset, atype, kind, target) where kind is 'internal'|'ordinal'|'name'|'osfixup' and
target is (tseg, toff) | (modname, ordinal) | (modname, name) | ostype."""
import struct, sys, os
sys.path.insert(0, os.path.dirname(__file__))
from ne import NE

ATYPE = {0:'lobyte',2:'segment',3:'farptr',5:'offset',11:'ptr48',13:'offset32'}

def sites(n):
    out = []
    for s in n.segs:
        data = s.data
        for atype, rtype, offs, a, b in s.relocs:
            kind = rtype & 3; additive = bool(rtype & 4)
            if kind == 0:
                if a == 0xFF: tgt = ('movable', b)   # b = entry ordinal
                else: tgt = (a, b)
                k = 'internal'
            elif kind == 1: tgt = (n.modrefs[a-1], b); k = 'ordinal'
            elif kind == 2: tgt = (n.modrefs[a-1], n.imp_name(b)); k = 'name'
            else: tgt = a; k = 'osfixup'
            if additive or atype == 0:
                out.append((s.idx, offs, atype, k, tgt, additive))
            else:
                p = offs; seen = set()
                while p != 0xFFFF and p not in seen and p < len(data):
                    seen.add(p)
                    out.append((s.idx, p, atype, k, tgt, False))
                    p = struct.unpack_from('<H', data, p)[0]
    return out

if __name__ == '__main__':
    from collections import Counter
    for path in sys.argv[1:]:
        n = NE(path); ss = sites(n)
        print('==', os.path.basename(path), len(ss), 'sites', Counter((ATYPE.get(x[2], x[2]), x[3]) for x in ss))
        print('  osfixups', Counter(x[4] for x in ss if x[3]=='osfixup'))
        imps = Counter((x[4][0], x[4][1]) for x in ss if x[3] in ('ordinal','name'))
        print('  distinct imports', len(imps))
