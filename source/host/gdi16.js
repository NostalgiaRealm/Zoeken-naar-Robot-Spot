// GDI for the port: one 640x480 palette device (the S3 256-colour mode of the original setup), memory bitmaps,
// a printer device, DCs with Windows 3.1 mapping modes, regions, ROP3 blits on palette indices (as the original
// display driver does), DIB conversion through the selected palette, and text with substitute TrueType faces.
import { CP1252, toCP1252 } from './machine16.js';

export const SCREEN_W = 640, SCREEN_H = 480;
const OBJ_PEN = 1, OBJ_BRUSH = 2, OBJ_FONT = 6, OBJ_BITMAP = 7, OBJ_PAL = 8, OBJ_RGN = 9, OBJ_DC = 3;

// the 20 static colours (system palette entries 0-9 and 246-255) as the reference S3 864 driver (S3VSND.DRV, table at
// file offset 0x29164) defines them: sky blue is (164,200,240), not Microsoft's usual (166,202,240). A logical entry
// of (166,202,240) therefore does not collapse onto it and takes a free slot, as on the reference.
export const STATIC20 = [
  [0, 0, 0], [0x80, 0, 0], [0, 0x80, 0], [0x80, 0x80, 0], [0, 0, 0x80], [0x80, 0, 0x80], [0, 0x80, 0x80], [0xc0, 0xc0, 0xc0],
  [0xc0, 0xdc, 0xc0], [0xa4, 0xc8, 0xf0],
  [0xff, 0xfb, 0xf0], [0xa0, 0xa0, 0xa4], [0x80, 0x80, 0x80], [0xff, 0, 0], [0, 0xff, 0], [0xff, 0xff, 0], [0, 0, 0xff], [0xff, 0, 0xff],
  [0, 0xff, 0xff], [0xff, 0xff, 0xff]];
const STATIC_IDX = [0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 246, 247, 248, 249, 250, 251, 252, 253, 254, 255];

// ---------------- rectangles and regions (lists of disjoint rectangles, right/bottom exclusive) ----------------
export const R = {
  make: (l, t, r, b) => ({ l, t, r, b }),
  empty: a => a.r <= a.l || a.b <= a.t,
  isect: (a, b) => ({ l: Math.max(a.l, b.l), t: Math.max(a.t, b.t), r: Math.min(a.r, b.r), b: Math.min(a.b, b.b) }),
  union: (a, b) => R.empty(a) ? { ...b } : R.empty(b) ? { ...a } : { l: Math.min(a.l, b.l), t: Math.min(a.t, b.t), r: Math.max(a.r, b.r), b: Math.max(a.b, b.b) },
  off: (a, dx, dy) => ({ l: a.l + dx, t: a.t + dy, r: a.r + dx, b: a.b + dy }),
  has: (a, x, y) => x >= a.l && x < a.r && y >= a.t && y < a.b,
};
export class Rgn {
  constructor(rects = []) { this.rects = rects.filter(r => !R.empty(r)); }
  static rect(l, t, r, b) { return new Rgn([{ l, t, r, b }]); }
  clone() { return new Rgn(this.rects.map(r => ({ ...r }))); }
  get empty() { return this.rects.length === 0; }
  box() { return this.rects.reduce((a, r) => R.union(a, r), { l: 0, t: 0, r: 0, b: 0 }); }
  offset(dx, dy) { return new Rgn(this.rects.map(r => R.off(r, dx, dy))); }
  intersectRect(c) { return new Rgn(this.rects.map(r => R.isect(r, c))); }
  intersect(o) { const out = []; for (const a of this.rects) for (const b of o.rects) { const i = R.isect(a, b); if (!R.empty(i)) out.push(i); } return new Rgn(out); }
  subtractRect(c) {
    const out = [];
    for (const r of this.rects) {
      const i = R.isect(r, c);
      if (R.empty(i)) { out.push(r); continue; }
      if (r.t < i.t) out.push({ l: r.l, t: r.t, r: r.r, b: i.t });
      if (i.b < r.b) out.push({ l: r.l, t: i.b, r: r.r, b: r.b });
      if (r.l < i.l) out.push({ l: r.l, t: i.t, r: i.l, b: i.b });
      if (i.r < r.r) out.push({ l: i.r, t: i.t, r: r.r, b: i.b });
    }
    return new Rgn(out);
  }
  subtract(o) { let g = this; for (const r of o.rects) g = g.subtractRect(r); return g; }
  union(o) { const g = this.subtract(o); return new Rgn([...g.rects, ...o.rects.map(r => ({ ...r }))]); }
  unionRect(r) { return this.union(new Rgn([r])); }
  contains(x, y) { return this.rects.some(r => R.has(r, x, y)); }
}

// ---------------- surfaces ----------------
export class Surface {
  constructor(w, h, bpp = 8) { this.w = w; this.h = h; this.bpp = bpp; this.bits = new Uint8Array(Math.max(1, w * h)); }
}

// ---------------- ROP3 on palette indices ----------------
// rop3 index (bits 16-23 of the ROP code) evaluated bitwise for P (pattern), S (source), D (destination)
function rop3(code, p, s, d) {
  let r = 0;
  for (let bit = 0; bit < 8; bit++) {
    const idx = (((p >> bit) & 1) << 2) | (((s >> bit) & 1) << 1) | ((d >> bit) & 1);
    r |= ((code >> idx) & 1) << bit;
  }
  return r;
}
const ROP_TABLES = new Map();
function ropFn(rop) {
  const code = (rop >>> 16) & 0xff;
  switch (code) {
    case 0xcc: return (p, s) => s;               // SRCCOPY
    case 0xf0: return p => p;                    // PATCOPY
    case 0x88: return (p, s, d) => s & d;        // SRCAND
    case 0xee: return (p, s, d) => s | d;        // SRCPAINT
    case 0x66: return (p, s, d) => s ^ d;        // SRCINVERT
    case 0x00: return () => 0;                   // BLACKNESS
    case 0xff: return () => 0xff;                // WHITENESS
    case 0x55: return (p, s, d) => ~d & 0xff;    // DSTINVERT
    case 0x5a: return (p, s, d) => p ^ d;        // PATINVERT
    case 0xaa: return (p, s, d) => d;
    default: {
      let t = ROP_TABLES.get(code);
      if (!t) { t = (p, s, d) => rop3(code, p, s, d); ROP_TABLES.set(code, t); }
      return t;
    }
  }
}
const ropUsesSrc = rop => { const c = (rop >>> 16) & 0xff; return ((c >> 2) & 0x33) !== (c & 0x33); };
const ropUsesPat = rop => { const c = (rop >>> 16) & 0xff; return ((c >> 4) & 0x0f) !== (c & 0x0f); };

// ---------------- the GDI ----------------
export class Gdi {
  constructor() {
    this.objs = new Map(); this.next = 0x0400;
    this.screen = new Surface(SCREEN_W, SCREEN_H, 8);
    this.sysPal = new Uint8Array(256 * 3);         // r,g,b per system palette entry
    this.sysPalOwner = new Array(256).fill(0);
    STATIC20.forEach((c, i) => this.sysPal.set(c, STATIC_IDX[i] * 3));
    for (let i = 10; i < 246; i++) this.sysPal.set([0, 0, 0], i * 3);
    this.palVersion = 1;
    this.dirty = { l: 0, t: 0, r: SCREEN_W, b: SCREEN_H };
    this.fonts = null;      // set by the host: FontRasterizer
    // stock objects (GetStockObject indices)
    const mk = o => this.add(o);
    this.stock = [
      mk({ type: OBJ_BRUSH, style: 0, color: 0xffffff, stock: true }), mk({ type: OBJ_BRUSH, style: 0, color: 0xc0c0c0, stock: true }),
      mk({ type: OBJ_BRUSH, style: 0, color: 0x808080, stock: true }), mk({ type: OBJ_BRUSH, style: 0, color: 0x404040, stock: true }),
      mk({ type: OBJ_BRUSH, style: 0, color: 0x000000, stock: true }), mk({ type: OBJ_BRUSH, style: 1, color: 0, stock: true }),
      mk({ type: OBJ_PEN, style: 0, width: 1, color: 0xffffff, stock: true }), mk({ type: OBJ_PEN, style: 0, width: 1, color: 0, stock: true }),
      mk({ type: OBJ_PEN, style: 5, width: 1, color: 0, stock: true }), 0,
      mk({ type: OBJ_FONT, face: 'Terminal', height: 12, width: 8, weight: 400, stock: true, fixed: true }),
      mk({ type: OBJ_FONT, face: 'Courier', height: 13, width: 8, weight: 400, stock: true, fixed: true }),
      mk({ type: OBJ_FONT, face: 'MS Sans Serif', height: 13, weight: 400, stock: true }),
      mk({ type: OBJ_FONT, face: 'System', height: 16, weight: 700, stock: true }),
      mk({ type: OBJ_FONT, face: 'System', height: 16, weight: 700, stock: true }),
      mk({ type: OBJ_PAL, entries: STATIC20.map(c => [...c, 0]), stock: true }),
      mk({ type: OBJ_FONT, face: 'Fixedsys', height: 15, width: 8, weight: 400, stock: true, fixed: true }),
    ];
    this.defPal = this.stock[15];
    this.objs.get(this.defPal).map = Uint8Array.from(STATIC_IDX);
    this.stockBitmap = this.add({ type: OBJ_BITMAP, surf: new Surface(1, 1, 1), stock: true });
  }
  /** new handle: the next free one (GDI handles are reused once freed; after the counter wraps, live objects and the
   * stock objects at the bottom must not be overwritten) */
  add(o) {
    let h = this.next;
    for (let n = 0; this.objs.has(h); n++) {
      if (n > 0x3ffc) throw new Error('GDI object table full');
      h += 4; if (h > 0xfff0) h = 0x0400;
    }
    this.next = h + 4 > 0xfff0 ? 0x0400 : h + 4;
    this.objs.set(h, o); o.h = h; return h;
  }
  get(h) { return this.objs.get(h & 0xffff); }
  del(h) { const o = this.get(h); if (!o || o.stock) return 0; if (o.selected) { o.deletePending = true; return 1; } this.objs.delete(h & 0xffff); return 1; }

  markDirty(r) { this.dirty = this.dirty ? R.union(this.dirty, r) : { ...r }; }

  // ---------------- colours ----------------
  nearestSys(r, g, b, from = 0, to = 256, onlyStatic = false) {
    let best = 0, bd = 1e9;
    const list = onlyStatic ? STATIC_IDX : null;
    const n = list ? list.length : to - from;
    for (let k = 0; k < n; k++) {
      const i = list ? list[k] : from + k;
      const dr = this.sysPal[i * 3] - r, dg = this.sysPal[i * 3 + 1] - g, db = this.sysPal[i * 3 + 2] - b;
      const d = dr * dr + dg * dg + db * db;
      if (d < bd) { bd = d; best = i; if (!d) break; }
    }
    return best;
  }
  /** COLORREF -> device colour of a DC (palette index, or 0/1 on a monochrome surface) */
  devColor(dc, cr) {
    cr >>>= 0;
    const surf = dc.surf;
    const kind = cr >>> 24;
    if (surf.bpp === 1) {
      // monochrome: white (and light colours) -> 1, others 0
      let rgb = cr & 0xffffff;
      if (kind === 1) { const pal = this.get(dc.pal) || this.get(this.defPal); const e = pal.entries[cr & 0xffff] || [0, 0, 0]; rgb = e[0] | (e[1] << 8) | (e[2] << 16); }
      const r = rgb & 0xff, g = (rgb >> 8) & 0xff, b = (rgb >> 16) & 0xff;
      return (r + g + b) / 3 >= 128 ? 1 : 0;
    }
    const pal = this.get(dc.pal) || this.get(this.defPal);
    if (kind === 1) { const i = cr & 0xffff; return pal.map ? pal.map[i % pal.map.length] : i & 0xff; }
    const r = cr & 0xff, g = (cr >> 8) & 0xff, b = (cr >> 16) & 0xff;
    if (kind === 2 && pal.map) {
      let best = 0, bd = 1e9;
      pal.entries.forEach((e, i) => { const d = (e[0] - r) ** 2 + (e[1] - g) ** 2 + (e[2] - b) ** 2; if (d < bd) { bd = d; best = i; } });
      return pal.map[best];
    }
    return this.nearestSys(r, g, b, 0, 256, true);
  }
  rgbOfIndex(i) { return this.sysPal[i * 3] | (this.sysPal[i * 3 + 1] << 8) | (this.sysPal[i * 3 + 2] << 16); }

  // ---------------- palettes ----------------
  createPalette(entries) { return this.add({ type: OBJ_PAL, entries, map: null }); }
  /** realize a logical palette: foreground on the screen takes the 236 free system entries */
  realize(dc, foreground = true) {
    const pal = this.get(dc.pal);
    if (!pal || pal.h === this.defPal) return 0;
    if (dc.surf !== this.screen) {
      // memory DC: map through the current system palette
      pal.map = Uint8Array.from(pal.entries, e => this.nearestSys(e[0], e[1], e[2]));
      return 0;
    }
    let changed = 0;
    if (foreground) {
      const map = new Uint8Array(pal.entries.length);
      let slot = 10;
      const used = new Map();
      for (let i = 0; i < pal.entries.length; i++) {
        const [r, g, b, f] = pal.entries[i];
        // exact matches with static colours collapse unless PC_NOCOLLAPSE / PC_RESERVED
        if (!(f & 0x05)) {
          const s = STATIC_IDX.find(k => this.sysPal[k * 3] === r && this.sysPal[k * 3 + 1] === g && this.sysPal[k * 3 + 2] === b);
          if (s !== undefined) { map[i] = s; continue; }
          const key = r | (g << 8) | (b << 16);
          if (used.has(key)) { map[i] = used.get(key); continue; }
          used.set(key, -1);
        }
        if (slot < 246) {
          const o = slot * 3;
          if (this.sysPal[o] !== r || this.sysPal[o + 1] !== g || this.sysPal[o + 2] !== b) changed++;
          this.sysPal[o] = r; this.sysPal[o + 1] = g; this.sysPal[o + 2] = b;
          map[i] = slot;
          if (!(f & 0x05)) used.set(r | (g << 8) | (b << 16), slot);
          slot++;
        } else map[i] = this.nearestSys(r, g, b);
      }
      pal.map = map; pal.realizedFg = true;
      if (changed) this.palVersion++;
    } else {
      pal.map = Uint8Array.from(pal.entries, e => this.nearestSys(e[0], e[1], e[2]));
    }
    return changed;
  }

  // ---------------- DCs ----------------
  newDC(surf, props = {}) {
    const dc = {
      type: OBJ_DC, surf, ox: 0, oy: 0, vis: Rgn.rect(0, 0, surf.w, surf.h), clip: null,
      pen: this.stock[7], brush: this.stock[0], font: this.stock[13], bmp: 0, pal: this.defPal,
      text: 0, bk: 0xffffff, bkMode: 2, rop2: 13, align: 0, stretch: 1, polyFill: 1, mapMode: 1,
      wox: 0, woy: 0, wex: 1, wey: 1, vox: 0, voy: 0, vex: 1, vey: 1, cx: 0, cy: 0, brushOrgX: 0, brushOrgY: 0,
      saved: [], ...props,
    };
    return this.add(dc);
  }
  dc(h) { const d = this.get(h); return d && d.type === OBJ_DC ? d : null; }
  /** logical -> device (surface) coordinates */
  lx(dc, x) { return dc.mapMode === 1 ? x - dc.wox + dc.vox + dc.ox : Math.round((x - dc.wox) * dc.vex / dc.wex) + dc.vox + dc.ox; }
  ly(dc, y) { return dc.mapMode === 1 ? y - dc.woy + dc.voy + dc.oy : Math.round((y - dc.woy) * dc.vey / dc.wey) + dc.voy + dc.oy; }
  lw(dc, w) { return dc.mapMode === 1 ? w : Math.round(w * dc.vex / dc.wex); }
  lh(dc, h) { return dc.mapMode === 1 ? h : Math.round(h * dc.vey / dc.wey); }
  dxToL(dc, x) { return dc.mapMode === 1 ? x - dc.ox - dc.vox + dc.wox : Math.round((x - dc.ox - dc.vox) * dc.wex / dc.vex) + dc.wox; }
  dyToL(dc, y) { return dc.mapMode === 1 ? y - dc.oy - dc.voy + dc.woy : Math.round((y - dc.oy - dc.voy) * dc.wey / dc.vey) + dc.woy; }
  /** effective clipping region in surface coordinates */
  clipOf(dc) {
    let g = dc.vis;
    if (dc.clip) g = g.intersect(dc.clip.offset(dc.ox, dc.oy));
    return g.intersectRect({ l: 0, t: 0, r: dc.surf.w, b: dc.surf.h });
  }
  rectL2D(dc, l, t, r, b) {
    let x0 = this.lx(dc, l), y0 = this.ly(dc, t), x1 = this.lx(dc, r), y1 = this.ly(dc, b);
    if (x1 < x0) [x0, x1] = [x1, x0];
    if (y1 < y0) [y0, y1] = [y1, y0];
    return { l: x0, t: y0, r: x1, b: y1 };
  }

  // ---------------- primitive pixel operations ----------------
  fillRectDev(dc, rc, color, rop2 = 13) {
    const s = dc.surf, clip = this.clipOf(dc);
    for (const c of clip.rects) {
      const r = R.isect(rc, c); if (R.empty(r)) continue;
      for (let y = r.t; y < r.b; y++) {
        const row = y * s.w;
        if (rop2 === 13) s.bits.fill(color, row + r.l, row + r.r);
        else for (let x = r.l; x < r.r; x++) s.bits[row + x] = rop2op(rop2, color, s.bits[row + x]);
      }
      if (s === this.screen) this.markDirty(r);
    }
  }
  /** fill with a brush (solid, hatched or pattern) using a raster op code (PATCOPY, PATINVERT, ...) */
  patBltDev(dc, rc, brushH, rop) {
    const br = this.get(brushH);
    if (!br || br.style === 1) { if (((rop >>> 16) & 0xff) === 0xf0) return; }
    const s = dc.surf, clip = this.clipOf(dc), f = ropFn(rop);
    const solid = br && br.style === 0 ? this.devColor(dc, br.color) : null;
    const pat = br && br.style === 3 ? br.pattern : null;
    const fg = this.devColor(dc, dc.text), bg = this.devColor(dc, dc.bk);
    for (const c of clip.rects) {
      const r = R.isect(rc, c); if (R.empty(r)) continue;
      for (let y = r.t; y < r.b; y++) {
        const row = y * s.w;
        for (let x = r.l; x < r.r; x++) {
          let p;
          if (solid !== null) p = solid;
          else if (pat) {
            const px = (x - dc.brushOrgX) & 7, py = (y - dc.brushOrgY) & 7;
            const v = pat.bits[(py % pat.h) * pat.w + (px % pat.w)];
            p = pat.bpp === 1 ? (v ? bg : fg) : v;
          } else if (br && br.style === 2) {
            const px = x & 7, py = y & 7; const on = hatchBit(br.hatch, px, py);
            if (!on && dc.bkMode === 1) continue;
            p = on ? this.devColor(dc, br.color) : bg;
          } else p = 0;
          s.bits[row + x] = f(p, 0, s.bits[row + x]) & 0xff;
        }
      }
      if (s === this.screen) this.markDirty(r);
    }
  }
  setPixelDev(dc, x, y, color, rop2 = 13) {
    const clip = this.clipOf(dc);
    if (!clip.contains(x, y)) return;
    const i = y * dc.surf.w + x; dc.surf.bits[i] = rop2 === 13 ? color : rop2op(rop2, color, dc.surf.bits[i]);
    if (dc.surf === this.screen) this.markDirty({ l: x, t: y, r: x + 1, b: y + 1 });
  }
  /** line in device coordinates with the DC's pen (end point excluded, as Windows) */
  lineDev(dc, x0, y0, x1, y1) {
    const pen = this.get(dc.pen); if (!pen || pen.style === 5) return;
    const col = this.devColor(dc, pen.color), w = Math.max(1, pen.width | 0);
    const dx = Math.abs(x1 - x0), dy = Math.abs(y1 - y0), sx = x0 < x1 ? 1 : -1, sy = y0 < y1 ? 1 : -1;
    let err = dx - dy, x = x0, y = y0, n = 0;
    const dash = pen.style >= 1 && pen.style <= 4 ? [[6, 2], [2, 2], [6, 2, 2, 2], [6, 2, 2, 2, 2, 2]][pen.style - 1] : null;
    while (!(x === x1 && y === y1)) {
      let on = true;
      if (dash) { let t = n % dash.reduce((a, b) => a + b, 0); let k = 0; while (t >= dash[k]) { t -= dash[k]; k++; } on = (k & 1) === 0; }
      if (on) {
        if (w === 1) this.setPixelDev(dc, x, y, col, dc.rop2);
        else this.fillRectDev(dc, { l: x - (w >> 1), t: y - (w >> 1), r: x - (w >> 1) + w, b: y - (w >> 1) + w }, col, dc.rop2);
      } else if (dc.bkMode === 2) this.setPixelDev(dc, x, y, this.devColor(dc, dc.bk), dc.rop2);
      const e2 = 2 * err;
      if (e2 > -dy) { err -= dy; x += sx; }
      if (e2 < dx) { err += dx; y += sy; }
      n++;
    }
  }

  // ---------------- blits ----------------
  /** BitBlt / StretchBlt between DCs (device rectangles after mapping), with colour conversion and ROP3 */
  blit(dst, dx, dy, dw, dh, src, sx, sy, sw, sh, rop) {
    if (dw === 0 || dh === 0) return;
    const ds = dst.surf, f = ropFn(rop), useSrc = ropUsesSrc(rop) && src, usePat = ropUsesPat(rop);
    const br = usePat ? this.get(dst.brush) : null;
    const solid = br && br.style === 0 ? this.devColor(dst, br.color) : 0;
    const pat = br && br.style === 3 ? br.pattern : null;
    const fgD = this.devColor(dst, dst.text), bgD = this.devColor(dst, dst.bk);
    let conv = null;
    if (useSrc) {
      const ss = src.surf;
      if (ss.bpp === 1 && ds.bpp === 8) conv = v => v ? bgD : fgD;            // mono -> colour: 0 = text, 1 = background
      else if (ss.bpp === 8 && ds.bpp === 1) { const bgS = this.devColor(src, src.bk); conv = v => v === bgS ? 1 : 0; }
    }
    const mirrorX = (dw < 0) !== (sw < 0), mirrorY = (dh < 0) !== (sh < 0);
    let x0 = dx, y0 = dy, w = dw, h = dh;
    if (w < 0) { x0 += w + 1; w = -w; } if (h < 0) { y0 += h + 1; h = -h; }
    let sx0 = sx, sy0 = sy, swa = Math.abs(sw), sha = Math.abs(sh);
    if (sw < 0) sx0 += sw + 1; if (sh < 0) sy0 += sh + 1;
    const rc = { l: x0, t: y0, r: x0 + w, b: y0 + h };
    const clip = this.clipOf(dst);
    const ssurf = useSrc ? src.surf : null;
    const stretch = useSrc && (swa !== w || sha !== h);
    const mono = ds.bpp === 1 ? 1 : 0xff;
    for (const c of clip.rects) {
      const r = R.isect(rc, c); if (R.empty(r)) continue;
      for (let y = r.t; y < r.b; y++) {
        let ry = y - y0; if (mirrorY) ry = h - 1 - ry;
        const syy = useSrc ? sy0 + (stretch ? Math.floor(ry * sha / h) : ry) : 0;
        const drow = y * ds.w;
        for (let x = r.l; x < r.r; x++) {
          let s = 0;
          if (useSrc) {
            let rx = x - x0; if (mirrorX) rx = w - 1 - rx;
            const sxx = sx0 + (stretch ? Math.floor(rx * swa / w) : rx);
            if (sxx < 0 || syy < 0 || sxx >= ssurf.w || syy >= ssurf.h) s = 0;
            else { s = ssurf.bits[syy * ssurf.w + sxx]; if (conv) s = conv(s); }
          }
          let p = 0;
          if (usePat) {
            if (pat) { const v = pat.bits[((y - dst.brushOrgY) & 7) % pat.h * pat.w + ((x - dst.brushOrgX) & 7) % pat.w]; p = pat.bpp === 1 ? (v ? bgD : fgD) : v; }
            else p = solid;
          }
          if (ds.bpp === 1) { s = s ? 0xff : 0; p = p ? 0xff : 0; const d = ds.bits[drow + x] ? 0xff : 0; ds.bits[drow + x] = f(p, s, d) & 1; }
          else ds.bits[drow + x] = f(p, s, ds.bits[drow + x]) & mono;
        }
      }
      if (ds === this.screen) this.markDirty(r);
    }
  }

  // ---------------- DIBs ----------------
  /** parse a packed DIB (BITMAPINFOHEADER or BITMAPCOREHEADER + colour table + bits) from bytes */
  parseDIB(hdr, bitsBytes = null, usage = 0) {
    const dv = new DataView(hdr.buffer, hdr.byteOffset, hdr.byteLength);
    const size = dv.getUint32(0, true);
    let w, h, bpp, comp = 0, clrUsed = 0, entSize = 4;
    if (size === 12) { w = dv.getUint16(4, true); h = dv.getInt16(6, true); bpp = dv.getUint16(10, true); entSize = 3; }
    else { w = dv.getInt32(4, true); h = dv.getInt32(8, true); bpp = dv.getUint16(14, true); comp = dv.getUint32(16, true); clrUsed = dv.getUint32(32, true); }
    const ncol = bpp <= 8 ? (clrUsed || (1 << bpp)) : 0;
    const colors = [];
    const ctab = size;
    for (let i = 0; i < ncol; i++) {
      if (usage === 1) colors.push({ index: dv.getUint16(ctab + 2 * i, true) });
      else colors.push([hdr[ctab + i * entSize + 2], hdr[ctab + i * entSize + 1], hdr[ctab + i * entSize]]);
    }
    const bitsOff = ctab + ncol * (usage === 1 ? 2 : entSize);
    const bits = bitsBytes || hdr.subarray(bitsOff);
    return { w, h: Math.abs(h), topDown: h < 0, bpp, comp, colors, bits, size };
  }
  /** decode DIB pixels into colour-table indices (top-down rows) */
  dibIndices(dib) {
    const { w, h, bpp, comp, bits } = dib;
    const out = new Uint8Array(w * h);
    if (comp === 1 || comp === 2) return decodeRLE(dib, out);
    const stride = ((w * bpp + 31) >> 5) << 2;
    for (let y = 0; y < h; y++) {
      const srow = (dib.topDown ? y : h - 1 - y) * stride, drow = y * w;
      for (let x = 0; x < w; x++) {
        let v;
        if (bpp === 8) v = bits[srow + x];
        else if (bpp === 4) v = (bits[srow + (x >> 1)] >> ((x & 1) ? 0 : 4)) & 15;
        else if (bpp === 1) v = (bits[srow + (x >> 3)] >> (7 - (x & 7))) & 1;
        else if (bpp === 24) { const o = srow + x * 3; v = { r: bits[o + 2], g: bits[o + 1], b: bits[o] }; }
        out[drow + x] = typeof v === 'object' ? this.nearestSys(v.r, v.g, v.b) : v;
      }
    }
    return out;
  }
  /** map a DIB's colour table to device colours of a DC (DIB_RGB_COLORS: nearest in the DC palette; DIB_PAL_COLORS: palette indices) */
  dibColorMap(dc, dib, mono = false) {
    const pal = this.get(dc.pal) || this.get(this.defPal);
    return dib.colors.map(c => {
      if (c.index !== undefined) return pal.map ? pal.map[c.index % pal.map.length] : c.index & 0xff;
      if (mono) return (c[0] + c[1] + c[2]) / 3 >= 128 ? 1 : 0;
      // a printer is an RGB device in Windows (no palette to realize): use every colour the 8-bit page can hold
      if (dc.printer) return this.nearestSys(c[0], c[1], c[2]);
      if (pal.h === this.defPal || !pal.map) return this.nearestSys(c[0], c[1], c[2], 0, 256, true);
      let best = 0, bd = 1e9;
      pal.entries.forEach((e, i) => { const d = (e[0] - c[0]) ** 2 + (e[1] - c[1]) ** 2 + (e[2] - c[2]) ** 2; if (d < bd) { bd = d; best = i; } });
      return pal.map[best];
    });
  }
  /** DIB -> device-dependent surface for a DC */
  dibToSurface(dc, dib, bppOut = 8) {
    const idx = this.dibIndices(dib);
    const surf = new Surface(dib.w, dib.h, bppOut);
    if (dib.bpp > 8) { surf.bits.set(idx); return surf; }
    const map = this.dibColorMap(dc, dib, bppOut === 1);
    for (let i = 0; i < idx.length; i++) surf.bits[i] = map[idx[i]] ?? 0;
    return surf;
  }

  // ---------------- text ----------------
  fontOf(dc) { return this.get(dc.font) || this.get(this.stock[13]); }
}

function rop2op(rop2, pen, d) {
  switch (rop2) {
    case 1: return 0; case 2: return ~(pen | d) & 0xff; case 3: return d & ~pen & 0xff; case 4: return ~pen & 0xff;
    case 5: return pen & ~d & 0xff; case 6: return ~d & 0xff; case 7: return pen ^ d; case 8: return ~(pen & d) & 0xff;
    case 9: return pen & d; case 10: return ~(pen ^ d) & 0xff; case 11: return d; case 12: return d | (~pen & 0xff);
    case 13: return pen; case 14: return pen | (~d & 0xff); case 15: return pen | d; case 16: return 0xff;
    default: return pen;
  }
}
function hatchBit(style, x, y) {
  switch (style) {
    case 0: return y === 4; case 1: return x === 4; case 2: return x === y; case 3: return x === 7 - y;
    case 4: return x === 4 || y === 4; case 5: return x === y || x === 7 - y; default: return false;
  }
}
function decodeRLE(dib, out) {
  const { w, h, bits, comp } = dib; const four = comp === 2;
  let x = 0, y = 0, p = 0;
  const put = v => { if (x < w && y < h) out[(h - 1 - y) * w + x] = v; x++; };
  while (p < bits.length) {
    const n = bits[p++], v = bits[p++];
    if (n) { for (let i = 0; i < n; i++) put(four ? (i & 1 ? v & 15 : v >> 4) : v); continue; }
    if (v === 0) { x = 0; y++; continue; }
    if (v === 1) break;
    if (v === 2) { x += bits[p++]; y += bits[p++]; continue; }
    for (let i = 0; i < v; i++) put(four ? ((i & 1) ? bits[p + (i >> 1)] & 15 : bits[p + (i >> 1)] >> 4) : bits[p + i]);
    const used = four ? (v + 1) >> 1 : v; p += used + (used & 1);
  }
  return out;
}

export { OBJ_PEN, OBJ_BRUSH, OBJ_FONT, OBJ_BITMAP, OBJ_PAL, OBJ_RGN, OBJ_DC, ropFn, CP1252, toCP1252 };
