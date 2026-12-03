// Text for GDI: logical fonts -> pixel metrics and 1-bit glyph masks. The original Windows 3.1 raster fonts
// (System, MS Sans Serif, Helv) are Microsoft files and are not shipped; substitutes are Liberation fonts
// (SIL OFL). For the raster faces their glyphs are pre-rendered bitmaps (tools/font-glyphs.py: FreeType hinted monochrome)
// placed in the original advance widths; other faces are drawn by the canvas without anti-aliasing. Metrics of the raster faces used by the game's dialogs follow
// Windows 3.1 at 96 dpi (System 16 px cell / 7 px average; MS Sans Serif 8 pt 13 px cell), so dialog layouts
// (dialog base units 6x13, confirmed with the Wine reference run) are the original ones.

import { toCP1252 } from './machine16.js';
import RASTER from './raster-widths.json' with { type: 'json' };
import GLYPHS from './raster-glyphs.json' with { type: 'json' };

// The raster faces keep the advance widths, ascent and internal leading of the original Windows 3.1 font files
// (tools/font-widths.py reads them from VGASYS.FON and SSERIFE.FON); a substitute glyph wider than the original advance
// is squeezed into it. Size choice follows the Windows 3.1 font mapper for raster fonts (inferred): the largest size whose
// cell fits the requested height, the smallest size when none does; raster fonts are not scaled.
/** raster size for a LOGFONT height as GDI matches it: a negative height is the character height (cell minus internal
 * leading), a positive one the cell height; the largest size that fits, else the smallest. MS Sans Serif -13 (MFC
 * status bar) is the 16-pixel cell, as in the reference run. */
function rasterSize(face, cell, charHeight = 0) {
  const t = RASTER[face]; if (!t) return null;
  const hs = Object.keys(t).map(Number).sort((a, b) => a - b);
  let pick = hs[0];
  for (const h of hs) if (charHeight ? h - t[h].internal <= charHeight : h <= cell) pick = h;
  return { cell: pick, ...t[pick] };
}

const FACES = {
  'SYSTEM': { css: 'PortSans', bold: true, cell: 16, ascent: 13, ave: 7, raster: true },
  'MS SANS SERIF': { css: 'PortSans', cell: 13, ascent: 11, ave: 5, raster: true },
  'HELV': { css: 'PortSans', cell: 13, ascent: 11, ave: 5, raster: true },
  'ARIAL': { css: 'PortSans' }, 'HELVETICA': { css: 'PortSans' },
  'TIMES NEW ROMAN': { css: 'PortSerif' }, 'TMS RMN': { css: 'PortSerif' }, 'MS SERIF': { css: 'PortSerif' }, 'TIMES': { css: 'PortSerif' },
  'COURIER': { css: 'PortMono', fixed: true }, 'COURIER NEW': { css: 'PortMono', fixed: true }, 'FIXEDSYS': { css: 'PortMono', fixed: true, cell: 15, ascent: 12, ave: 8 },
  'TERMINAL': { css: 'PortMono', fixed: true, cell: 12, ascent: 10, ave: 8 },
};

export class TextEngine {
  /** canvasFactory(w, h) -> OffscreenCanvas-like or null (Node: metrics only, glyphs drawn as boxes) */
  constructor(canvasFactory) {
    this.mk = canvasFactory; this.cache = new Map();
    this.cv = canvasFactory ? canvasFactory(256, 64) : null;
    this.ctx = this.cv ? this.cv.getContext('2d', { willReadFrequently: true }) : null;
  }
  /** resolve a logical font (LOGFONT fields) to a physical description with metrics */
  realize(lf) {
    const key = [lf.face, lf.height, lf.width, lf.weight, lf.italic, lf.underline, lf.strike].join('|');
    let f = this.cache.get(key);
    if (f) return f;
    const face = (lf.face || 'System').toUpperCase();
    const d = FACES[face] || ((lf.pitchFamily & 3) === 1 ? FACES['COURIER'] : { css: (lf.pitchFamily & 0xf0) === 0x10 ? 'PortSerif' : 'PortSans' });
    let cell, em;
    const h = lf.height | 0;
    if (d.raster && (h === 0 || h === -11 || h === 13 || h === -(d.cell - (d.cell - d.ascent) - 2) || face === 'SYSTEM' && (h === 0 || h === 16))) { cell = d.cell; em = d.cell - 3; }
    else if (h < 0) { em = -h; cell = Math.round(em * 1.15) + 0; }
    else if (h > 0) { cell = h; em = Math.max(1, Math.round(h / 1.15)); }
    else { cell = d.cell || 16; em = cell - 3; }
    const bold = (lf.weight || 400) >= 600 || (d.bold && !lf.weight);
    const rface = face === 'HELV' ? 'MS SANS SERIF' : face;
    const rs = d.raster ? rasterSize(rface, cell, h < 0 ? -h : 0) : null;
    if (rs) { cell = rs.cell; em = cell - rs.internal; }
    // a bold request on a regular raster face (SSERIFE.FON has no bold sizes) is emboldened like GDI does: the regular
    // glyph overstruck one pixel to the right, each advance one pixel wider
    const synthBold = !!(rs && bold && rs.weight < 600);
    const css = `${lf.italic ? 'italic ' : ''}${bold && !synthBold ? 'bold ' : ''}${em}px ${d.css}`;
    const ascent = rs ? rs.ascent : d.raster && cell === d.cell ? d.ascent : Math.round(cell * 0.8);
    f = { css, cell, em, ascent, descent: cell - ascent, bold, italic: !!lf.italic, underline: !!lf.underline, strike: !!lf.strike,
      fixed: !!d.fixed, widthReq: lf.width | 0, face: lf.face || 'System', ave: rs ? rs.ave : d.raster && cell === d.cell ? d.ave : 0, widths: new Map(),
      adv: rs ? rs.widths : null, advDefault: rs ? rs.widths[rs.default] || rs.ave : 0, synthBold,
      glyphs: rs && !lf.italic ? GLYPHS[rface]?.[String(rs.cell)] || null : null };
    if (!f.ave) f.ave = Math.max(1, Math.round(this.measure(f, 'x')));
    if (synthBold) f.ave += 1;   // GDI's emboldening widens every raster character by one pixel (tmAveCharWidth too)
    this.cache.set(key, f);
    return f;
  }
  measure(f, s) {
    if (!this.ctx) return s.length * (f.fixed ? Math.round(f.em * 0.6) : Math.round(f.em * 0.5));
    this.ctx.font = f.css;
    return this.ctx.measureText(s).width;
  }
  charWidth(f, ch) {
    let w = f.widths.get(ch);
    if (w === undefined) {
      if (f.adv) { const c = toCP1252(ch.charCodeAt(0)); w = (f.adv[c] || f.advDefault) + (f.synthBold ? 1 : 0); }
      else w = Math.max(1, Math.round(this.measure(f, ch)));
      if (f.widthReq) w = Math.max(1, Math.round(w * f.widthReq / f.ave));
      f.widths.set(ch, w);
    }
    return w;
  }
  extent(f, s) { let w = 0; for (const ch of s) w += this.charWidth(f, ch); return w; }
  metrics(f) {
    return { height: f.cell, ascent: f.ascent, descent: f.descent, internal: f.cell - f.em, external: 0, ave: f.ave,
      max: Math.round(f.ave * 2.2), weight: f.bold ? 700 : 400, italic: f.italic, underline: f.underline, fixed: f.fixed };
  }
  /** 1-bit mask of a string: {w, h, bits} with h = cell height, baseline at ascent */
  rasterize(f, s) {
    const w = Math.max(1, this.extent(f, s)), h = f.cell;
    const bits = new Uint8Array(w * h);
    if (f.glyphs) {   // raster face: pre-rendered bitmaps in the original advance widths
      let x = 0;
      for (const ch of s) {
        const cw = this.charWidth(f, ch), g = f.glyphs[toCP1252(ch.charCodeAt(0))];
        if (g) {
          const [bear, gw, above, gh, hex] = g, tw = f.synthBold ? Math.max(1, cw - 1) : cw;   // room for the overstrike
          const ox = x + (gw >= tw ? 0 : Math.max(0, Math.min(bear, tw - gw))), top = f.ascent - above;
          hex.split('.').forEach((row, r) => {
            const y = top + r; if (y < 0 || y >= h) return;
            const v = parseInt(row, 16);
            for (let k = 0; k < gw; k++) if ((v >> (gw - 1 - k)) & 1 && ox + k < w) bits[y * w + ox + k] = 1;
          });
        }
        x += cw;
      }
      return this.finish(f, w, h, bits);
    }
    if (!this.ctx) {   // headless: outline boxes so layouts stay visible in test dumps
      let x = 0;
      for (const ch of s) { const cw = this.charWidth(f, ch); if (ch !== ' ') for (let y = f.cell - f.em; y < f.ascent; y++) for (let k = 1; k < cw - 1; k++) if (y === f.cell - f.em || y === f.ascent - 1 || k === 1 || k === cw - 2) bits[y * w + x + k] = 1; x += cw; }
      return { w, h, bits };
    }
    if (this.cv.width < w + 8 || this.cv.height < h) { this.cv.width = Math.max(this.cv.width, w + 8); this.cv.height = Math.max(this.cv.height, h); }
    const c = this.ctx;
    c.clearRect(0, 0, w + 8, h);
    c.font = f.css; c.fillStyle = '#000'; c.textBaseline = 'alphabetic';
    let x = 0;
    for (const ch of s) {
      const cw = this.charWidth(f, ch);
      if (f.adv && ch !== ' ') {
        const mw = c.measureText(ch).width, tw = f.synthBold ? Math.max(1, cw - 1) : cw;   // room for the overstrike
        if (mw > cw + 1.5) { c.save(); c.translate(x, 0); c.scale(tw / mw, 1); c.fillText(ch, 0, f.ascent); c.restore(); }
        else c.fillText(ch, x + Math.max(0, Math.floor((tw - mw) / 2)), f.ascent);
      } else c.fillText(ch, x, f.ascent);
      x += cw;
    }
    const img = c.getImageData(0, 0, w, h).data;
    for (let i = 0; i < w * h; i++) bits[i] = img[i * 4 + 3] >= 110 ? 1 : 0;
    return this.finish(f, w, h, bits);
  }
  finish(f, w, h, bits) {
    if (f.synthBold) for (let y = 0; y < h; y++) for (let x = w - 1; x > 0; x--) bits[y * w + x] |= bits[y * w + x - 1];
    if (f.underline) for (let k = 0; k < w; k++) bits[Math.min(h - 1, f.ascent + 1) * w + k] = 1;
    if (f.strike) for (let k = 0; k < w; k++) bits[Math.round(f.ascent * 0.65) * w + k] = 1;
    return { w, h, bits };
  }
}
