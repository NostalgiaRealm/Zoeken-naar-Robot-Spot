// Win16 GDI exports, and the USER functions that hand out or draw into DCs (GetDC, BeginPaint, DrawText, ...).
import { SS } from './cpu.js';
import { R, Rgn, Surface, SCREEN_W, SCREEN_H, OBJ_PEN, OBJ_BRUSH, OBJ_FONT, OBJ_BITMAP, OBJ_PAL, OBJ_RGN, OBJ_DC } from './gdi16.js';
import { WM, WS, SYSCOLORS } from './user16.js';

export function installGdi(m, sys) {
  const H = m.handlers, gdi = sys.gdi, U = sys.user, T = sys.text;
  const s16 = v => (v << 16) >> 16;
  const DC = h => gdi.dc(h);
  const rdRect = U.rdRect, wrRect = U.wrRect;

  // ---------------- text drawing helpers (shared with USER's non-client and control drawing) ----------------
  function logFontOf(o) { return o; }
  function physFont(dc) { const f = gdi.fontOf(dc); return T.realize(logFontOf(f)); }
  /** draw a string at device position (x, top y of the cell) */
  function drawStringDev(dc, x, y, s, fg, bg, f, clip = null) {
    if (!s.length) return 0;
    const mask = T.rasterize(f, s);
    const surf = dc.surf;
    let g = gdi.clipOf(dc);
    if (clip) g = g.intersectRect(clip);
    const box = { l: x, t: y, r: x + mask.w, b: y + mask.h };
    for (const c of g.rects) {
      const r = R.isect(box, c); if (R.empty(r)) continue;
      for (let yy = r.t; yy < r.b; yy++) {
        const mrow = (yy - y) * mask.w - x, row = yy * surf.w;
        for (let xx = r.l; xx < r.r; xx++) {
          if (mask.bits[mrow + xx]) surf.bits[row + xx] = fg;
          else if (bg !== null) surf.bits[row + xx] = bg;
        }
      }
      if (surf === gdi.screen) gdi.markDirty(r);
    }
    return mask.w;
  }
  sys.drawStringDev = drawStringDev;
  /** USER helper: text centred/left in a device rectangle with a given COLORREF and face (non-client, controls) */
  sys.drawTextDev = function (dc, s, rc, color, align = 'left', face = 'System', weight = 700, prefix = true) {
    const f = T.realize({ face, height: 0, weight });
    const { text, ul } = prefix ? stripPrefix(s) : { text: s, ul: -1 };
    const w = T.extent(f, text);
    const x = align === 'center' ? rc.l + ((rc.r - rc.l - w) >> 1) : align === 'right' ? rc.r - w : rc.l;
    const y = rc.t + ((rc.b - rc.t - f.cell) >> 1);
    const col = gdi.devColor(dc, color);
    drawStringDev(dc, x, y, text, col, null, f, rc);
    if (ul >= 0) { const ux = x + T.extent(f, text.slice(0, ul)); gdi.fillRectDev(dc, R.isect({ l: ux, t: y + f.ascent + 1, r: ux + T.charWidth(f, text[ul]), b: y + f.ascent + 2 }, rc), col); }
    return w;
  };
  sys.fontFor = (face, weight = 400, height = 0) => T.realize({ face, height, weight });
  function stripPrefix(s) {
    let out = '', ul = -1;
    for (let i = 0; i < s.length; i++) {
      if (s[i] === '&') { if (s[i + 1] === '&') { out += '&'; i++; continue; } if (i + 1 < s.length) { ul = out.length; continue; } }
      out += s[i];
    }
    return { text: out, ul };
  }
  sys.stripPrefix = stripPrefix;

  // ---------------- DCs for windows ----------------
  function windowDC(w, client = true, rgn = null) {
    let dc;
    const own = client && w.clsObj && (w.clsObj.style & 0x20);   // CS_OWNDC
    if (own && w.ownDC && gdi.dc(w.ownDC)) dc = gdi.dc(w.ownDC);
    else { dc = gdi.dc(gdi.newDC(gdi.screen, { hwnd: w.hwnd, own: !!own })); if (own) w.ownDC = dc.h; }
    const org = client ? w.client : w.rect;
    dc.ox = org.l; dc.oy = org.t;
    let vis = U.visRgn(w, client);
    if (rgn) vis = vis.intersect(rgn.offset(org.l, org.t));
    dc.vis = vis; dc.clip = own ? dc.clip : null;
    return dc;
  }
  sys.windowDC = windowDC;
  function releaseDC(h) { const dc = DC(h); if (!dc || dc.own) return 1; releaseObjects(dc); gdi.objs.delete(h); return 1; }
  function releaseObjects(dc) { for (const k of ['pen', 'brush', 'font', 'bmp', 'pal']) { const o = gdi.get(dc[k]); if (o) { o.selected = Math.max(0, (o.selected || 0) - 1); if (o.deletePending && !o.selected) gdi.objs.delete(o.h); } } }
  H['USER.GetDC'] = hwnd => {
    if (!hwnd) { const dc = gdi.dc(gdi.newDC(gdi.screen, { hwnd: 0 })); return dc.h; }
    const w = U.W(hwnd); if (!w) return 0;
    return windowDC(w, true).h;
  };
  H['USER.GetWindowDC'] = hwnd => { const w = U.W(hwnd) || U.desktop; return windowDC(w, false).h; };
  H['USER.ReleaseDC'] = (hwnd, hdc) => releaseDC(hdc);
  H['USER.BeginPaint'] = (hwnd, ps) => {
    const w = U.W(hwnd); if (!w) return 0;
    if (w.ncPaint) { w.ncPaint = false; U.drawNC(w); }
    const upd = w.update || new Rgn();
    w.update = null;
    const dc = windowDC(w, true, upd);
    const erase = w.erase; w.erase = false;
    if (erase) { const r = U.send(hwnd, WM.ERASEBKGND, dc.h, 0); m.wr16(ps + 2, r ? 0 : 1); } else m.wr16(ps + 2, 0);
    m.wr16(ps, dc.h);
    const box = upd.box();
    wrRect(ps + 4, box);
    m.wr16(ps + 12, 0); m.wr16(ps + 14, 0);
    if (U.caret && U.caret.hwnd === hwnd) U.caret.hiddenForPaint = true;
    return dc.h;
  };
  H['USER.EndPaint'] = (hwnd, ps) => { const h = m.rd16(ps); releaseDC(h); if (U.caret && U.caret.hwnd === hwnd) U.caret.hiddenForPaint = false; };
  /** ScrollWindow: move pixels inside the client area and invalidate what is uncovered */
  sys.scrollClient = function (w, dx, dy, area, clip) {
    const dc = windowDC(w, true);
    const src = { l: area.l, t: area.t, r: area.r, b: area.b };
    const dst = R.isect(R.off(src, dx, dy), clip);
    if (!R.empty(dst)) {
      const copy = new Surface(gdi.screen.w, gdi.screen.h, 8); copy.bits.set(gdi.screen.bits);
      const sdc = { surf: copy, vis: Rgn.rect(0, 0, SCREEN_W, SCREEN_H), clip: null, ox: 0, oy: 0, pal: dc.pal, bk: 0xffffff, text: 0 };
      dc.clip = new Rgn([dst]);
      gdi.blit(dc, dc.ox + dst.l, dc.oy + dst.t, dst.r - dst.l, dst.b - dst.t, sdc, dc.ox + dst.l - dx, dc.oy + dst.t - dy, dst.r - dst.l, dst.b - dst.t, 0xcc0020);
    }
    let inv = new Rgn([R.isect(area, clip)]).subtractRect(dst);
    for (const r of inv.rects) U.addUpdate(w, r, true);
    releaseDC(dc.h);
  };

  // ---------------- objects ----------------
  const RGB = v => v >>> 0;
  H['GDI.GetStockObject'] = i => gdi.stock[i] || 0;
  H['GDI.CreateSolidBrush'] = c => gdi.add({ type: OBJ_BRUSH, style: 0, color: RGB(c) });
  H['GDI.CreatePen'] = (style, width, c) => gdi.add({ type: OBJ_PEN, style, width: s16(width), color: RGB(c) });
  function readLogFont(p) {
    return { type: OBJ_FONT, height: m.rd16s(p), width: m.rd16s(p + 2), esc: m.rd16s(p + 4), orient: m.rd16s(p + 6), weight: m.rd16s(p + 8),
      italic: m.rd8(p + 10), underline: m.rd8(p + 11), strike: m.rd8(p + 12), charset: m.rd8(p + 13), outPrec: m.rd8(p + 14),
      clipPrec: m.rd8(p + 15), quality: m.rd8(p + 16), pitchFamily: m.rd8(p + 17), face: m.str(p + 18, 32) };
  }
  H['GDI.CreateFontIndirect'] = p => gdi.add(readLogFont(p));
  H['GDI.CreateFont'] = (h, w, esc, orient, weight, italic, ul, strike, cs, op, cp, q, pf, face) => gdi.add({ type: OBJ_FONT,
    height: s16(h), width: s16(w), esc, orient, weight: s16(weight), italic: italic & 0xff, underline: ul & 0xff, strike: strike & 0xff,
    charset: cs & 0xff, outPrec: op, clipPrec: cp, quality: q, pitchFamily: pf & 0xff, face: face ? m.str(face, 32) : '' });
  H['GDI.CreatePalette'] = p => {
    const n = m.rd16(p + 2); const entries = [];
    for (let i = 0; i < n; i++) entries.push([m.rd8(p + 4 + 4 * i), m.rd8(p + 5 + 4 * i), m.rd8(p + 6 + 4 * i), m.rd8(p + 7 + 4 * i)]);
    return gdi.createPalette(entries);
  };
  H['GDI.CreateRectRgn'] = (l, t, r, b) => gdi.add({ type: OBJ_RGN, rgn: Rgn.rect(s16(l), s16(t), s16(r), s16(b)) });
  H['GDI.SetRectRgn'] = (h, l, t, r, b) => { const o = gdi.get(h); if (o) o.rgn = Rgn.rect(s16(l), s16(t), s16(r), s16(b)); };
  H['GDI.CreateBitmap'] = (w, h, planes, bpp, bits) => {
    const mono = planes * bpp === 1;
    const surf = new Surface(Math.max(1, w), Math.max(1, h), mono ? 1 : 8);
    if (bits) {
      const stride = mono ? ((w + 15) >> 4) << 1 : ((w * bpp + 15) >> 4) << 1;
      const a = m.lin(bits);
      for (let y = 0; y < h; y++) for (let x = 0; x < w; x++) {
        surf.bits[y * w + x] = mono ? (m.u8[a + y * stride + (x >> 3)] >> (7 - (x & 7))) & 1 : m.u8[a + y * stride + x];
      }
    }
    return gdi.add({ type: OBJ_BITMAP, surf });
  };
  H['GDI.CreateCompatibleBitmap'] = (hdc, w, h) => {
    const dc = DC(hdc); const mono = dc && dc.surf.bpp === 1;
    return gdi.add({ type: OBJ_BITMAP, surf: new Surface(Math.max(1, s16(w)), Math.max(1, s16(h)), mono ? 1 : 8) });
  };
  H['GDI.CreateCompatibleDC'] = hdc => {
    const src = hdc ? DC(hdc) : null;
    const h = gdi.newDC(gdi.get(gdi.stockBitmap).surf, { mem: true, bmp: gdi.stockBitmap, pal: src ? src.pal : gdi.defPal, printer: src?.printer });
    return h;
  };
  H['GDI.CreateDC'] = (driver, device, port, init) => {
    const d = (m.str(driver) || '').toUpperCase();
    if (d === 'DISPLAY') return gdi.newDC(gdi.screen, {});
    return sys.printer.createDC(m.str(device) || '');
  };
  H['GDI.DeleteDC'] = h => { const dc = DC(h); if (!dc) return 0; if (dc.printer) sys.printer.deleteDC(dc); releaseObjects(dc); gdi.objs.delete(h); return 1; };
  H['GDI.DeleteObject'] = h => gdi.del(h);
  H['GDI.SelectObject'] = (hdc, ho) => {
    const dc = DC(hdc), o = gdi.get(ho); if (!dc || !o) return 0;
    const swap = key => { const old = dc[key]; const oo = gdi.get(old); if (oo) oo.selected = Math.max(0, (oo.selected || 1) - 1); dc[key] = ho; o.selected = (o.selected || 0) + 1; return old; };
    switch (o.type) {
      case OBJ_PEN: return swap('pen');
      case OBJ_BRUSH: return swap('brush');
      case OBJ_FONT: return swap('font');
      case OBJ_BITMAP: {
        if (!dc.mem) return 0;
        const old = swap('bmp'); dc.surf = o.surf; dc.vis = Rgn.rect(0, 0, o.surf.w, o.surf.h); return old;
      }
      case OBJ_RGN: dc.clip = o.rgn.clone(); return dc.clip.rects.length > 1 ? 3 : dc.clip.empty ? 1 : 2;
    }
    return 0;
  };
  H['GDI.GetObject'] = (h, n, p) => {
    const o = gdi.get(h); if (!o) return 0;
    const put = bytes => { const k = Math.min(n, bytes.length); m.putBytes(p, bytes.subarray(0, k)); return k; };
    const b = new Uint8Array(64), dv = new DataView(b.buffer);
    switch (o.type) {
      case OBJ_BITMAP: {
        const s = o.surf; dv.setInt16(2, s.w, true); dv.setInt16(4, s.h, true);
        dv.setInt16(6, s.bpp === 1 ? ((s.w + 15) >> 4) << 1 : ((s.w + 1) & ~1), true); b[8] = 1; b[9] = s.bpp;
        return put(b.subarray(0, 14));
      }
      case OBJ_PEN: dv.setUint16(0, o.style, true); dv.setInt16(2, o.width, true); dv.setUint32(6, o.color, true); return put(b.subarray(0, 10));
      case OBJ_BRUSH: dv.setUint16(0, o.style, true); dv.setUint32(2, o.color || 0, true); dv.setInt16(6, o.hatch || 0, true); return put(b.subarray(0, 8));
      case OBJ_FONT: {
        const f = new Uint8Array(50), d = new DataView(f.buffer);
        const pf = T.realize(o);
        d.setInt16(0, o.height || -(pf.em), true); d.setInt16(2, o.width || 0, true); d.setInt16(8, o.weight || 400, true);
        f[10] = o.italic ? 1 : 0; f[11] = o.underline ? 1 : 0; f[12] = o.strike ? 1 : 0; f[13] = o.charset || 0; f[17] = o.pitchFamily || 0;
        for (let i = 0; i < Math.min(31, (o.face || '').length); i++) f[18 + i] = o.face.charCodeAt(i);
        return put(f);
      }
      case OBJ_PAL: dv.setUint16(0, o.entries.length, true); return put(b.subarray(0, 2));
    }
    return 0;
  };

  // ---------------- DC attributes ----------------
  const attr = (k, cvt = x => x) => [(h) => { const dc = DC(h); return dc ? dc[k] : 0; }, (h, v) => { const dc = DC(h); if (!dc) return 0; const o = dc[k]; dc[k] = cvt(v); return o; }];
  [[H['GDI.GetBkColor'], H['GDI.SetBkColor']] = attr('bk', v => v >>> 0)];
  [[H['GDI.GetTextColor'], H['GDI.SetTextColor']] = attr('text', v => v >>> 0)];
  [[H['GDI.GetBkMode'], H['GDI.SetBkMode']] = attr('bkMode')];
  [[H['GDI.GetROP2'], H['GDI.SetROP2']] = attr('rop2')];
  [[H['GDI.GetTextAlign'], H['GDI.SetTextAlign']] = attr('align')];
  [[H['GDI.GetStretchBltMode'], H['GDI.SetStretchBltMode']] = attr('stretch')];
  [[H['GDI.GetPolyFillMode'], H['GDI.SetPolyFillMode']] = attr('polyFill')];
  H['GDI.SetMapMode'] = (h, mode) => {
    const dc = DC(h); if (!dc) return 0; const o = dc.mapMode; dc.mapMode = mode;
    const lp = dc.printer ? sys.printer.dpi : 96;
    // MM_LOMETRIC 2, HIMETRIC 3, LOENGLISH 4, HIENGLISH 5, TWIPS 6 (y up); ISOTROPIC 7, ANISOTROPIC 8 keep extents
    const per = { 2: 254, 3: 2540, 4: 100, 5: 1000, 6: 1440 }[mode];
    if (per) { dc.wex = per; dc.wey = per; dc.vex = lp; dc.vey = -lp; }
    else if (mode === 1) { dc.wex = dc.wey = dc.vex = dc.vey = 1; }
    return o;
  };
  const pair = (a, b) => (((b & 0xffff) << 16) | (a & 0xffff)) >>> 0;
  H['GDI.SetWindowOrg'] = (h, x, y) => { const dc = DC(h); const o = pair(dc.wox, dc.woy); dc.wox = s16(x); dc.woy = s16(y); return o; };
  H['GDI.SetViewportOrg'] = (h, x, y) => { const dc = DC(h); const o = pair(dc.vox, dc.voy); dc.vox = s16(x); dc.voy = s16(y); return o; };
  H['GDI.OffsetViewportOrg'] = (h, x, y) => { const dc = DC(h); const o = pair(dc.vox, dc.voy); dc.vox += s16(x); dc.voy += s16(y); return o; };
  H['GDI.SetWindowExt'] = (h, x, y) => { const dc = DC(h); const o = pair(dc.wex, dc.wey); if (dc.mapMode >= 7) { dc.wex = s16(x) || 1; dc.wey = s16(y) || 1; } return o; };
  H['GDI.SetViewportExt'] = (h, x, y) => { const dc = DC(h); const o = pair(dc.vex, dc.vey); if (dc.mapMode >= 7) { dc.vex = s16(x) || 1; dc.vey = s16(y) || 1; } return o; };
  H['GDI.ScaleViewportExt'] = (h, xn, xd, yn, yd) => { const dc = DC(h); const o = pair(dc.vex, dc.vey); if (dc.mapMode >= 7) { dc.vex = Math.trunc(dc.vex * s16(xn) / s16(xd)); dc.vey = Math.trunc(dc.vey * s16(yn) / s16(yd)); } return o; };
  H['GDI.ScaleWindowExt'] = (h, xn, xd, yn, yd) => { const dc = DC(h); const o = pair(dc.wex, dc.wey); if (dc.mapMode >= 7) { dc.wex = Math.trunc(dc.wex * s16(xn) / s16(xd)); dc.wey = Math.trunc(dc.wey * s16(yn) / s16(yd)); } return o; };
  H['GDI.GetWindowOrg'] = h => { const dc = DC(h); return pair(dc.wox, dc.woy); };
  H['GDI.GetViewportOrg'] = h => { const dc = DC(h); return pair(dc.vox, dc.voy); };
  H['GDI.GetWindowExt'] = h => { const dc = DC(h); return pair(dc.wex, dc.wey); };
  H['GDI.GetViewportExt'] = h => { const dc = DC(h); return pair(dc.vex, dc.vey); };
  H['GDI.LPtoDP'] = (h, p, n) => { const dc = DC(h); for (let i = 0; i < n; i++) { const a = p + 4 * i; m.wr16(a, gdi.lx(dc, m.rd16s(a)) - dc.ox); m.wr16(a + 2, gdi.ly(dc, m.rd16s(a + 2)) - dc.oy); } return 1; };
  H['GDI.DPtoLP'] = (h, p, n) => { const dc = DC(h); for (let i = 0; i < n; i++) { const a = p + 4 * i; m.wr16(a, gdi.dxToL(dc, m.rd16s(a) + dc.ox)); m.wr16(a + 2, gdi.dyToL(dc, m.rd16s(a + 2) + dc.oy)); } return 1; };
  H['GDI.SaveDC'] = h => { const dc = DC(h); const { saved, ...st } = dc; dc.saved.push({ ...st, clip: dc.clip ? dc.clip.clone() : null }); return dc.saved.length; };
  H['GDI.RestoreDC'] = (h, n) => {
    const dc = DC(h); if (!dc || !dc.saved.length) return 0; n = s16(n);
    const idx = n < 0 ? dc.saved.length + n : n - 1; if (idx < 0 || idx >= dc.saved.length) return 0;
    const st = dc.saved[idx]; dc.saved.length = idx; Object.assign(dc, st); return 1;
  };
  H['GDI.MoveTo'] = (h, x, y) => { const dc = DC(h); const o = pair(dc.cx, dc.cy); dc.cx = s16(x); dc.cy = s16(y); return o; };
  H['GDI.GetCurrentPosition'] = h => { const dc = DC(h); return pair(dc.cx, dc.cy); };
  H['GDI.MulDiv'] = (a, b, c) => { a = s16(a); b = s16(b); c = s16(c); if (!c) return 0xffff; const r = Math.round(a * b / c); return r & 0xffff; };

  // ---------------- clipping ----------------
  H['GDI.SelectClipRgn'] = (h, hr) => { const dc = DC(h); const o = gdi.get(hr); dc.clip = o ? o.rgn.clone() : null; return dc.clip ? (dc.clip.empty ? 1 : 2) : 2; };
  H['GDI.IntersectClipRect'] = (h, l, t, r, b) => {
    const dc = DC(h); const rc = gdi.rectL2D(dc, s16(l), s16(t), s16(r), s16(b));
    const devRc = R.off(rc, -dc.ox, -dc.oy);
    dc.clip = (dc.clip || Rgn.rect(-0x8000, -0x8000, 0x7fff, 0x7fff)).intersectRect(devRc);
    return dc.clip.empty ? 1 : 2;
  };
  H['GDI.GetClipBox'] = (h, p) => {
    const dc = DC(h); const g = gdi.clipOf(dc); const b = g.box();
    wrRect(p, { l: gdi.dxToL(dc, b.l), t: gdi.dyToL(dc, b.t), r: gdi.dxToL(dc, b.r), b: gdi.dyToL(dc, b.b) });
    return g.empty ? 1 : g.rects.length > 1 ? 3 : 2;
  };
  H['GDI.PtVisible'] = (h, x, y) => { const dc = DC(h); return gdi.clipOf(dc).contains(gdi.lx(dc, s16(x)), gdi.ly(dc, s16(y))) ? 1 : 0; };
  H['GDI.RectVisibleOld'] = (h, p) => { const dc = DC(h); const r = rdRect(p); const d = gdi.rectL2D(dc, r.l, r.t, r.r, r.b); return gdi.clipOf(dc).intersectRect(d).empty ? 0 : 1; };

  // ---------------- drawing ----------------
  H['GDI.PatBlt'] = (h, x, y, w, hh, rop) => {
    const dc = DC(h); const d = gdi.rectL2D(dc, s16(x), s16(y), s16(x) + s16(w), s16(y) + s16(hh));
    gdi.patBltDev(dc, d, dc.brush, rop >>> 0); return 1;
  };
  H['GDI.BitBlt'] = (hd, x, y, w, h, hs, sx, sy, rop) => {
    const d = DC(hd), s = hs ? DC(hs) : null; if (!d) return 0;
    const dx = gdi.lx(d, s16(x)), dy = gdi.ly(d, s16(y)), dw = gdi.lw(d, s16(w)), dh = gdi.lh(d, s16(h));
    if (s) gdi.blit(d, dx, dy, dw, dh, s, gdi.lx(s, s16(sx)), gdi.ly(s, s16(sy)), gdi.lw(s, s16(w)), gdi.lh(s, s16(h)), rop >>> 0);
    else gdi.blit(d, dx, dy, dw, dh, null, 0, 0, dw, dh, rop >>> 0);
    return 1;
  };
  H['GDI.StretchBlt'] = (hd, x, y, w, h, hs, sx, sy, sw, sh, rop) => {
    const d = DC(hd), s = hs ? DC(hs) : null; if (!d) return 0;
    gdi.blit(d, gdi.lx(d, s16(x)), gdi.ly(d, s16(y)), gdi.lw(d, s16(w)), gdi.lh(d, s16(h)), s,
      s ? gdi.lx(s, s16(sx)) : 0, s ? gdi.ly(s, s16(sy)) : 0, s ? gdi.lw(s, s16(sw)) : 0, s ? gdi.lh(s, s16(sh)) : 0, rop >>> 0);
    return 1;
  };
  H['GDI.LineTo'] = (h, x, y) => {
    const dc = DC(h); x = s16(x); y = s16(y);
    gdi.lineDev(dc, gdi.lx(dc, dc.cx), gdi.ly(dc, dc.cy), gdi.lx(dc, x), gdi.ly(dc, y));
    dc.cx = x; dc.cy = y; return 1;
  };
  H['GDI.Rectangle'] = (h, l, t, r, b) => {
    const dc = DC(h); const d = gdi.rectL2D(dc, s16(l), s16(t), s16(r), s16(b));
    const pen = gdi.get(dc.pen), nullPen = !pen || pen.style === 5;
    const inner = nullPen ? d : { l: d.l + 1, t: d.t + 1, r: d.r - 1, b: d.b - 1 };
    gdi.patBltDev(dc, inner, dc.brush, 0xf00021);
    if (!nullPen) { const c = gdi.devColor(dc, pen.color); for (const e of [{ ...d, b: d.t + 1 }, { ...d, t: d.b - 1 }, { ...d, r: d.l + 1 }, { ...d, l: d.r - 1 }]) gdi.fillRectDev(dc, e, c, dc.rop2); }
    return 1;
  };
  H['GDI.Ellipse'] = (h, l, t, r, b) => {
    const dc = DC(h); const d = gdi.rectL2D(dc, s16(l), s16(t), s16(r), s16(b));
    const cx = (d.l + d.r - 1) / 2, cy = (d.t + d.b - 1) / 2, rx = (d.r - d.l) / 2, ry = (d.b - d.t) / 2;
    const pen = gdi.get(dc.pen), pc = pen && pen.style !== 5 ? gdi.devColor(dc, pen.color) : null;
    for (let y = d.t; y < d.b; y++) {
      const dy = (y - cy) / ry; if (Math.abs(dy) > 1) continue;
      const hw = rx * Math.sqrt(1 - dy * dy);
      const x0 = Math.round(cx - hw), x1 = Math.round(cx + hw) + 1;
      gdi.patBltDev(dc, { l: x0, t: y, r: x1, b: y + 1 }, dc.brush, 0xf00021);
      if (pc !== null) { gdi.setPixelDev(dc, x0, y, pc); gdi.setPixelDev(dc, x1 - 1, y, pc); }
    }
    if (pc !== null) for (let x = d.l; x < d.r; x++) {
      const dx = (x - cx) / rx; if (Math.abs(dx) > 1) continue;
      const hh = ry * Math.sqrt(1 - dx * dx); gdi.setPixelDev(dc, x, Math.round(cy - hh), pc); gdi.setPixelDev(dc, x, Math.round(cy + hh), pc);
    }
    return 1;
  };
  H['GDI.Polygon'] = (h, p, n) => {
    const dc = DC(h); const pts = [];
    for (let i = 0; i < n; i++) pts.push([gdi.lx(dc, m.rd16s(p + 4 * i)), gdi.ly(dc, m.rd16s(p + 4 * i + 2))]);
    if (pts.length < 2) return 0;
    const ys = pts.map(q => q[1]); const y0 = Math.min(...ys), y1 = Math.max(...ys);
    for (let y = y0; y < y1; y++) {
      const xs = [];
      for (let i = 0; i < pts.length; i++) {
        const [ax, ay] = pts[i], [bx, by] = pts[(i + 1) % pts.length];
        if ((ay <= y && by > y) || (by <= y && ay > y)) xs.push(ax + (y + 0.5 - ay) * (bx - ax) / (by - ay));
      }
      xs.sort((a, b) => a - b);
      for (let k = 0; k + 1 < xs.length; k += 2) gdi.patBltDev(dc, { l: Math.round(xs[k]), t: y, r: Math.round(xs[k + 1]), b: y + 1 }, dc.brush, 0xf00021);
    }
    for (let i = 0; i < pts.length; i++) { const [ax, ay] = pts[i], [bx, by] = pts[(i + 1) % pts.length]; gdi.lineDev(dc, ax, ay, bx, by); }
    return 1;
  };
  H['GDI.GetPixel'] = (h, x, y) => {
    const dc = DC(h); const dx = gdi.lx(dc, s16(x)), dy = gdi.ly(dc, s16(y));
    if (!gdi.clipOf(dc).contains(dx, dy)) return 0xffffffff;
    const v = dc.surf.bits[dy * dc.surf.w + dx];
    return dc.surf.bpp === 1 ? (v ? 0xffffff : 0) : gdi.rgbOfIndex(v);
  };
  H['GDI.GetNearestColor'] = (h, c) => { const dc = DC(h); return dc.surf.bpp === 1 ? (gdi.devColor(dc, c) ? 0xffffff : 0) : gdi.rgbOfIndex(gdi.devColor(dc, c)); };
  H['USER.FillRect'] = (h, p, hbr) => {
    const dc = DC(h); const r = rdRect(p); const d = gdi.rectL2D(dc, r.l, r.t, r.r, r.b);
    let br = hbr; if (hbr > 0 && hbr <= 21) br = sysBrush(hbr - 1);
    gdi.patBltDev(dc, d, br, 0xf00021); return 1;
  };
  const sysBrushes = new Map();
  function sysBrush(i) { if (!sysBrushes.has(i)) sysBrushes.set(i, gdi.add({ type: OBJ_BRUSH, style: 0, color: SYSCOLORS[i], stock: true })); return sysBrushes.get(i); }
  sys.sysBrush = sysBrush;

  // ---------------- device capabilities ----------------
  H['GDI.GetDeviceCaps'] = (h, i) => {
    const dc = DC(h);
    if (dc && dc.printer) return sys.printer.caps(i);
    const caps = { 0: 0x300, 2: 1, 4: 208, 6: 156, 8: SCREEN_W, 10: SCREEN_H, 12: 8, 14: 1, 16: 0xffff, 18: 16, 20: 0, 22: 0, 24: 20,
      26: 0, 28: 0, 30: 0x7e, 32: 0xff, 34: 0x0004, 36: 1, 38: 0x0001 | 0x0008 | 0x0010 | 0x0080 | 0x0100 | 0x0200 | 0x0800 | 0x2000,
      40: 36, 42: 36, 44: 51, 88: 96, 90: 96, 104: 256, 106: 20, 108: 18 };
    return caps[i] ?? 0;
  };

  // ---------------- palettes (USER exports in Windows 3.1) ----------------
  H['USER.SelectPalette'] = (h, hp, bg) => { const dc = DC(h); if (!dc) return 0; const o = dc.pal; dc.pal = hp; dc.palBg = !!bg; return o; };
  H['USER.RealizePalette'] = h => {
    const dc = DC(h); if (!dc) return 0;
    const n = gdi.realize(dc, !dc.palBg);
    if (n && dc.surf === gdi.screen) { sys.paletteChanged(); for (const w of U.wins.values()) if (!w.dead && !(w.style & WS.CHILD) && w.hwnd !== dc.hwnd && U.visible(w)) U.send(w.hwnd, WM.PALETTECHANGED, dc.hwnd, 0); }
    return n;
  };

  // ---------------- DIBs ----------------
  function readDIB(lpbmi, lpbits, usage, initBits = true) {
    const hsz = m.rd32(lpbmi);
    let bpp, clrUsed = 0, comp = 0, w, h, sizeImage = 0;
    if (hsz === 12) { w = m.rd16(lpbmi + 4); h = m.rd16s(lpbmi + 6); bpp = m.rd16(lpbmi + 10); }
    else { w = m.rd32(lpbmi + 4) | 0; h = m.rd32(lpbmi + 8) | 0; bpp = m.rd16(lpbmi + 14); comp = m.rd32(lpbmi + 16); sizeImage = m.rd32(lpbmi + 20); clrUsed = m.rd32(lpbmi + 32); }
    const ncol = bpp <= 8 ? (clrUsed || (1 << bpp)) : 0;
    const hdrLen = hsz + ncol * (usage === 1 ? 2 : hsz === 12 ? 3 : 4);
    const hdr = m.u8.slice(m.lin(lpbmi), m.lin(lpbmi) + hdrLen);
    let bits = null;
    if (initBits && lpbits) {
      const stride = ((Math.abs(w) * bpp + 31) >> 5) << 2;
      const len = comp ? (sizeImage || stride * Math.abs(h)) : stride * Math.abs(h);
      const a = m.lin(lpbits); bits = m.u8.subarray(a, a + len);
    }
    return gdi.parseDIB(hdr, bits || new Uint8Array(0), usage);
  }
  sys.readDIB = readDIB;
  H['GDI.CreateDIBitmap'] = (hdc, lpbmih, init, lpbits, lpbmi, usage) => {
    const dc = DC(hdc) || gdi.dc(gdi.newDC(gdi.screen));
    const w = m.rd32(lpbmih) === 12 ? m.rd16(lpbmih + 4) : m.rd32(lpbmih + 4) | 0;
    const h = Math.abs(m.rd32(lpbmih) === 12 ? m.rd16s(lpbmih + 6) : m.rd32(lpbmih + 8) | 0);
    const mono = dc.surf.bpp === 1;
    let surf;
    if (init & 4) { const dib = readDIB(lpbmi, lpbits, usage); surf = gdi.dibToSurface(dc, dib, mono ? 1 : 8); }
    else surf = new Surface(Math.max(1, w), Math.max(1, h), mono ? 1 : 8);
    return gdi.add({ type: OBJ_BITMAP, surf });
  };
  H['GDI.StretchDIBits'] = (hdc, xd, yd, wd, hd, xs, ys, ws, hs, lpbits, lpbmi, usage, rop) => {
    const dc = DC(hdc); if (!dc) return 0;
    const dib = readDIB(lpbmi, lpbits, usage);
    const surf = gdi.dibToSurface(dc, dib, dc.surf.bpp === 1 ? 1 : 8);
    const src = { surf, vis: Rgn.rect(0, 0, surf.w, surf.h), clip: null, ox: 0, oy: 0, pal: dc.pal, bk: 0xffffff, text: 0 };
    xs = s16(xs); ys = s16(ys); ws = s16(ws); hs = s16(hs);
    const syTop = dib.topDown ? ys : dib.h - ys - hs;   // DIB source origin is the lower-left corner
    gdi.blit(dc, gdi.lx(dc, s16(xd)), gdi.ly(dc, s16(yd)), gdi.lw(dc, s16(wd)), gdi.lh(dc, s16(hd)), src, xs, syTop, ws, hs, rop >>> 0);
    return hs;
  };
  H['USER.LoadBitmap'] = (hInst, name) => {
    const data = hInst ? m.loadResourceData(hInst, m.resName(name), 2) : null;
    if (!data) {
      // system bitmaps (OBM_*): MFC asks for the check mark; a 16x16 check drawn in black on white
      const s = new Surface(16, 16, 1); s.bits.fill(1);
      for (const [x, y] of [[4, 8], [5, 9], [6, 10], [7, 9], [8, 8], [9, 7], [10, 6], [11, 5], [4, 9], [5, 10], [6, 11], [7, 10], [8, 9], [9, 8], [10, 7], [11, 6]]) s.bits[y * 16 + x] = 0;
      return hInst ? 0 : gdi.add({ type: OBJ_BITMAP, surf: s });
    }
    const dib = gdi.parseDIB(data);
    const dc = gdi.dc(gdi.newDC(gdi.screen));     // resource bitmaps map through the default palette
    const surf = gdi.dibToSurface(dc, dib, dib.bpp === 1 ? 1 : 8);
    gdi.objs.delete(dc.h);
    return gdi.add({ type: OBJ_BITMAP, surf });
  };

  // ---------------- text ----------------
  function textAt(dc, x, y, s, opts = {}) {
    const f = physFont(dc);
    const w = opts.dx ? opts.dx.reduce((a, b) => a + b, 0) : T.extent(f, s);
    let px = gdi.lx(dc, x), py = gdi.ly(dc, y);
    const al = dc.align;
    if ((al & 6) === 6) px -= w >> 1; else if (al & 2) px -= w;
    if ((al & 24) === 24) py -= f.ascent; else if (al & 8) py -= f.cell;
    const fg = gdi.devColor(dc, dc.text), bg = dc.bkMode === 2 ? gdi.devColor(dc, dc.bk) : null;
    if (opts.opaque) gdi.fillRectDev(dc, opts.opaque, gdi.devColor(dc, dc.bk));
    if (opts.dx) { let xx = px; for (let i = 0; i < s.length; i++) { drawStringDev(dc, xx, py, s[i], fg, opts.opaque ? null : bg, f, opts.clipRc); xx += opts.dx[i]; } }
    else drawStringDev(dc, px, py, s, fg, opts.opaque ? null : bg, f, opts.clipRc);
    if (al & 1) { dc.cx = gdi.dxToL(dc, px + w) ; }
    return w;
  }
  H['GDI.TextOut'] = (h, x, y, p, n) => { const dc = DC(h); if (!dc) return 0; const s = m.str(p, n).slice(0, n);
    if (dc.align & 1) { x = dc.cx; y = dc.cy; } textAt(dc, s16(x), s16(y), s); return 1; };
  H['GDI.ExtTextOut'] = (h, x, y, opt, prc, p, n, pdx) => {
    const dc = DC(h); if (!dc) return 0;
    const s = p ? m.str(p, n).slice(0, n) : '';
    let rc = null;
    if (prc) { const r = rdRect(prc); rc = gdi.rectL2D(dc, r.l, r.t, r.r, r.b); }
    const dx = pdx ? Array.from({ length: n }, (_, i) => gdi.lw(dc, m.rd16s(pdx + 2 * i))) : null;
    if (!s.length) { if (rc && (opt & 2)) gdi.fillRectDev(dc, rc, gdi.devColor(dc, dc.bk)); return 1; }
    if (dc.align & 1) { x = dc.cx; y = dc.cy; }
    textAt(dc, s16(x), s16(y), s, { opaque: rc && (opt & 2) ? rc : null, clipRc: rc && (opt & 4) ? rc : null, dx });
    return 1;
  };
  H['GDI.GetTextExtent'] = (h, p, n) => { const dc = DC(h); const f = physFont(dc); const s = m.str(p, n).slice(0, n); return pair(gdi.lw(dc, T.extent(f, s)) , f.cell); };
  H['GDI.GetTextMetrics'] = (h, p) => {
    const dc = DC(h); const f = physFont(dc); const t = T.metrics(f);
    const b = new Uint8Array(31), d = new DataView(b.buffer);
    d.setInt16(0, t.height, true); d.setInt16(2, t.ascent, true); d.setInt16(4, t.descent, true); d.setInt16(6, t.internal, true);
    d.setInt16(8, t.external, true); d.setInt16(10, t.ave, true); d.setInt16(12, t.max, true); d.setInt16(14, t.weight, true);
    b[16] = t.italic ? 1 : 0; b[17] = t.underline ? 1 : 0; b[18] = 0; b[19] = 0x20; b[20] = 0xff; b[21] = 0x1f; b[22] = 0x20;
    b[23] = 0; b[24] = (t.fixed ? 0 : 1) | 6 | (f.css.includes('Serif') ? 0x10 : 0x20); b[25] = 0;
    d.setInt16(26, 0, true); d.setInt16(28, 96, true);
    m.putBytes(p, b); return 1;
  };
  H['GDI.GetTextFace'] = (h, n, p) => { const dc = DC(h); const o = gdi.fontOf(dc); return m.putStr(p, o.face || 'System', n); };
  H['GDI.GetCharWidth'] = (h, first, last, p) => { const dc = DC(h); const f = physFont(dc); for (let c = first; c <= last; c++) m.wr16(p + 2 * (c - first), T.charWidth(f, String.fromCharCode(c))); return 1; };
  function expandTabs(s, f, tabs, x0 = 0) {
    // returns array of [text, xOffset]
    const parts = s.split('\t'); const out = []; let x = 0;
    parts.forEach((t, i) => {
      out.push([t, x]); x += T.extent(f, t);
      if (i < parts.length - 1) {
        let stop = null;
        if (tabs && tabs.length) { for (const ts of tabs) if (ts > x) { stop = ts; break; } if (stop === null) { const last = tabs[tabs.length - 1], step = tabs.length === 1 ? tabs[0] : 0; stop = step ? Math.floor(x / step + 1) * step : x + T.charWidth(f, ' '); void last; } }
        else { const step = 8 * f.ave; stop = Math.floor(x / step + 1) * step; }
        x = stop;
      }
    });
    void x0; return { out, width: x };
  }
  H['USER.TabbedTextOut'] = (h, x, y, p, n, ntabs, ptabs, org) => {
    const dc = DC(h); const f = physFont(dc); const s = m.str(p, n).slice(0, n);
    const tabs = ntabs && ptabs ? Array.from({ length: ntabs }, (_, i) => m.rd16s(ptabs + 2 * i)) : null;
    const { out, width } = expandTabs(s, f, tabs);
    for (const [t, ox] of out) if (t) textAt(dc, s16(x) + ox, s16(y), t);
    return pair(width, f.cell);
  };
  H['USER.GetTabbedTextExtent'] = (h, p, n, ntabs, ptabs) => {
    const dc = DC(h); const f = physFont(dc); const s = m.str(p, n).slice(0, n);
    const tabs = ntabs && ptabs ? Array.from({ length: ntabs }, (_, i) => m.rd16s(ptabs + 2 * i)) : null;
    return pair(expandTabs(s, f, tabs).width, f.cell);
  };
  H['USER.DrawText'] = (h, p, n, prc, fmt) => {
    const dc = DC(h); if (!dc) return 0;
    let s = m.str(p); if (s16(n) >= 0) s = s.slice(0, s16(n));
    const r = rdRect(prc);
    const res = drawText(dc, s, r, fmt);
    if (fmt & 0x400) wrRect(prc, { l: r.l, t: r.t, r: r.l + res.w, b: r.t + res.h });
    return res.h;
  };
  function drawText(dc, s, r, fmt) {
    const f = physFont(dc);
    const noPrefix = fmt & 0x800, single = fmt & 0x20, wrap = (fmt & 0x10) && !single;
    const lines = [];
    const width = r.r - r.l;
    for (const para of single ? [s.replace(/\r?\n/g, ' ')] : s.split(/\r\n|\n|\r/)) {
      if (!wrap) { lines.push(para); continue; }
      const words = para.split(/(\s+)/); let cur = '';
      for (const wd of words) {
        const t = cur + wd;
        if (cur && T.extent(f, noPrefix ? t : stripPrefix(t).text) > width) { lines.push(cur.replace(/\s+$/, '')); cur = wd.replace(/^\s+/, ''); }
        else cur = t;
      }
      lines.push(cur);
    }
    let maxW = 0;
    const lh = f.cell + ((fmt & 0x200) ? 0 : 0);
    let y = r.t;
    if (single && (fmt & 4)) y = r.t + ((r.b - r.t - lh) >> 1);
    else if (single && (fmt & 8)) y = r.b - lh;
    for (const line of lines) {
      const { text, ul } = noPrefix ? { text: line, ul: -1 } : stripPrefix(line);
      const tw = T.extent(f, (fmt & 0x40) ? text.replace(/\t/g, '        ') : text);
      maxW = Math.max(maxW, tw);
      if (!(fmt & 0x400)) {
        let x = r.l; if (fmt & 1) x = r.l + ((width - tw) >> 1); else if (fmt & 2) x = r.r - tw;
        const save = dc.align; dc.align = 0;
        const clipRc = (fmt & 0x100) ? null : gdi.rectL2D(dc, r.l, r.t, r.r, r.b);
        textAt(dc, x, y, (fmt & 0x40) ? text.replace(/\t/g, '        ') : text, { clipRc });
        if (ul >= 0) {
          const ux = gdi.lx(dc, x) + T.extent(f, text.slice(0, ul)), uy = gdi.ly(dc, y) + f.ascent + 1;
          gdi.fillRectDev(dc, clipRc ? R.isect({ l: ux, t: uy, r: ux + T.charWidth(f, text[ul]), b: uy + 1 }, clipRc) : { l: ux, t: uy, r: ux + T.charWidth(f, text[ul]), b: uy + 1 }, gdi.devColor(dc, dc.text));
        }
        dc.align = save;
      }
      y += lh;
    }
    return { w: maxW, h: lines.length * lh };
  }
  sys.drawText = drawText;
  H['USER.GrayString'] = (h, hbr, proc, data, n, x, y, cx, cy) => {
    const dc = DC(h); const s = m.str(data, n || 0xffff).slice(0, n || undefined);
    const save = dc.text; dc.text = SYSCOLORS[17]; textAt(dc, s16(x), s16(y), s); dc.text = save; return 1;
  };

  // ---------------- icons, cursors, carets ----------------
  sys.icons = new Map(); let nextIcon = 0x5000;
  function parseIconDIB(bytes, hot = null) {
    const dib = gdi.parseDIB(bytes); const h = dib.h >> 1, w = dib.w;
    const idx = gdi.dibIndices({ ...dib, h });
    const stride = ((w * dib.bpp + 31) >> 5) << 2, mstride = ((w + 31) >> 5) << 2;
    const maskOff = stride * h; const mask = new Uint8Array(w * h);
    for (let y = 0; y < h; y++) for (let x = 0; x < w; x++) mask[y * w + x] = (dib.bits[maskOff + (h - 1 - y) * mstride + (x >> 3)] >> (7 - (x & 7))) & 1;
    const rgba = new Uint8Array(w * h * 4);
    for (let i = 0; i < w * h; i++) {
      const c = dib.colors[idx[i]] || [0, 0, 0];
      if (mask[i]) { if (c[0] | c[1] | c[2]) { rgba.set([255 - c[0], 255 - c[1], 255 - c[2], 255], i * 4); } else rgba[i * 4 + 3] = 0; }
      else rgba.set([c[0], c[1], c[2], 255], i * 4);
    }
    return { w, h, idx, colors: dib.colors, mask, rgba, hot };
  }
  function loadGroup(hInst, name, group, single, cursor) {
    const mod = m.moduleOf(hInst) || m.modules[0];
    const gdata = m.loadResourceData(mod.hInstance, m.resName(name), group);
    if (!gdata) return 0;
    const n = gdata[4] | (gdata[5] << 8);
    // pick the 32x32 entry with the most colours the display supports (8 bpp)
    let best = null;
    for (let i = 0; i < n; i++) {
      const o = 6 + i * 14; const w = gdata[o], hh = gdata[o + 1]; const bpp = gdata[o + 6] | (gdata[o + 7] << 8); const id = gdata[o + 12] | (gdata[o + 13] << 8);
      const sc = (cursor ? 0 : (w === 32 ? 100 : 0)) + Math.min(bpp || 4, 8) + (cursor ? 1 : 0); if (!best || sc > best.sc) best = { id, sc, w, hh };
    }
    const data = best && m.loadResourceData(mod.hInstance, best.id, single);
    if (!data) return 0;
    const ic = cursor ? parseIconDIB(data.subarray(4), [data[0] | (data[1] << 8), data[2] | (data[3] << 8)]) : parseIconDIB(data);
    const hnd = nextIcon++; sys.icons.set(hnd, ic); return hnd;
  }
  const SYS_CURSORS = { 0x7f00: 'default', 0x7f01: 'text', 0x7f02: 'wait', 0x7f03: 'crosshair', 0x7f04: 'n-resize', 0x7f81: 'move', 0x7f82: 'nwse-resize', 0x7f83: 'nesw-resize', 0x7f84: 'ew-resize', 0x7f85: 'ns-resize', 0x7f86: 'move', 0x7f88: 'not-allowed' };
  H['USER.LoadCursor'] = (hInst, name) => {
    if (!hInst) { const id = name & 0xffff; const hnd = nextIcon++; sys.icons.set(hnd, { css: SYS_CURSORS[id] || 'default', w: 32, h: 32 }); return hnd; }
    return loadGroup(hInst, name, 12, 1, true);
  };
  H['USER.LoadIcon'] = (hInst, name) => {
    if (!hInst) { const hnd = nextIcon++; sys.icons.set(hnd, { sysIcon: name & 0xffff, w: 32, h: 32 }); return hnd; }
    return loadGroup(hInst, name, 14, 3, false);
  };
  H['USER.DestroyCursor'] = h => { sys.icons.delete(h); return 1; };
  /** draw an icon into a DC at logical (x, y) */
  sys.drawIcon = function (dc, x, y, hIcon) {
    const ic = sys.icons.get(hIcon); if (!ic || !ic.idx) return;
    const map = gdi.dibColorMap(dc, { colors: ic.colors });
    const px = gdi.lx(dc, x), py = gdi.ly(dc, y);
    const clip = gdi.clipOf(dc);
    for (let yy = 0; yy < ic.h; yy++) for (let xx = 0; xx < ic.w; xx++) {
      const i = yy * ic.w + xx; const X = px + xx, Y = py + yy;
      if (!clip.contains(X, Y)) continue;
      const o = Y * dc.surf.w + X;
      if (ic.mask[i]) { if (ic.idx[i]) dc.surf.bits[o] ^= map[ic.idx[i]]; }
      else dc.surf.bits[o] = map[ic.idx[i]];
    }
    if (dc.surf === gdi.screen) gdi.markDirty({ l: px, t: py, r: px + ic.w, b: py + ic.h });
  };
  H['USER.CreateCaret'] = (hwnd, hbmp, w, h) => { U.caret = { hwnd, w: w || 1, h: h || 16, x: 0, y: 0, shown: 0, gray: hbmp === 1 }; sys.caretChanged?.(); };
  H['USER.DestroyCaret'] = () => { U.caret = null; sys.caretChanged?.(); };
  H['USER.SetCaretPos'] = (x, y) => { if (U.caret) { U.caret.x = s16(x); U.caret.y = s16(y); sys.caretChanged?.(); } };
  H['USER.ShowCaret'] = hwnd => { if (U.caret && (!hwnd || U.caret.hwnd === hwnd)) { U.caret.shown++; sys.caretChanged?.(); } };
  H['USER.HideCaret'] = hwnd => { if (U.caret && (!hwnd || U.caret.hwnd === hwnd)) { U.caret.shown--; sys.caretChanged?.(); } };

  return { drawText, textAt, readDIB, windowDC, releaseDC };
}
void SS;
