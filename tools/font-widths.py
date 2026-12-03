#!/usr/bin/env python3
"""Advance widths and vertical metrics of the Windows 3.1 raster faces the programs ask for (System, MS Sans Serif),
read from the FNT resources of VGASYS.FON and SSERIFE.FON in the ready-to-play Windows 3.1 install. Only numbers are
written (source/host/raster-widths.json); the Microsoft glyph bitmaps stay local and are never shipped.
  python3 -I tools/font-widths.py
"""
import json, os, struct

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SYS = os.path.join(ROOT, 'original-game-decompiled/original/ready-to-play/C/WINDOWS/SYSTEM')
FILES = {'SYSTEM': 'VGASYS.FON', 'MS SANS SERIF': 'SSERIFE.FON'}


def fonts(path):
    """FONT resources (type 0x8008) of an NE font file -> list of FNT byte strings"""
    d = open(path, 'rb').read()
    ne = struct.unpack_from('<H', d, 0x3c)[0]
    rt = ne + struct.unpack_from('<H', d, ne + 0x24)[0]
    shift = struct.unpack_from('<H', d, rt)[0]; p = rt + 2; out = []
    while True:
        typ, cnt = struct.unpack_from('<HH', d, p); p += 8
        if typ == 0: break
        for _ in range(cnt):
            off, ln = struct.unpack_from('<HH', d, p); p += 12
            if typ == 0x8008: out.append(d[off << shift:(off << shift) + (ln << shift)])
    return out


def main():
    res = {}
    for face, fn in FILES.items():
        sizes = {}
        for f in fonts(os.path.join(SYS, fn)):
            ver = struct.unpack_from('<H', f, 0)[0]
            (typ, pts, vr, hr, asc, il, el, it, ul, so, wt, cs, pw, ph, pf, aw, mw, fc, lc, dc, bc) = struct.unpack_from('<HHHHHHHBBBHBHHBHHBBBB', f, 66)
            if vr != 96: continue
            tab, ent = (118, 4) if ver == 0x200 else (148, 6)
            w = [0] * 256
            for i in range(lc - fc + 1): w[fc + i] = struct.unpack_from('<H', f, tab + ent * i)[0]
            sizes[str(ph)] = {'points': pts, 'ascent': asc, 'internal': il, 'external': el, 'weight': wt, 'ave': aw, 'max': mw,
                              'first': fc, 'last': lc, 'default': fc + dc, 'widths': w}
        res[face] = sizes
    res['_source'] = 'Windows 3.1 ' + ', '.join(FILES.values()) + ' (96 dpi FNT headers and width tables only)'
    out = os.path.join(ROOT, 'source/host/raster-widths.json')
    json.dump(res, open(out, 'w'), separators=(',', ':'))
    for face, s in res.items():
        if face.startswith('_'): continue
        print(face, {k: (v['points'], v['ascent'], v['ave']) for k, v in s.items()})
    print('wrote', out)


if __name__ == '__main__':
    main()
