// Printing: a virtual colour page printer (A4 at 150 dpi, "Browserprinter") behind PrintDlg/CreateDC, with the
// Windows 3.1 printing escapes and the 3.1 StartDoc/StartPage/EndPage/EndDoc calls. Finished pages go to the page
// (sys.printOut) as RGBA images, where the browser's own print dialog takes over. This replaces the Windows printer
// driver and is a documented modern adaptation.
import { Surface, Rgn, SCREEN_W } from './gdi16.js';

export function installPrinting(m, sys) {
  const H = m.handlers, gdi = sys.gdi;
  const DPI = 150, PAGE_W = Math.round(8.27 * DPI), PAGE_H = Math.round(11.69 * DPI);
  const P = sys.printer = {
    dpi: DPI, name: 'Browserprinter', port: 'WEB:', driver: 'BROWSER',
    doc: null, abortProc: 0,
    caps(i) {
      const c = { 0: 0x30a, 2: 2 /* DT_RASPRINTER */, 4: 210, 6: 297, 8: PAGE_W, 10: PAGE_H, 12: 8, 14: 1, 16: 0xffff, 18: 16, 20: 0,
        22: 0, 24: 256, 26: 0, 28: 0, 30: 0x7e, 32: 0xff, 34: 0, 36: 1, 38: 0x0001 | 0x0008 | 0x0080 | 0x0200 | 0x0800, 40: 1, 42: 1, 44: 1,
        88: DPI, 90: DPI, 104: 0, 106: 0, 108: 0 };
      return c[i] ?? 0;
    },
    createDC(device) {
      const surf = new Surface(PAGE_W, PAGE_H, 8); surf.bits.fill(white());
      return gdi.newDC(surf, { printer: true, mem: false, vis: Rgn.rect(0, 0, PAGE_W, PAGE_H) });
    },
    deleteDC(dc) { if (P.doc && P.doc.dc === dc) P.doc = null; },
  };
  const white = () => { const i = gdi.nearestSys(255, 255, 255, 0, 256, true); return i; };
  function pageImage(dc) {
    const s = dc.surf, out = new Uint8ClampedArray(s.w * s.h * 4), pal = gdi.sysPal;
    for (let i = 0; i < s.w * s.h; i++) { const c = s.bits[i] * 3; out[i * 4] = pal[c]; out[i * 4 + 1] = pal[c + 1]; out[i * 4 + 2] = pal[c + 2]; out[i * 4 + 3] = 255; }
    return { w: s.w, h: s.h, rgba: out };
  }
  function startDoc(dc, name) { P.doc = { dc, name, pages: [], inPage: false }; return 1; }
  function startPage(dc) { if (!P.doc) startDoc(dc, ''); dc.surf.bits.fill(white()); P.doc.inPage = true; return 1; }
  function endPage(dc) {
    if (!P.doc) return -1;
    P.doc.pages.push(pageImage(dc)); P.doc.inPage = false;
    if (P.abortProc && !(m.callFar(P.abortProc >>> 16, P.abortProc & 0xffff, [dc.h, 0]) & 0xffff)) { P.doc = null; return -2; }   // SP_APPABORT
    dc.surf.bits.fill(white());
    return 1;
  }
  function endDoc() { if (!P.doc) return -1; const d = P.doc; P.doc = null; if (d.pages.length) sys.printOut({ name: d.name, dpi: DPI, pages: d.pages }); return 1; }
  H['GDI.StartDoc'] = (hdc, p) => { const dc = gdi.dc(hdc); if (!dc) return -1; const name = m.rd32(p + 2); return startDoc(dc, name ? m.str(name) : ''); };
  H['GDI.StartPage'] = hdc => { const dc = gdi.dc(hdc); return dc ? startPage(dc) : -1; };
  H['GDI.EndPage'] = hdc => { const dc = gdi.dc(hdc); return dc ? endPage(dc) : -1; };
  H['GDI.EndDoc'] = () => endDoc();
  H['GDI.AbortDoc'] = () => { P.doc = null; return 1; };
  H['GDI.SetAbortProc'] = (hdc, proc) => { P.abortProc = proc >>> 0; return 1; };
  const SUPPORTED = new Set([1, 2, 3, 8, 9, 10, 11, 12, 13, 17]);
  H['GDI.Escape'] = (hdc, code, cb, pin, pout) => {
    const dc = gdi.dc(hdc); if (!dc) return 0;
    code = (code << 16) >> 16;
    if (!dc.printer) return code === 8 ? 0 : 0;
    switch (code) {
      case 1: { if (!P.doc || !P.doc.inPage) startPage(dc); const r = endPage(dc); if (r > 0) { startPage(dc); } return r; }   // NEWFRAME
      case 2: P.doc = null; return 1;                                         // ABORTDOC
      case 3: {                                                               // NEXTBAND: one band = the whole page, then empty
        if (!P.doc) startDoc(dc, '');
        if (!P.doc.inPage) { startPage(dc); P.doc.band = 1; U_wrRect(pout, { l: 0, t: 0, r: PAGE_W, b: PAGE_H }); return 1; }
        endPage(dc); U_wrRect(pout, { l: 0, t: 0, r: 0, b: 0 }); return 1;
      }
      case 8: return SUPPORTED.has(m.rd16s(pin)) ? 1 : 0;                     // QUERYESCSUPPORT
      case 9: P.abortProc = m.rd32(pin); return 1;                            // SETABORTPROC (lpInData is the procedure)
      case 10: { const name = pin ? m.str(pin) : ''; const r = startDoc(dc, name); startPage(dc); return r; }   // STARTDOC
      case 11: if (P.doc && P.doc.inPage && dirtyPage(dc)) endPage(dc); return endDoc();   // ENDDOC
      case 12: m.wr16(pout, PAGE_W); m.wr16(pout + 2, PAGE_H); return 1;     // GETPHYSPAGESIZE
      case 13: m.wr16(pout, 0); m.wr16(pout + 2, 0); return 1;               // GETPRINTINGOFFSET
      case 17: if (pout) m.wr16(pout, 1); return 1;                           // SETCOPYCOUNT
    }
    return 0;
  };
  function dirtyPage(dc) { const w = white(); const b = dc.surf.bits; for (let i = 0; i < b.length; i += 97) if (b[i] !== w) return true; return false; }
  const U_wrRect = (p, r) => { if (!p) return; m.wr16(p, r.l); m.wr16(p + 2, r.t); m.wr16(p + 4, r.r); m.wr16(p + 6, r.b); };
  void SCREEN_W;

  /** DEVMODE / DEVNAMES blocks for PrintDlg */
  P.devNames = function () {
    const strs = [P.driver, P.name, P.port];
    const size = 8 + strs.reduce((a, s) => a + s.length + 1, 0);
    const h = m.globalAlloc(0x42, size); const base = (m.gsel(h) << 16) >>> 0;
    let off = 8; const offs = [];
    for (const s of strs) { offs.push(off); m.putStr(base + off, s, s.length + 1); off += s.length + 1; }
    m.wr16(base, offs[0]); m.wr16(base + 2, offs[1]); m.wr16(base + 4, offs[2]); m.wr16(base + 6, 1);
    return h;
  };
  P.devMode = function () {
    const h = m.globalAlloc(0x42, 68); const b = (m.gsel(h) << 16) >>> 0;
    m.putStr(b, P.name, 32); m.wr16(b + 32, 0x30a); m.wr16(b + 34, 0x30a); m.wr16(b + 36, 68); m.wr16(b + 38, 0);
    m.wr32(b + 40, 0x7f03); m.wr16(b + 44, 1); m.wr16(b + 46, 9 /* DMPAPER_A4 */); m.wr16(b + 48, 2970); m.wr16(b + 50, 2100);
    m.wr16(b + 52, 100); m.wr16(b + 54, 1); m.wr16(b + 56, 7); m.wr16(b + 58, (-3) & 0xffff); m.wr16(b + 60, 2); m.wr16(b + 62, 1); m.wr16(b + 64, DPI);
    return h;
  };
}
