#!/usr/bin/env python3
"""Extracts and indexes every resource of the title's NE modules.
Output: extracted/resources/<module>/<TYPE>/<id>.<ext> plus
  inventory/resources.csv   module,type,id,file_offset,length,sha256,detail,extracted_file
  extracted/resources/<module>/STRING.csv, DIALOG.txt, MENU.txt, ACCELERATOR.txt
Bitmaps are written as .bmp (file header added, palette and RLE compression kept as stored) and, where
Pillow can decode them, as .png preview. Waves are stored as RIFF already and copied byte-exact.
Usage: ne_resources.py <root>"""
import csv, hashlib, io, os, struct, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from ne import NE
try:
    from PIL import Image
except Exception:
    Image = None

MODS = ['MB4.EXE', 'MB4EDIT.EXE', 'MB4RECS.EXE', 'MB4DLL.DLL', 'MB4DLL2.DLL', 'MB4DLL3.DLL', 'MB4DLL4.DLL', 'MYRES.DLL', 'WANIM.DLL', 'INSTAL.EXE']

def cstr(b, p):
    e = b.index(b'\0', p); return b[p:e].decode('cp1252'), e + 1

def sz_or_ord(b, p):
    if b[p] == 0xFF: return '#%d' % struct.unpack_from('<H', b, p+1)[0], p + 3
    return cstr(b, p)

def dialog(b):
    """Win16 DLGTEMPLATE."""
    st, cnt, x, y, cx, cy = struct.unpack_from('<IBHHHH', b, 0); p = 13
    menu, p = sz_or_ord(b, p); cls, p = sz_or_ord(b, p); cap, p = cstr(b, p)
    font = ''
    if st & 0x40:
        pt = struct.unpack_from('<H', b, p)[0]; p += 2; fn, p = cstr(b, p); font = '%s %d' % (fn, pt)
    out = ['DIALOG style=%08x at %d,%d size %dx%d menu=%s class=%s caption=%r font=%s' % (st, x, y, cx, cy, menu, cls, cap, font)]
    names = {0x80: 'BUTTON', 0x81: 'EDIT', 0x82: 'STATIC', 0x83: 'LISTBOX', 0x84: 'SCROLLBAR', 0x85: 'COMBOBOX'}
    for k in range(cnt):
        x, y, cx, cy, cid, cst = struct.unpack_from('<HHHHHI', b, p); p += 14
        if b[p] & 0x80: c = names.get(b[p], '#%x' % b[p]); p += 1
        else: c, p = cstr(b, p)
        if b[p] == 0xFF: t = '#%d' % struct.unpack_from('<H', b, p+1)[0]; p += 3
        else: t, p = cstr(b, p)
        extra = b[p]; p += 1 + extra
        out.append('  %-9s id=%-5d style=%08x at %d,%d size %dx%d text=%r' % (c, cid, cst, x, y, cx, cy, t))
    return '\n'.join(out)

def menu(b):
    p = 4; out = []; depth = [0]
    def item(p, ind):
        while True:
            fl = struct.unpack_from('<H', b, p)[0]; p += 2
            if fl & 0x10:
                t, p = cstr(b, p); out.append('  ' * ind + 'POPUP %r flags=%04x' % (t, fl)); p = item(p, ind + 1)
            else:
                i = struct.unpack_from('<H', b, p)[0]; p += 2; t, p = cstr(b, p)
                out.append('  ' * ind + 'ITEM id=%d %r flags=%04x' % (i, t, fl))
            if fl & 0x80: return p
    item(p, 0)
    return '\n'.join(out)

def main(root):
    base = os.path.join(root, 'original/disc-packard-bell/files')
    rows = []
    for mod in MODS:
        n = NE(os.path.join(base, mod))
        od = os.path.join(root, 'extracted/resources', mod)
        strings = []; dlgs = []; menus = []; accs = []
        for (t, rid, off, ln, fl) in n.resources:
            b = n.raw[off:off+ln]; t = str(t); detail = ''; fn = ''
            d = os.path.join(od, t); os.makedirs(d, exist_ok=True)
            if t == 'BITMAP':
                hs, w, h, pl, bpp, comp, isz = struct.unpack_from('<IiiHHII', b, 0)
                ncol = struct.unpack_from('<I', b, 32)[0] or (1 << bpp if bpp <= 8 else 0)
                bits = hs + 4 * ncol
                # actual image size (RLE length is stored; uncompressed is computed) -- the resource is padded to the alignment
                if comp == 0: isz = ((w * bpp + 31) // 32) * 4 * abs(h)
                detail = '%dx%d %dbpp %s colors=%d image_bytes=%d' % (w, h, bpp, {0: 'BI_RGB', 1: 'BI_RLE8', 2: 'BI_RLE4'}.get(comp, comp), ncol, isz)
                fh = b'BM' + struct.pack('<IHHI', 14 + bits + isz, 0, 0, 14 + bits)
                fn = os.path.join(d, '%s.bmp' % rid); open(fn, 'wb').write(fh + b[:bits + isz])
                if Image is not None:
                    try: Image.open(fn).save(os.path.join(d, '%s.png' % rid))
                    except Exception as e: detail += ' png_failed=%s' % e
            elif t == 'WAVE':
                rl = struct.unpack_from('<I', b, 4)[0]
                ch, rate, _, _, bits = struct.unpack_from('<HIIHH', b, 22)
                dl = struct.unpack_from('<I', b, 40)[0]
                detail = 'PCM %d Hz %d-bit %s %.3f s' % (rate, bits, 'mono' if ch == 1 else 'stereo', dl / (rate * ch * bits // 8))
                fn = os.path.join(d, '%s.wav' % rid); open(fn, 'wb').write(b[:8 + rl])
            elif t == 'STRING':
                p = 0
                for k in range(16):
                    if p >= len(b): break
                    l = b[p]; s = b[p+1:p+1+l].decode('cp1252'); p += 1 + l
                    if l: strings.append(((int(rid) - 1) * 16 + k, s))
                fn = os.path.join(od, 'STRING.csv'); detail = 'string table block'
            elif t == 'DIALOG':
                try: txt = dialog(b)
                except Exception as e: txt = 'parse error %s' % e
                dlgs.append('[%s]\n%s\n' % (rid, txt)); detail = txt.split('\n')[0][:120]
                fn = os.path.join(d, '%s.bin' % rid); open(fn, 'wb').write(b);
            elif t == 'MENU':
                try: menus.append('[%s]\n%s\n' % (rid, menu(b)))
                except Exception as e: menus.append('[%s] parse error %s' % (rid, e))
                fn = os.path.join(d, '%s.bin' % rid); open(fn, 'wb').write(b)
            elif t == 'ACCELERATOR':
                p = 0
                while p + 5 <= len(b):
                    fl2, key, cmd = struct.unpack_from('<BHH', b, p); p += 5
                    accs.append('[%s] flags=%02x key=%d cmd=%d' % (rid, fl2, key, cmd))
                    if fl2 & 0x80: break
                fn = os.path.join(d, '%s.bin' % rid); open(fn, 'wb').write(b)
            else:
                ext = {'CURSOR': 'cur.bin', 'ICON': 'ico.bin', 'GROUP_CURSOR': 'grp', 'GROUP_ICON': 'grp', 'VERSION': 'ver'}.get(t, 'bin')
                fn = os.path.join(d, '%s.%s' % (rid, ext)); open(fn, 'wb').write(b)
                if t == 'VERSION':
                    detail = ' | '.join(x for x in b.decode('cp1252', 'replace').split('\0') if len(x) > 2)[:300]
            rows.append([mod, t, rid, off, ln, hashlib.sha256(b).hexdigest(), detail, os.path.relpath(fn, root)])
        if strings:
            with open(os.path.join(od, 'STRING.csv'), 'w', newline='') as f:
                w = csv.writer(f); w.writerow(['id', 'text']); [w.writerow(x) for x in sorted(strings)]
        if dlgs: open(os.path.join(od, 'DIALOG.txt'), 'w').write('\n'.join(dlgs))
        if menus: open(os.path.join(od, 'MENU.txt'), 'w').write('\n'.join(menus))
        if accs: open(os.path.join(od, 'ACCELERATOR.txt'), 'w').write('\n'.join(accs))
    with open(os.path.join(root, 'inventory/resources.csv'), 'w', newline='') as f:
        w = csv.writer(f); w.writerow(['module', 'type', 'id', 'file_offset', 'length_padded', 'sha256', 'detail', 'extracted_file'])
        w.writerows(rows)
    from collections import Counter
    print(Counter((r[0], r[1]) for r in rows))

if __name__ == '__main__':
    main(os.path.abspath(sys.argv[1]))
