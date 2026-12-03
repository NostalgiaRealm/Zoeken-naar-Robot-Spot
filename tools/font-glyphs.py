#!/usr/bin/env python3
"""Pre-render the substitute glyphs of the Windows 3.1 raster faces as 1-bit bitmaps.

The original System and MS Sans Serif raster fonts are Microsoft files and are not shipped. The port draws Liberation
Sans in their place, at the original cell sizes and advance widths (raster-widths.json). Drawing it with the browser's
anti-aliased text and a threshold gave uneven strokes; this script renders every CP1252 character once with FreeType's
hinted monochrome rasterizer (Pillow, fontmode "1"), the way Windows draws a TrueType font without smoothing, and
stores the bitmaps in source/host/raster-glyphs.json. The host places each bitmap inside the original advance width.

    python3 -I tools/font-glyphs.py [--fonts public/fonts]
"""
import json, os, sys
from PIL import Image, ImageDraw, ImageFont

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
fonts = sys.argv[sys.argv.index('--fonts') + 1] if '--fonts' in sys.argv else os.path.join(ROOT, 'public/fonts')
widths = json.load(open(os.path.join(ROOT, 'source/host/raster-widths.json')))
# face -> substitute; SYSTEM is a bold face (weight 700 in VGASYS.FON), SSERIFE.FON has regular sizes only
FACES = {'SYSTEM': 'LiberationSans-Bold.ttf', 'MS SANS SERIF': 'LiberationSans-Regular.ttf'}

def glyph(font, ch):
    """(left bearing, width, rows above baseline, height, hex rows) of the ink, or None for a blank glyph"""
    im = Image.new('1', (96, 96), 0)
    d = ImageDraw.Draw(im); d.fontmode = '1'
    d.text((24, 64), ch, font=font, fill=1, anchor='ls')
    bb = im.getbbox()
    if not bb: return None
    l, t, r, b = bb
    rows = []
    for y in range(t, b):
        v = 0
        for x in range(l, r): v = (v << 1) | (1 if im.getpixel((x, y)) else 0)
        rows.append(format(v, 'x'))
    return [l - 24, r - l, 64 - t, b - t, '.'.join(rows)]

out = {'_source': 'tools/font-glyphs.py: Liberation Sans (SIL OFL), FreeType hinted monochrome, CP1252 32-255'}
for face, ttf in FACES.items():
    out[face] = {}
    for cell, m in widths[face].items():
        em = int(cell) - m['internal']
        font = ImageFont.truetype(os.path.join(fonts, ttf), em)
        chars = {}
        for code in range(33, 256):
            try: ch = bytes([code]).decode('cp1252')
            except UnicodeDecodeError: continue
            g = glyph(font, ch)
            if g: chars[code] = g
        out[face][cell] = chars
path = os.path.join(ROOT, 'source/host/raster-glyphs.json')
with open(path, 'w') as f: json.dump(out, f, separators=(',', ':'), sort_keys=True)
print(path, os.path.getsize(path), 'bytes')
