// USER: DefWindowProc, the dialog manager (templates, DefDlgProc, modal loop, keyboard interface), the standard
// controls (BUTTON, STATIC, EDIT, LISTBOX, SCROLLBAR), window scroll bars, MessageBox and string resources.
// Behaviour follows the Windows 3.1 SDK documentation; drawing follows the Windows 3.1 look. This is host code that
// stands in for USER.EXE, not translated game code.
import { R, Rgn } from './gdi16.js';
import { WM, WS, SYSCOLORS } from './user16.js';

const CTL = { MSGBOX: 0, EDIT: 1, LISTBOX: 2, BTN: 3, DLG: 4, SCROLLBAR: 5, STATIC: 6 };
const DLGC = { WANTARROWS: 1, WANTTAB: 2, WANTALLKEYS: 4, WANTMESSAGE: 4, HASSETSEL: 8, DEFPUSHBUTTON: 0x10,
  UNDEFPUSHBUTTON: 0x20, RADIOBUTTON: 0x40, WANTCHARS: 0x80, STATIC: 0x100, BUTTON: 0x2000 };
const SB_W = 17;
const LB_ERR = 0xffffffff;

export function installControls(m, sys) {
  const H = m.handlers, U = sys.user, gdi = sys.gdi, T = sys.text;
  const s16 = v => (v << 16) >> 16;
  const W = h => U.W(h);
  const send = (h, msg, wp = 0, lp = 0) => U.send(h, msg, wp, lp);
  const mkLong = (lo, hi) => (((hi & 0xffff) << 16) | (lo & 0xffff)) >>> 0;
  const clientRect = w => ({ l: 0, t: 0, r: w.client.r - w.client.l, b: w.client.b - w.client.t });
  const enabled = w => !(w.style & WS.DISABLED);

  // per-window PAINTSTRUCT / scratch buffers in task memory
  let scratchBase = 0, scratchNext = 0;
  sys.scratch = function (n) {
    n = (n + 15) & ~15;
    if (!scratchBase) scratchBase = (m.gsel(m.globalAlloc(0x42, 0x2000)) << 16) >>> 0;
    if (scratchNext + n > 0x2000) scratchNext = 0;
    const p = scratchBase + scratchNext; scratchNext += n; return p >>> 0;
  };
  /** paint helper: BeginPaint, run fn(dc, hdc), EndPaint */
  function paint(w, fn) {
    const ps = sys.scratchPerm(32);
    try {
      const hdc = H['USER.BeginPaint'](w.hwnd, ps); const dc = gdi.dc(hdc);
      if (dc) fn(dc, hdc);
      H['USER.EndPaint'](w.hwnd, ps);
    } finally { sys.scratchRelease(ps, 32); }
  }
  // buffers in task memory that outlive a call (PAINTSTRUCT, a dialog loop's MSG): taken from 4 KiB blocks and given
  // back with scratchRelease, so that painting controls and opening dialogs do not use up the global heap and selectors
  let permBase = 0, permNext = 0x1000; const permFree = new Map();   // size -> free addresses
  sys.scratchPerm = function (n) {
    n = (n + 15) & ~15;
    const pool = permFree.get(n); if (pool && pool.length) return pool.pop();
    if (permNext + n > 0x1000) { permBase = (m.gsel(m.globalAlloc(0x42, 0x1000)) << 16) >>> 0; permNext = 0; }
    const p = permBase + permNext; permNext += n; return p >>> 0;
  };
  sys.scratchRelease = function (p, n) {
    n = (n + 15) & ~15;
    let pool = permFree.get(n); if (!pool) permFree.set(n, pool = []);
    pool.push(p >>> 0);
  };
  /** a DC for drawing into a control outside WM_PAINT (state changes); released by the caller with done() */
  function ctlDC(w) { const hdc = H['USER.GetDC'](w.hwnd); return { dc: gdi.dc(hdc), hdc, done: () => H['USER.ReleaseDC'](w.hwnd, hdc) }; }
  function redraw(w) { if (!w || w.dead || !U.visible(w) || w.noRedraw) return; U.addUpdate(w, clientRect(w), true); }

  // device-space drawing helpers (dc.ox/oy is the client origin)
  const dev = (dc, r) => R.off(r, dc.ox, dc.oy);
  const fill = (dc, r, cr) => gdi.fillRectDev(dc, dev(dc, r), gdi.devColor(dc, cr));
  const frame = (dc, r, cr) => { fill(dc, { ...r, b: r.t + 1 }, cr); fill(dc, { ...r, t: r.b - 1 }, cr); fill(dc, { ...r, r: r.l + 1 }, cr); fill(dc, { ...r, l: r.r - 1 }, cr); };
  const fillBrush = (dc, r, hbr) => gdi.patBltDev(dc, dev(dc, r), hbr, 0xf00021);
  function focusRect(dc, r) {
    const d = dev(dc, r), clip = gdi.clipOf(dc), s = dc.surf;
    const px = (x, y) => { if ((x + y) & 1 || !clip.contains(x, y)) return; s.bits[y * s.w + x] ^= 0xff; };
    for (let x = d.l; x < d.r; x++) { px(x, d.t); px(x, d.b - 1); }
    for (let y = d.t + 1; y < d.b - 1; y++) { px(d.l, y); px(d.r - 1, y); }
    if (s === gdi.screen) gdi.markDirty(d);
  }
  sys.focusRect = focusRect;
  function useFont(w, dc) { const f = w.hFont && gdi.get(w.hFont) ? w.hFont : gdi.stock[13]; H['GDI.SelectObject'](dc.h, f); return T.realize(gdi.fontOf(dc)); }
  function ctlColor(w, hdc, type) {
    const p = w.parent && (w.style & WS.CHILD) ? w.parent.hwnd : (w.owner || w.hwnd);
    const r = send(p, WM.CTLCOLOR, hdc, mkLong(w.hwnd, type)) & 0xffff;
    return r || defCtlColor(hdc, type);
  }
  function defCtlColor(hdc, type) {
    const dc = gdi.dc(hdc);
    if (type === CTL.SCROLLBAR) { dc.bk = 0xffffff; dc.text = 0; return gdi.stock[1]; }
    dc.bk = SYSCOLORS[5]; dc.text = SYSCOLORS[8];
    return sys.sysBrush(5);
  }
  function notify(w, code) { if (w.parent && (w.style & WS.CHILD)) send(w.parent.hwnd, WM.COMMAND, w.id, mkLong(w.hwnd, code)); }
  /** common text and font messages for the controls (returns undefined when not handled) */
  function textMsgs(w, msg, wp, lp) {
    switch (msg) {
      case WM.SETFONT: w.hFont = wp; if (lp & 0xffff) redraw(w); return 0;
      case WM.GETFONT: return w.hFont || 0;
    }
    return undefined;
  }
  function textSet(w, lp) { w.text = lp ? m.str(lp) : ''; }

  // ================= DefWindowProc =================
  function defWindowProc(hwnd, msg, wp, lp) {
    const w = W(hwnd); if (!w) return 0;
    switch (msg) {
      case WM.NCCREATE: { const name = m.rd32(lp + 22); if (name && (name >>> 16)) w.text = m.str(name); return 1; }
      case WM.NCCALCSIZE: return 0;
      case WM.NCHITTEST: return U.ncHitTest(w, s16(lp & 0xffff), s16(lp >>> 16));
      case WM.NCPAINT: U.drawNC(w); return 0;
      case WM.NCACTIVATE: w.ncPaint = true; U.paintPending = true; return 1;
      case WM.PAINT: paint(w, () => {}); return 0;
      case WM.ERASEBKGND: {
        const hbr = w.clsObj ? w.clsObj.hbr : 0; if (!hbr) return 0;
        const dc = gdi.dc(wp); if (!dc) return 0;
        const br = hbr <= 21 ? sys.sysBrush(hbr - 1) : hbr;
        const box = gdi.clipOf(dc).box();
        gdi.patBltDev(dc, box, br, 0xf00021);
        return 1;
      }
      case WM.ICONERASEBKGND: return 0;
      case WM.SETTEXT: textSet(w, lp); if ((w.style & WS.CAPTION) === WS.CAPTION) { w.ncPaint = true; U.paintPending = true; } return 1;
      case WM.GETTEXT: return wp ? m.putStr(lp, w.text, wp) : 0;
      case WM.GETTEXTLENGTH: return w.text.length;
      case WM.CLOSE: U.destroyWindow(hwnd); return 0;
      case WM.QUERYENDSESSION: return 1;
      case 0x13 /* WM_QUERYOPEN */: return 1;
      case WM.CTLCOLOR: return defCtlColor(wp, lp >>> 16);
      case WM.SETCURSOR: {
        if ((w.style & WS.CHILD) && w.parent) { if (send(w.parent.hwnd, WM.SETCURSOR, wp, lp)) return 1; }
        const ht = s16(lp & 0xffff);
        if (ht === 1) { const c = w.clsObj ? w.clsObj.hCursor : 0; if (c) H['USER.SetCursor'](c); return 0; }
        if (ht === -2 && (lp >>> 16) === WM.LBUTTONDOWN) sys.beep?.();
        H['USER.SetCursor'](sys.arrowCursor());
        return 0;
      }
      case WM.MOUSEACTIVATE: {
        if ((w.style & WS.CHILD) && w.parent) { const r = send(w.parent.hwnd, WM.MOUSEACTIVATE, wp, lp); if (r) return r; }
        return s16(lp & 0xffff) === 2 && false ? 2 : 1;
      }
      case WM.ACTIVATE: if ((wp & 0xffff) && !(w.style & WS.MINIMIZE)) U.setFocus(hwnd); return 0;
      case WM.SHOWWINDOW: return 0;
      case WM.GETMINMAXINFO: return 0;
      case WM.SETREDRAW: w.noRedraw = !wp; if (wp) redraw(w); return 0;
      case WM.VKEYTOITEM: case WM.CHARTOITEM: return 0xffffffff;
      case WM.QUERYDRAGICON: return 0;
      case WM.NCLBUTTONDOWN: return ncButtonDown(w, wp, lp);
      case WM.NCLBUTTONDBLCLK: if (wp === 3) U.post(hwnd, WM.SYSCOMMAND, 0xf060, lp); return 0;
      case WM.SYSCOMMAND: return sysCommand(w, wp & 0xfff0, lp);
      case WM.SYSKEYDOWN:
        if ((wp & 0xff) === 0x73 && (U.keys[0x12] & 0x80)) { U.post(U.topLevel(w).hwnd, WM.SYSCOMMAND, 0xf060, 0); return 0; }   // Alt+F4
        if ((wp & 0xff) === 0x12) U.altAlone = true; else U.altAlone = false;
        return 0;
      case WM.SYSKEYUP: case WM.KEYUP:
        if (((wp & 0xff) === 0x12 && U.altAlone) || ((wp & 0xff) === 0x79 && msg === WM.SYSKEYUP)) { U.altAlone = false; send(U.topLevel(w).hwnd, WM.SYSCOMMAND, 0xf100, 0); }
        return 0;
      case WM.SYSCHAR:
        U.altAlone = false;
        if ((wp & 0xff) === 0x20) return 0;            // Alt+Space: system menu (not used by the game)
        if (lp & 0x20000000) send(U.topLevel(w).hwnd, WM.SYSCOMMAND, 0xf100, wp & 0xff);
        else sys.beep?.();
        return 0;
      case WM.CANCELMODE: if (U.capture === hwnd) U.capture = 0; return 0;
      case WM.NCDESTROY: return 0;
      case WM.WINDOWPOSCHANGING: case WM.WINDOWPOSCHANGED: return 0;
    }
    return 0;
  }
  sys.defWindowProc = defWindowProc;
  H['USER.DefWindowProc'] = (h, msg, wp, lp) => defWindowProc(h, msg, wp, lp);
  H['USER.DefFrameProc'] = (h, hc, msg, wp, lp) => defWindowProc(h, msg, wp, lp);
  function sysCommand(w, sc, lp) {
    switch (sc) {
      case 0xf060: send(w.hwnd, WM.CLOSE); return 0;                 // SC_CLOSE
      case 0xf090: U.menuCommand(w.hwnd, sc, lp); return 0;          // SC_MOUSEMENU
      case 0xf100: U.menuCommand(w.hwnd, sc, lp); return 0;          // SC_KEYMENU
      case 0xf070: case 0xf080: return 0;                            // SC_VSCROLL / SC_HSCROLL handled in ncButtonDown
      case 0xf030: U.showWindow(w.hwnd, 3); return 0;
      case 0xf120: return 0;
    }
    return 0;
  }
  function ncButtonDown(w, ht, lp) {
    switch (ht) {
      case 5: send(w.hwnd, WM.SYSCOMMAND, 0xf090, lp); return 0;      // HTMENU
      case 6: trackScroll(w, 'h'); return 0;                          // HTHSCROLL
      case 7: trackScroll(w, 'v'); return 0;                          // HTVSCROLL
      case 3: return 0;                                               // HTSYSMENU (system menu not shown)
    }
    return 0;
  }

  // ================= scroll bars =================
  function sbInfo(w, bar) { return bar === 'ctl' ? w.ctl.sb : bar === 'v' ? w.scroll.v : w.scroll.h; }
  /** geometry of a scroll bar in screen coordinates */
  function sbGeom(w, bar) {
    let rc, vert;
    if (bar === 'v') { rc = { l: w.client.r, t: w.client.t, r: w.client.r + SB_W, b: w.client.b }; vert = true; }
    else if (bar === 'h') { rc = { l: w.client.l, t: w.client.b, r: w.client.r, b: w.client.b + SB_W }; vert = false; }
    else { rc = { ...w.client }; vert = (w.style & 1) !== 0; }
    if (bar !== 'ctl' && (w.style & WS.BORDER)) { if (vert) { rc.t -= 1; rc.b += 1; rc.r = rc.l + SB_W; rc.l -= 0; } else { rc.l -= 1; rc.r += 1; } }
    const sb = sbInfo(w, bar);
    const len = vert ? rc.b - rc.t : rc.r - rc.l, a = vert ? Math.min(SB_W, len >> 1) : Math.min(SB_W, len >> 1);
    const track = len - 2 * a, range = sb.max - sb.min;
    const thumb = range > 0 && track >= SB_W ? Math.round((sb.pos - sb.min) * (track - SB_W) / range) : -1;
    return { rc, vert, a, track, thumb, sb };
  }
  function drawScrollBar(dc, g, pressed = null) {
    const { rc, vert, a, thumb } = g;
    const col = c => gdi.devColor(dc, c);
    const f = (l, t, r, b, c) => gdi.fillRectDev(dc, { l, t, r, b }, col(c));
    const part = (x0, y0, x1, y1, down) => {
      f(x0, y0, x1, y1, 0);
      f(x0 + 1, y0 + 1, x1 - 1, y1 - 1, SYSCOLORS[15]);
      if (!down) { f(x0 + 1, y0 + 1, x1 - 2, y0 + 2, 0xffffff); f(x0 + 1, y0 + 1, x0 + 2, y1 - 2, 0xffffff); f(x0 + 1, y1 - 3, x1 - 1, y1 - 1, SYSCOLORS[16]); f(x1 - 3, y0 + 1, x1 - 1, y1 - 1, SYSCOLORS[16]); }
      else f(x0 + 1, y0 + 1, x1 - 1, y0 + 2, SYSCOLORS[16]);
    };
    const arrow = (x0, y0, dir, down) => {
      const cx = x0 + (SB_W >> 1) + (down ? 1 : 0), cy = y0 + (SB_W >> 1) + (down ? 1 : 0);
      for (let i = 0; i < 4; i++) {
        if (dir === 'up') f(cx - i, cy - 2 + i, cx + i + 1, cy - 1 + i, 0);
        if (dir === 'down') f(cx - i, cy + 1 - i, cx + i + 1, cy + 2 - i, 0);
        if (dir === 'left') f(cx - 2 + i, cy - i, cx - 1 + i, cy + i + 1, 0);
        if (dir === 'right') f(cx + 1 - i, cy - i, cx + 2 - i, cy + i + 1, 0);
      }
    };
    // track: Windows 3.1 COLOR_SCROLLBAR
    f(rc.l, rc.t, rc.r, rc.b, SYSCOLORS[0]);
    if (vert) {
      f(rc.l, rc.t, rc.l + 1, rc.b, 0); f(rc.r - 1, rc.t, rc.r, rc.b, 0);
      part(rc.l, rc.t, rc.r, rc.t + a, pressed === 'up'); arrow(rc.l, rc.t, 'up', pressed === 'up');
      part(rc.l, rc.b - a, rc.r, rc.b, pressed === 'down'); arrow(rc.l, rc.b - a, 'down', pressed === 'down');
      if (thumb >= 0) { const y = rc.t + a + (g.dragPos ?? thumb); part(rc.l, y - 1, rc.r, y + SB_W + 1 - 1, false); }
    } else {
      f(rc.l, rc.t, rc.r, rc.t + 1, 0); f(rc.l, rc.b - 1, rc.r, rc.b, 0);
      part(rc.l, rc.t, rc.l + a, rc.b, pressed === 'up'); arrow(rc.l, rc.t, 'left', pressed === 'up');
      part(rc.r - a, rc.t, rc.r, rc.b, pressed === 'down'); arrow(rc.r - a, rc.t, 'right', pressed === 'down');
      if (thumb >= 0) { const x = rc.l + a + (g.dragPos ?? thumb); part(x - 1, rc.t, x + SB_W, rc.b, false); }
    }
  }
  U.drawScrollBars = function (w, dc) {
    for (const bar of ['v', 'h']) if (w.style & (bar === 'v' ? WS.VSCROLL : WS.HSCROLL)) drawScrollBar(dc, sbGeom(w, bar));
    if ((w.style & WS.VSCROLL) && (w.style & WS.HSCROLL)) gdi.fillRectDev(dc, { l: w.client.r, t: w.client.b, r: w.client.r + SB_W, b: w.client.b + SB_W }, gdi.devColor(dc, SYSCOLORS[15]));
  };
  function redrawBar(w, bar, g = null, pressed = null) {
    if (!U.visible(w)) return;
    if (bar === 'ctl') { redraw(w); return; }
    const dc = gdi.dc(gdi.newDC(gdi.screen)); dc.vis = U.visRgn(w, false, false).subtractRect(w.client);
    drawScrollBar(dc, g || sbGeom(w, bar), pressed); gdi.objs.delete(dc.h);
  }
  /** modal scroll bar tracking (arrows with auto-repeat, page areas, thumb drag) */
  function trackScroll(w, bar) {
    const g = sbGeom(w, bar);
    const target = bar === 'ctl' ? w.parent.hwnd : w.hwnd;
    const msg = (bar === 'v' || (bar === 'ctl' && g.vert)) ? WM.VSCROLL : WM.HSCROLL;
    const ctlH = bar === 'ctl' ? w.hwnd : 0;
    const coord = () => g.vert ? U.mouse.y - g.rc.t : U.mouse.x - g.rc.l;
    const len = g.vert ? g.rc.b - g.rc.t : g.rc.r - g.rc.l;
    const c0 = coord();
    let partName;
    if (c0 < g.a) partName = 'up'; else if (c0 >= len - g.a) partName = 'down';
    else if (g.thumb >= 0 && c0 >= g.a + g.thumb && c0 < g.a + g.thumb + SB_W) partName = 'thumb';
    else if (g.thumb >= 0) partName = c0 < g.a + g.thumb ? 'pgup' : 'pgdn'; else return;
    const code = { up: 0, down: 1, pgup: 2, pgdn: 3 }[partName];
    const st = { owner: w.hwnd, bar: 0, events: [] };
    U.inMenu = st; U.menuMouse = ev => st.events.push(ev); U.menuKey = () => {};
    const fire = () => send(target, msg, code, mkLong(0, ctlH));
    let next = U.now() + 400;
    if (partName !== 'thumb') { redrawBar(w, bar, sbGeom(w, bar), partName); fire(); }
    const grab = c0 - g.a - g.thumb;
    let lastPos = g.sb.pos;
    for (;;) {
      sys.pumpInput(); st.events.length = 0;
      if (!(U.mouse.buttons & 1)) break;
      if (partName === 'thumb') {
        const t = Math.max(0, Math.min(g.track - SB_W, coord() - g.a - grab));
        const range = g.sb.max - g.sb.min;
        const pos = g.sb.min + Math.round(t * range / Math.max(1, g.track - SB_W));
        const gg = sbGeom(w, bar); gg.dragPos = t; redrawBar(w, bar, gg);
        if (pos !== lastPos) { lastPos = pos; send(target, msg, 5, mkLong(pos, ctlH)); }
      } else if (U.now() >= next) {
        const gg = sbGeom(w, bar), c = coord();
        const inPart = partName === 'up' ? c < g.a : partName === 'down' ? c >= len - g.a :
          partName === 'pgup' ? c >= g.a && c < g.a + gg.thumb : c >= g.a + gg.thumb + SB_W && c < len - g.a;
        if (inPart) fire();
        next = U.now() + 50;
      }
      // keep paint and timers going
      const q = U.peek(0, WM.PAINT, WM.PAINT, false); if (q && q.hwnd) { const pw = W(q.hwnd); if (pw) { U.callProc(pw.proc, q.hwnd, WM.PAINT, 0, 0); if (pw.update && !pw.update.empty) pw.update = null; } }
      U.idleWait(25);
    }
    U.inMenu = null;
    if (partName === 'thumb') send(target, msg, 4, mkLong(lastPos, ctlH));
    send(target, msg, 8, mkLong(0, ctlH));
    redrawBar(w, bar);
  }
  function barOf(w, n) { if (n === 2) return w.ctl && w.ctl.sb ? 'ctl' : null; return n === 1 ? 'v' : 'h'; }
  function showBar(w, which, show) {
    const flag = which === 'v' ? WS.VSCROLL : WS.HSCROLL;
    if (!!(w.style & flag) === !!show) return;
    const oc = { ...w.client };
    if (show) w.style |= flag; else w.style &= ~flag;
    U.calcClient(w);
    if (U.visible(w)) { w.ncPaint = true; U.invalidateAll(w); }
    const cw = w.client.r - w.client.l, ch = w.client.b - w.client.t;
    if (cw !== oc.r - oc.l || ch !== oc.b - oc.t) send(w.hwnd, WM.SIZE, 0, mkLong(cw, ch));
  }
  H['USER.SetScrollPos'] = (h, n, pos, rd) => {
    const w = W(h); if (!w) return 0; const b = barOf(w, n); if (!b) return 0; const sb = sbInfo(w, b);
    const old = sb.pos; sb.pos = Math.max(Math.min(sb.min, sb.max), Math.min(Math.max(sb.min, sb.max), s16(pos)));
    if (rd && old !== sb.pos) (b === 'ctl' ? redraw(w) : redrawBar(w, b)); return old & 0xffff;
  };
  H['USER.GetScrollPos'] = (h, n) => { const w = W(h); if (!w) return 0; const b = barOf(w, n); return b ? sbInfo(w, b).pos & 0xffff : 0; };
  H['USER.SetScrollRange'] = (h, n, min, max, rd) => {
    const w = W(h); if (!w) return; const b = barOf(w, n); if (!b) return; const sb = sbInfo(w, b);
    sb.min = s16(min); sb.max = s16(max); sb.pos = Math.max(sb.min, Math.min(sb.max, sb.pos));
    if (b !== 'ctl') showBar(w, b, sb.min !== sb.max);        // Windows 3.1: an empty range hides a window scroll bar
    if (rd) (b === 'ctl' ? redraw(w) : redrawBar(w, b));
  };
  H['USER.GetScrollRange'] = (h, n, pmin, pmax) => { const w = W(h); if (!w) return; const b = barOf(w, n); const sb = b ? sbInfo(w, b) : { min: 0, max: 0 }; m.wr16(pmin, sb.min); m.wr16(pmax, sb.max); };
  H['USER.ShowScrollBar'] = (h, n, show) => {
    const w = W(h); if (!w) return;
    if (n === 2) { U.showWindow(h, show ? 5 : 0); return; }
    if (n === 0 || n === 3) showBar(w, 'h', show); if (n === 1 || n === 3) showBar(w, 'v', show);
  };

  // ================= system classes =================
  function sysClass(name, proc, style = 0, wndExtra = 0, hCursor = 0) {
    const fp = m.hostProc(proc);
    U.regClass({ name, style, proc: fp, clsExtra: 0, wndExtra, hInstance: 0, hIcon: 0, hCursor, hbr: 0, menuName: 0, system: true, clsExtraData: new Uint8Array(0) });
    return fp;
  }
  const wrapDefault = fn => (h, msg, wp, lp) => { const r = fn(h, msg, wp, lp); return r === undefined ? defWindowProc(h, msg, wp, lp) : r; };

  // ---------------- BUTTON ----------------
  const btnType = w => w.style & 0xf;
  function btnClick(w) {
    const t = btnType(w);
    if (t === 3) w.ctl.check = w.ctl.check ? 0 : 1;
    else if (t === 6) w.ctl.check = (w.ctl.check + 1) % 3;
    else if (t === 9) {
      // auto radio: check this one, clear the others of its group
      for (const s of groupOf(w)) if (s !== w && (s.cls.toUpperCase() === 'BUTTON') && btnType(s) === 9 && s.ctl.check) { s.ctl.check = 0; redraw(s); }
      w.ctl.check = 1;
    }
    redraw(w);
    notify(w, 0);   // BN_CLICKED
  }
  function groupOf(w) {
    const sib = w.parent ? w.parent.children.slice() : [];   // z-order = creation order: a new child goes to the bottom (user16 link)
    const i = sib.indexOf(w); let a = i, b = i;
    while (a > 0 && !(sib[a].style & WS.GROUP)) a--;
    while (b + 1 < sib.length && !(sib[b + 1].style & WS.GROUP)) b++;
    return sib.slice(a, b + 1);
  }
  const buttonProc = wrapDefault((hwnd, msg, wp, lp) => {
    const w = W(hwnd); if (!w) return 0;
    if (!w.ctl) w.ctl = { check: 0, pushed: false, captured: false };
    const t = btnType(w), c = w.ctl;
    const tm = textMsgs(w, msg, wp, lp); if (tm !== undefined) return tm;
    switch (msg) {
      case WM.CREATE: return 0;
      case WM.PAINT: paint(w, (dc, hdc) => drawButton(w, dc, hdc)); return 0;
      case WM.ERASEBKGND: return 1;
      case WM.SETTEXT: textSet(w, lp); redraw(w); return 1;
      case WM.ENABLE: redraw(w); return 0;
      case WM.GETDLGCODE:
        if (t === 7) return DLGC.STATIC;
        if (t === 4 || t === 9) return DLGC.BUTTON | DLGC.RADIOBUTTON;
        if (t === 1 || (t === 0 && c.isDefault)) return DLGC.BUTTON | DLGC.DEFPUSHBUTTON;
        if (t === 0) return DLGC.BUTTON | DLGC.UNDEFPUSHBUTTON;
        return DLGC.BUTTON;
      case WM.SETFOCUS: c.focus = true; redraw(w); if (t === 9 && !c.check && U.dlgArrowFocus) btnClick(w); return 0;
      case WM.KILLFOCUS: c.focus = false; if (c.pushed) { c.pushed = false; } if (c.captured) { c.captured = false; if (U.capture === hwnd) U.capture = 0; } redraw(w); return 0;
      case WM.LBUTTONDOWN: case WM.LBUTTONDBLCLK:
        if (t === 7) return 0;
        U.capture = hwnd; c.captured = true; U.setFocus(hwnd); c.pushed = true; redraw(w); return 0;
      case WM.MOUSEMOVE:
        if (c.captured) { const inside = R.has(clientRect(w), s16(lp & 0xffff), s16(lp >>> 16)); if (inside !== c.pushed) { c.pushed = inside; redraw(w); } }
        return 0;
      case WM.LBUTTONUP:
        if (!c.captured) return 0;
        c.captured = false; if (U.capture === hwnd) U.capture = 0;
        if (c.pushed) { c.pushed = false; redraw(w); btnClick(w); }
        return 0;
      case WM.KEYDOWN: if ((wp & 0xff) === 0x20 && !c.pushed) { c.pushed = true; c.keyPush = true; redraw(w); } return 0;
      case WM.KEYUP: if ((wp & 0xff) === 0x20 && c.keyPush) { c.keyPush = false; c.pushed = false; redraw(w); btnClick(w); } return 0;
      case WM.CHAR: return 0;
      case 0x400: return c.check;                                  // BM_GETCHECK
      case 0x401: if (c.check !== (wp & 3)) { c.check = wp & 3; redraw(w); } return 0;   // BM_SETCHECK
      case 0x402: return c.check | (c.pushed ? 4 : 0) | (c.focus ? 8 : 0);   // BM_GETSTATE
      case 0x403: if (!!wp !== c.pushed) { c.pushed = !!wp; redraw(w); } return 0;     // BM_SETSTATE
      case 0x404: w.style = (w.style & ~0xf) | (wp & 0xf); if (lp & 0xffff) redraw(w); return 0;   // BM_SETSTYLE
      case 0x4f0: btnClick(w); return 0;                                 // internal click (dialog keyboard interface)
    }
    return undefined;
  });
  function drawButton(w, dc, hdc) {
    const t = btnType(w), c = w.ctl, rc = clientRect(w);
    const hbr = ctlColor(w, hdc, CTL.BTN);
    const f = useFont(w, dc);
    const { text, ul } = sys.stripPrefix(w.text);
    const tw = T.extent(f, text);
    const textCol = enabled(w) ? dc.text : SYSCOLORS[17];
    const saveMode = dc.bkMode;
    if (t === 0 || t === 1) {
      fillBrush(dc, rc, hbr);
      const def = t === 1 || c.isDefault;
      const b = { l: rc.l, t: rc.t, r: rc.r, b: rc.b };
      // black frame with the corner pixels left out (Windows 3.1 push button)
      fill(dc, { l: b.l + 1, t: b.t, r: b.r - 1, b: b.t + 1 }, 0); fill(dc, { l: b.l + 1, t: b.b - 1, r: b.r - 1, b: b.b }, 0);
      fill(dc, { l: b.l, t: b.t + 1, r: b.l + 1, b: b.b - 1 }, 0); fill(dc, { l: b.r - 1, t: b.t + 1, r: b.r, b: b.b - 1 }, 0);
      let i = { l: b.l + 1, t: b.t + 1, r: b.r - 1, b: b.b - 1 };
      if (def) { frame(dc, i, 0); i = { l: i.l + 1, t: i.t + 1, r: i.r - 1, b: i.b - 1 }; }
      fill(dc, i, SYSCOLORS[15]);
      if (c.pushed) { fill(dc, { ...i, b: i.t + 1 }, SYSCOLORS[16]); fill(dc, { ...i, r: i.l + 1 }, SYSCOLORS[16]); }
      else {
        fill(dc, { l: i.l, t: i.t, r: i.r - 1, b: i.t + 1 }, 0xffffff); fill(dc, { l: i.l, t: i.t, r: i.l + 1, b: i.b - 1 }, 0xffffff);
        fill(dc, { l: i.l + 1, t: i.t + 1, r: i.r - 2, b: i.t + 2 }, 0xffffff); fill(dc, { l: i.l + 1, t: i.t + 1, r: i.l + 2, b: i.b - 2 }, 0xffffff);
        fill(dc, { l: i.l, t: i.b - 1, r: i.r, b: i.b }, SYSCOLORS[16]); fill(dc, { l: i.r - 1, t: i.t, r: i.r, b: i.b }, SYSCOLORS[16]);
        fill(dc, { l: i.l + 1, t: i.b - 2, r: i.r, b: i.b - 1 }, SYSCOLORS[16]); fill(dc, { l: i.r - 2, t: i.t + 1, r: i.r - 1, b: i.b }, SYSCOLORS[16]);
      }
      const off = c.pushed ? 1 : 0;
      const tx = ((rc.r - tw) >> 1) + off, ty = ((rc.b - f.cell) >> 1) + off;
      drawLabel(dc, text, ul, tx, ty, f, enabled(w) ? SYSCOLORS[18] : SYSCOLORS[17], i);
      if (c.focus) focusRect(dc, { l: tx - 2, t: ty, r: tx + tw + 2, b: ty + f.cell });
      return;
    }
    fillBrush(dc, rc, hbr);
    if (t === 7) {   // group box
      const y = f.cell >> 1;
      frame(dc, { l: 0, t: y, r: rc.r, b: rc.b }, SYSCOLORS[6]);
      if (text) { const tx = 8; fillBrush(dc, { l: tx - 1, t: 0, r: tx + tw + 1, b: f.cell }, hbr); drawLabel(dc, text, ul, tx, 0, f, textCol, null, dc.bk); }
      return;
    }
    // check boxes and radio buttons: 13x13 box left of the text (BS_LEFTTEXT puts it right)
    const box = 13, left = !(w.style & 0x20);
    const by = (rc.b - box) >> 1, bx = left ? 0 : rc.r - box;
    if (t === 4 || t === 9) {
      const rows = [[4, 8], [2, 10], [1, 11], [1, 11], [0, 12], [0, 12], [0, 12], [0, 12], [1, 11], [1, 11], [2, 10], [4, 8]];
      rows.forEach(([a, b2], k) => { fill(dc, { l: bx + a, t: by + k, r: bx + b2, b: by + k + 1 }, 0); });
      rows.forEach(([a, b2], k) => { if (k > 0 && k < 11) fill(dc, { l: bx + a + 1, t: by + k, r: bx + b2 - 1, b: by + k + 1 }, c.pushed ? SYSCOLORS[16] : 0xffffff); });
      if (c.check) fill(dc, { l: bx + 4, t: by + 4, r: bx + 8, b: by + 8 }, 0);
    } else {
      frame(dc, { l: bx, t: by, r: bx + box, b: by + box }, 0);
      fill(dc, { l: bx + 1, t: by + 1, r: bx + box - 1, b: by + box - 1 }, c.pushed ? SYSCOLORS[16] : 0xffffff);
      if (c.check === 1) for (let k = 0; k < box - 2; k++) { fill(dc, { l: bx + 1 + k, t: by + 1 + k, r: bx + 2 + k, b: by + 2 + k }, 0); fill(dc, { l: bx + box - 2 - k, t: by + 1 + k, r: bx + box - 1 - k, b: by + 2 + k }, 0); }
      if (c.check === 2) fill(dc, { l: bx + 1, t: by + 1, r: bx + box - 1, b: by + box - 1 }, SYSCOLORS[17]);
    }
    const tx = left ? box + 4 : 0, ty = (rc.b - f.cell) >> 1;
    drawLabel(dc, text, ul, tx, ty, f, textCol, null, dc.bkMode === 2 ? dc.bk : null);
    if (c.focus && text) focusRect(dc, { l: tx - 1, t: ty, r: tx + tw + 1, b: ty + f.cell });
    void saveMode;
  }
  /** label text in client coordinates with the mnemonic underline */
  function drawLabel(dc, text, ul, x, y, f, color, clipClient = null, bg = null) {
    const col = gdi.devColor(dc, color);
    const clip = clipClient ? dev(dc, clipClient) : null;
    sys.drawStringDev(dc, dc.ox + x, dc.oy + y, text, col, bg === null ? null : gdi.devColor(dc, bg), f, clip);
    if (ul >= 0 && ul < text.length) { const ux = x + T.extent(f, text.slice(0, ul)); fill(dc, { l: ux, t: y + f.ascent + 1, r: ux + T.charWidth(f, text[ul]), b: y + f.ascent + 2 }, color); }
  }

  // ---------------- STATIC ----------------
  const staticProc = wrapDefault((hwnd, msg, wp, lp) => {
    const w = W(hwnd); if (!w) return 0;
    if (!w.ctl) w.ctl = {};
    const t = w.style & 0xf;
    const tm = textMsgs(w, msg, wp, lp); if (tm !== undefined) return tm;
    switch (msg) {
      case WM.CREATE:
        if (t === 3) {   // SS_ICON: window text names the icon resource
          const name = w.text.startsWith('#') ? parseInt(w.text.slice(1), 10) : w.text;
          const scratch = typeof name === 'number' ? name : (() => { const p = sys.scratch(64); m.putStr(p, name, 64); return p; })();
          w.ctl.icon = H['USER.LoadIcon'](w.hInstance || (w.parent && w.parent.hInstance), scratch);
          U.setPos(w, { l: w.rect.l, t: w.rect.t, r: w.rect.l + 32, b: w.rect.t + 32 }, false);
        }
        return 0;
      case WM.PAINT: paint(w, (dc, hdc) => drawStatic(w, dc, hdc)); return 0;
      case WM.ERASEBKGND: return 1;
      case WM.SETTEXT: textSet(w, lp); redraw(w); return 1;
      case WM.ENABLE: redraw(w); return 0;
      case WM.NCHITTEST: return 0xffffffff;          // HTTRANSPARENT
      case WM.GETDLGCODE: return DLGC.STATIC;
      case 0x400: { const o = w.ctl.icon || 0; w.ctl.icon = wp; redraw(w); return o; }   // STM_SETICON
      case 0x401: return w.ctl.icon || 0;            // STM_GETICON
    }
    return undefined;
  });
  function drawStatic(w, dc, hdc) {
    const t = w.style & 0xf, rc = clientRect(w);
    if (t >= 4 && t <= 9) {
      const cr = [SYSCOLORS[6], SYSCOLORS[1], SYSCOLORS[5]][(t - 4) % 3];
      if (t <= 6) fill(dc, rc, cr); else frame(dc, rc, cr);
      return;
    }
    const hbr = ctlColor(w, hdc, CTL.STATIC);
    if (t === 3) { fillBrush(dc, rc, hbr); if (w.ctl.icon) sys.drawIcon(dc, 0, 0, w.ctl.icon); return; }
    fillBrush(dc, rc, hbr);
    useFont(w, dc);
    if (!enabled(w)) dc.text = SYSCOLORS[17];
    let fmt = 0x10 | 0x40;                         // DT_WORDBREAK | DT_EXPANDTABS
    if (t === 1) fmt |= 1; else if (t === 2) fmt |= 2;
    if (t === 0xb) fmt = 0x20; if (t === 0xc) fmt = 0x40;
    if (w.style & 0x80) fmt |= 0x800;              // SS_NOPREFIX
    sys.drawText(dc, w.text, rc, fmt);
  }

  // ---------------- EDIT ----------------
  const ES = { CENTER: 1, RIGHT: 2, MULTILINE: 4, UPPERCASE: 8, LOWERCASE: 0x10, PASSWORD: 0x20, AUTOVSCROLL: 0x40, AUTOHSCROLL: 0x80,
    NOHIDESEL: 0x100, OEMCONVERT: 0x400, READONLY: 0x800, WANTRETURN: 0x1000 };
  let clipboardText = '';
  sys.clipboard = { get: () => clipboardText, set: s => { clipboardText = s; } };
  function edInit(w) {
    w.ctl = { text: w.text || '', s: 0, e: 0, x: 0, top: 0, limit: 30000, modified: false, undo: null, pass: (w.style & ES.PASSWORD) ? 0x2a : 0, focus: false, drag: false };
    w.text = '';
  }
  const ml = w => (w.style & ES.MULTILINE) !== 0;
  function edMargins(w) { return { l: ml(w) ? 1 : 1, t: 0 }; }
  /** multiline layout: array of {start, end} (end excludes the line break) */
  function edLines(w, f) {
    const c = w.ctl, s = c.text, out = [];
    const wrap = ml(w) && !(w.style & ES.AUTOHSCROLL);
    const width = clientRect(w).r - 2;
    let i = 0;
    for (;;) {
      let j = s.indexOf('\r\n', i); let nl = j >= 0; if (j < 0) j = s.length;
      if (!wrap) { out.push({ start: i, end: j }); }
      else {
        let a = i;
        while (true) {
          let b = a, last = -1, x = 0;
          while (b < j) { x += T.charWidth(f, s[b]); if (x > width && b > a) break; if (s[b] === ' ') last = b; b++; }
          if (b >= j) { out.push({ start: a, end: j }); break; }
          const cut = last >= a ? last + 1 : b;
          out.push({ start: a, end: cut, soft: true }); a = cut;
        }
      }
      if (!nl) break; i = j + 2;
    }
    return out;
  }
  function edDisplay(w, s) { return w.ctl.pass ? String.fromCharCode(w.ctl.pass).repeat(s.length) : s; }
  function edFont(w) { const f = w.hFont && gdi.get(w.hFont) ? gdi.get(w.hFont) : gdi.get(gdi.stock[13]); return T.realize(f); }
  function edPosXY(w, pos) {
    const f = edFont(w), c = w.ctl;
    if (!ml(w)) return { x: T.extent(f, edDisplay(w, c.text.slice(0, pos))) - c.x + edAlignX(w, f), y: edTop(w, f), line: 0 };
    const lines = edLines(w, f); let li = lines.findIndex((L, k) => pos >= L.start && (pos <= L.end || (k + 1 < lines.length && pos < lines[k + 1].start)));
    if (li < 0) li = lines.length - 1;
    const L = lines[li];
    return { x: T.extent(f, c.text.slice(L.start, Math.min(pos, L.end))) - c.x + 1, y: (li - c.top) * f.cell, line: li };
  }
  function edAlignX(w, f) {
    const width = clientRect(w).r - 2, tw = T.extent(f, edDisplay(w, w.ctl.text));
    if (w.style & ES.CENTER) return Math.max(1, (width - tw) >> 1);
    if (w.style & ES.RIGHT) return Math.max(1, width - tw);
    return 1;
  }
  function edTop(w, f) { const h = clientRect(w).b; return Math.max(0, (h - f.cell) >> 1); }
  function edHit(w, x, y) {
    const f = edFont(w), c = w.ctl;
    const pick = (s0, s1, px) => { let best = s0, acc = 0; for (let k = s0; k < s1; k++) { const cw = T.charWidth(f, edDisplay(w, c.text[k])); if (px < acc + cw / 2) return k; acc += cw; best = k + 1; } return best; };
    if (!ml(w)) return pick(0, c.text.length, x + c.x - edAlignX(w, f));
    const lines = edLines(w, f); const li = Math.max(0, Math.min(lines.length - 1, c.top + Math.floor(y / f.cell)));
    return pick(lines[li].start, lines[li].end, x + c.x - 1);
  }
  function edScrollToCaret(w) {
    const f = edFont(w), c = w.ctl, rc = clientRect(w);
    if (!ml(w)) {
      if (!(w.style & ES.AUTOHSCROLL)) { c.x = 0; return; }
      const cx = T.extent(f, edDisplay(w, c.text.slice(0, c.e)));
      const width = rc.r - 3;
      if (cx - c.x > width) c.x = cx - width + Math.max(0, Math.floor(width / 3));
      if (cx < c.x) c.x = Math.max(0, cx - Math.floor(width / 3));
      return;
    }
    const p = edPosXY(w, c.e); const vis = Math.max(1, Math.floor(rc.b / f.cell));
    if (p.line < c.top) c.top = p.line; else if (p.line >= c.top + vis) c.top = p.line - vis + 1;
    edUpdateScroll(w);
  }
  function edUpdateScroll(w) {
    if (!ml(w) || !(w.style & WS.VSCROLL)) return;
    const f = edFont(w), n = edLines(w, f).length, vis = Math.max(1, Math.floor(clientRect(w).b / f.cell));
    w.scroll.v.min = 0; w.scroll.v.max = Math.max(0, n - 1); w.scroll.v.pos = w.ctl.top;
    if (w.style & WS.VSCROLL) redrawBar(w, 'v'); void vis;
  }
  function edCaret(w) {
    const c = w.ctl; if (!c.focus) return;
    const f = edFont(w); const p = edPosXY(w, c.e);
    H['USER.SetCaretPos'](p.x, p.y);
  }
  function edSetSel(w, s, e) {
    const c = w.ctl, n = c.text.length;
    if (s16(s) === -1) { s = e = c.e; }
    s = Math.max(0, Math.min(n, s)); e = e === 0xffff || s16(e) === -1 || e > n ? n : Math.max(0, e);
    c.s = s; c.e = e; edScrollToCaret(w); redraw(w); edCaret(w);
  }
  function edReplace(w, str, fromUser = true) {
    const c = w.ctl;
    if ((w.style & ES.READONLY) && fromUser) { sys.beep?.(); return false; }
    if (w.style & ES.UPPERCASE) str = str.toUpperCase(); else if (w.style & ES.LOWERCASE) str = str.toLowerCase();
    if (!ml(w)) str = str.replace(/\r?\n[\s\S]*/, '');
    const a = Math.min(c.s, c.e), b = Math.max(c.s, c.e);
    const room = c.limit - (c.text.length - (b - a));
    if (str.length > room) { str = str.slice(0, Math.max(0, room)); if (fromUser) { notify(w, 0x501); if (!str.length) { sys.beep?.(); return false; } } }   // EN_MAXTEXT
    // single line without ES_AUTOHSCROLL: text must fit
    c.undo = { text: c.text, s: c.s, e: c.e };
    c.text = c.text.slice(0, a) + str + c.text.slice(b);
    c.s = c.e = a + str.length; c.modified = true;
    if (!ml(w) && !(w.style & ES.AUTOHSCROLL)) {
      const f = edFont(w); if (T.extent(f, edDisplay(w, c.text)) > clientRect(w).r - 2 && fromUser) { c.text = c.undo.text; c.s = c.undo.s; c.e = c.undo.e; sys.beep?.(); return false; }
    }
    edScrollToCaret(w); redraw(w); edCaret(w);
    notify(w, 0x400); notify(w, 0x300);   // EN_UPDATE, EN_CHANGE
    return true;
  }
  function wordAt(s, i, dir) {
    const isW = ch => ch && !/\s/.test(ch);
    if (dir < 0) { let k = i; while (k > 0 && !isW(s[k - 1])) k--; while (k > 0 && isW(s[k - 1])) k--; return k; }
    let k = i; while (k < s.length && isW(s[k])) k++; while (k < s.length && !isW(s[k])) k++; return k;
  }
  const editProc = wrapDefault((hwnd, msg, wp, lp) => {
    const w = W(hwnd); if (!w) return 0;
    if (!w.ctl) edInit(w);
    const c = w.ctl;
    const tm = textMsgs(w, msg, wp, lp); if (tm !== undefined) { if (msg === WM.SETFONT) { edScrollToCaret(w); edCaret(w); } return tm; }
    const shift = (U.keys[0x10] & 0x80) !== 0, ctrl = (U.keys[0x11] & 0x80) !== 0;
    const move = (pos) => { if (shift) c.e = pos; else c.s = c.e = pos; edScrollToCaret(w); redraw(w); edCaret(w); };
    switch (msg) {
      case WM.NCCREATE: { const name = m.rd32(lp + 22); c.text = name && (name >>> 16) ? m.str(name) : ''; if (!ml(w)) c.text = c.text.replace(/\r?\n[\s\S]*/, ''); return 1; }
      case WM.CREATE: edUpdateScroll(w); return 0;
      case WM.PAINT: paint(w, (dc, hdc) => drawEdit(w, dc, hdc)); edCaret(w); return 0;
      case WM.ERASEBKGND: return 1;
      case WM.SIZE: edScrollToCaret(w); return 0;
      case WM.SETTEXT: c.text = lp ? m.str(lp) : ''; if (!ml(w)) c.text = c.text.replace(/\r?\n[\s\S]*/, ''); c.s = c.e = 0; c.x = 0; c.top = 0; c.modified = false; c.undo = null; edUpdateScroll(w); redraw(w); edCaret(w); if (!ml(w)) { notify(w, 0x400); notify(w, 0x300); } return 1;
      case WM.GETTEXT: return wp ? m.putStr(lp, c.text, wp) : 0;
      case WM.GETTEXTLENGTH: return c.text.length;
      case WM.ENABLE: redraw(w); return 0;
      case WM.GETDLGCODE: {
        let r = DLGC.WANTCHARS | DLGC.HASSETSEL | DLGC.WANTARROWS;
        if (ml(w)) { const q = lp ? U.readMsg(lp) : null; if (q && q.msg === WM.KEYDOWN && (q.wp & 0xff) === 0x0d && (w.style & ES.WANTRETURN)) r |= DLGC.WANTALLKEYS; }
        return r;
      }
      case WM.SETFOCUS: {
        c.focus = true; const f = edFont(w);
        H['USER.CreateCaret'](hwnd, 0, 1, f.cell); edCaret(w); H['USER.ShowCaret'](hwnd);
        redraw(w); notify(w, 0x100); return 0;   // EN_SETFOCUS
      }
      case WM.KILLFOCUS: c.focus = false; H['USER.DestroyCaret'](); if (!(w.style & ES.NOHIDESEL)) redraw(w); notify(w, 0x200); return 0;
      case WM.LBUTTONDOWN: {
        if (!c.focus) U.setFocus(hwnd);
        const p = edHit(w, s16(lp & 0xffff), s16(lp >>> 16));
        if (shift) c.e = p; else c.s = c.e = p;
        c.drag = true; U.capture = hwnd; edScrollToCaret(w); redraw(w); edCaret(w); return 0;
      }
      case WM.LBUTTONDBLCLK: { const p = edHit(w, s16(lp & 0xffff), s16(lp >>> 16)); c.s = wordAt(c.text, Math.min(c.text.length, p + 1), -1); c.e = wordAt(c.text, c.s, 1); redraw(w); edCaret(w); return 0; }
      case WM.MOUSEMOVE: if (c.drag) { const p = edHit(w, s16(lp & 0xffff), s16(lp >>> 16)); if (p !== c.e) { c.e = p; edScrollToCaret(w); redraw(w); edCaret(w); } } return 0;
      case WM.LBUTTONUP: if (c.drag) { c.drag = false; if (U.capture === hwnd) U.capture = 0; } return 0;
      case WM.KEYDOWN: {
        const vk = wp & 0xff, f = edFont(w);
        switch (vk) {
          case 0x25: move(ctrl ? wordAt(c.text, c.e, -1) : Math.max(0, c.e - (c.text.slice(c.e - 2, c.e) === '\r\n' ? 2 : 1))); return 0;
          case 0x27: move(ctrl ? wordAt(c.text, c.e, 1) : Math.min(c.text.length, c.e + (c.text.slice(c.e, c.e + 2) === '\r\n' ? 2 : 1))); return 0;
          case 0x24: if (!ml(w) || ctrl) move(0); else { const L = edLines(w, f)[edPosXY(w, c.e).line]; move(L.start); } return 0;
          case 0x23: if (!ml(w) || ctrl) move(c.text.length); else { const L = edLines(w, f)[edPosXY(w, c.e).line]; move(L.end); } return 0;
          case 0x26: case 0x28: case 0x21: case 0x22: {
            if (!ml(w)) return 0;
            const p = edPosXY(w, c.e), vis = Math.max(1, Math.floor(clientRect(w).b / f.cell));
            const d = vk === 0x26 ? -1 : vk === 0x28 ? 1 : vk === 0x21 ? -vis : vis;
            const lines = edLines(w, f); const li = Math.max(0, Math.min(lines.length - 1, p.line + d));
            const y = (li - c.top) * f.cell; move(edHit(w, p.x, y)); return 0;
          }
          case 0x2e: if (shift) { sys.clipboard.set(c.text.slice(Math.min(c.s, c.e), Math.max(c.s, c.e))); }
            if (c.s === c.e) { if (c.e < c.text.length) { c.e += c.text.slice(c.e, c.e + 2) === '\r\n' ? 2 : 1; } else return 0; }
            edReplace(w, ''); return 0;
          case 0x2d: if (shift) edReplace(w, sys.clipboard.get()); else if (ctrl) sys.clipboard.set(c.text.slice(Math.min(c.s, c.e), Math.max(c.s, c.e))); return 0;
        }
        return 0;
      }
      case WM.CHAR: {
        const ch = wp & 0xff;
        if (ch === 8) { if (c.s === c.e) { if (!c.e) return 0; c.s = c.e - (c.text.slice(c.e - 2, c.e) === '\r\n' ? 2 : 1); } edReplace(w, ''); return 0; }
        if (ch === 3) { sys.clipboard.set(c.text.slice(Math.min(c.s, c.e), Math.max(c.s, c.e))); return 0; }
        if (ch === 0x18) { sys.clipboard.set(c.text.slice(Math.min(c.s, c.e), Math.max(c.s, c.e))); edReplace(w, ''); return 0; }
        if (ch === 0x16) { edReplace(w, sys.clipboard.get()); return 0; }
        if (ch === 0x1a) { if (c.undo) { const u = c.undo; c.undo = { text: c.text, s: c.s, e: c.e }; c.text = u.text; c.s = u.s; c.e = u.e; redraw(w); edCaret(w); notify(w, 0x300); } return 0; }
        if (ch === 0x0d) { if (ml(w)) edReplace(w, '\r\n'); return 0; }
        if (ch === 9) { if (ml(w)) edReplace(w, '\t'); return 0; }
        if (ch < 0x20) return 0;
        edReplace(w, sys.cp1252(ch)); return 0;
      }
      case WM.VSCROLL: {
        if (!ml(w)) return 0;
        const f = edFont(w), n = edLines(w, f).length, vis = Math.max(1, Math.floor(clientRect(w).b / f.cell));
        const code = wp & 0xffff; let top = c.top;
        if (code === 0) top--; else if (code === 1) top++; else if (code === 2) top -= vis; else if (code === 3) top += vis; else if (code === 5 || code === 4) top = s16(lp & 0xffff);
        c.top = Math.max(0, Math.min(Math.max(0, n - 1), top)); edUpdateScroll(w); redraw(w); edCaret(w); return 0;
      }
      // EM_* (WM_USER based in Windows 3.1)
      case 0x400: return mkLong(Math.min(c.s, c.e), Math.max(c.s, c.e));                    // EM_GETSEL
      case 0x401: { const a = lp & 0xffff, b = lp >>> 16; edSetSel(w, a, b); return 1; }       // EM_SETSEL (lParam: start, end)
      case 0x402: { const r = clientRect(w); U.wrRect(lp, { l: 1, t: 0, r: r.r - 1, b: r.b }); return 0; }   // EM_GETRECT
      case 0x403: case 0x404: return 0;                                                        // EM_SETRECT(NP)
      case 0x405: return editProc(hwnd, WM.VSCROLL, wp, 0);                                    // EM_SCROLL
      case 0x406: { c.top = Math.max(0, c.top + s16(lp & 0xffff)); edUpdateScroll(w); redraw(w); edCaret(w); return 1; }   // EM_LINESCROLL
      case 0x408: return c.modified ? 1 : 0;                                                   // EM_GETMODIFY
      case 0x409: c.modified = !!wp; return 0;                                                 // EM_SETMODIFY
      case 0x40a: return ml(w) ? edLines(w, edFont(w)).length : 1;                             // EM_GETLINECOUNT
      case 0x40b: { if (!ml(w)) return 0; const L = edLines(w, edFont(w)); const li = s16(wp) === -1 ? edPosXY(w, c.e).line : wp; return li < L.length ? L[li].start : LB_ERR; }   // EM_LINEINDEX
      case 0x40c: case 0x40d: return 0;                                                        // EM_SETHANDLE / EM_GETHANDLE (not used by the game)
      case 0x411: { if (!ml(w)) return c.text.length; const L = edLines(w, edFont(w)); const li = s16(wp) === -1 ? edPosXY(w, c.e).line : edPosXY(w, wp).line; return L[li].end - L[li].start; }   // EM_LINELENGTH
      case 0x412: edReplace(w, lp ? m.str(lp) : '', false); return 0;                          // EM_REPLACESEL
      case 0x414: {                                                                            // EM_GETLINE
        const L = ml(w) ? edLines(w, edFont(w))[wp] : { start: 0, end: c.text.length }; if (!L) return 0;
        const max = m.rd16(lp); const s = c.text.slice(L.start, L.end).slice(0, max);
        for (let k = 0; k < s.length; k++) m.wr8(lp + k, sys.toCP1252(s.charCodeAt(k))); return s.length;
      }
      case 0x415: c.limit = wp ? wp : 30000; return 0;                                         // EM_LIMITTEXT
      case 0x416: return c.undo ? 1 : 0;                                                       // EM_CANUNDO
      case 0x417: return editProc(hwnd, WM.CHAR, 0x1a, 0) , 1;                                 // EM_UNDO
      case 0x418: return 1;                                                                    // EM_FMTLINES
      case 0x419: return ml(w) ? edPosXY(w, s16(wp) === -1 ? c.e : wp).line : 0;              // EM_LINEFROMCHAR
      case 0x41c: c.pass = wp & 0xff; redraw(w); return 1;                                     // EM_SETPASSWORDCHAR
      case 0x41d: c.undo = null; return 0;                                                     // EM_EMPTYUNDOBUFFER
      case 0x41e: return c.top;                                                                // EM_GETFIRSTVISIBLELINE
      case 0x41f: if (wp) w.style |= ES.READONLY; else w.style &= ~ES.READONLY; return 1;     // EM_SETREADONLY
      case 0x300: case 0x301: case 0x302: case 0x303: {                                        // WM_CUT / COPY / PASTE / CLEAR
        const sel = c.text.slice(Math.min(c.s, c.e), Math.max(c.s, c.e));
        if (msg !== 0x302 && msg !== 0x303) sys.clipboard.set(sel);
        if (msg === 0x300 || msg === 0x303) edReplace(w, ''); if (msg === 0x302) edReplace(w, sys.clipboard.get()); return 0;
      }
      case 0x304: return editProc(hwnd, WM.CHAR, 0x1a, 0);                                     // WM_UNDO
    }
    return undefined;
  });
  function drawEdit(w, dc, hdc) {
    const c = w.ctl, rc = clientRect(w);
    const hbr = ctlColor(w, hdc, CTL.EDIT);
    fillBrush(dc, rc, hbr);
    const f = useFont(w, dc);
    const fg = enabled(w) ? dc.text : SYSCOLORS[17], bg = dc.bk;
    const showSel = c.focus || (w.style & ES.NOHIDESEL);
    const a = Math.min(c.s, c.e), b = Math.max(c.s, c.e);
    const drawRun = (s0, s1, x, y) => {
      // three runs: before, selected, after
      const parts = [[s0, Math.max(s0, Math.min(a, s1)), false], [Math.max(s0, a), Math.min(s1, b), true], [Math.max(s0, Math.min(b, s1)), s1, false]];
      for (const [p0, p1, sel] of parts) {
        if (p1 <= p0) continue;
        const str = edDisplay(w, c.text.slice(p0, p1)).replace(/\t/g, '        ');
        const hi = sel && showSel;
        sys.drawStringDev(dc, dc.ox + x, dc.oy + y, str, gdi.devColor(dc, hi ? SYSCOLORS[14] : fg), hi ? gdi.devColor(dc, SYSCOLORS[13]) : (dc.bkMode === 2 ? gdi.devColor(dc, bg) : null), f, dev(dc, { l: 1, t: 0, r: rc.r - 1, b: rc.b }));
        x += T.extent(f, str);
      }
    };
    if (!ml(w)) drawRun(0, c.text.length, edAlignX(w, f) - c.x, edTop(w, f));
    else { const L = edLines(w, f); for (let li = c.top, y = 0; li < L.length && y < rc.b; li++, y += f.cell) drawRun(L[li].start, L[li].end, 1 - c.x, y); }
  }

  // ---------------- LISTBOX ----------------
  const LBS = { NOTIFY: 1, SORT: 2, NOREDRAW: 4, MULTIPLESEL: 8, OWNERDRAWFIXED: 0x10, OWNERDRAWVARIABLE: 0x20, HASSTRINGS: 0x40,
    USETABSTOPS: 0x80, NOINTEGRALHEIGHT: 0x100, MULTICOLUMN: 0x200, WANTKEYBOARDINPUT: 0x400, EXTENDEDSEL: 0x800, DISABLENOSCROLL: 0x1000 };
  function lbInit(w) { w.ctl = { items: [], top: 0, sel: -1, caret: 0, focus: false, tabs: null, anchor: 0, drag: false }; }
  const lbMulti = w => (w.style & (LBS.MULTIPLESEL | LBS.EXTENDEDSEL)) !== 0;
  const lbOwner = w => (w.style & (LBS.OWNERDRAWFIXED | LBS.OWNERDRAWVARIABLE)) !== 0;
  const lbStrings = w => !lbOwner(w) || (w.style & LBS.HASSTRINGS);
  function lbItemH(w) {
    if (w.ctl.itemH) return w.ctl.itemH;
    if (lbOwner(w)) {
      const p = sys.scratch(16); m.wr16(p, 2); m.wr16(p + 2, w.id); m.wr16(p + 4, 0); m.wr16(p + 6, 0); m.wr16(p + 8, edFont(w).cell); m.wr32(p + 10, 0);
      if (w.parent) send(w.parent.hwnd, WM.MEASUREITEM, 0, p);
      w.ctl.itemH = m.rd16(p + 8) || edFont(w).cell; return w.ctl.itemH;
    }
    return edFont(w).cell;
  }
  const lbVisible = w => Math.max(1, Math.floor(clientRect(w).b / lbItemH(w)));
  function lbUpdateScroll(w) {
    if (!(w.style & WS.VSCROLL)) { if (!w.ctl.hadV) return; }
    const n = w.ctl.items.length, vis = lbVisible(w);
    const need = n > vis;
    w.ctl.hadV = true;
    if (need || (w.style & LBS.DISABLENOSCROLL)) { w.scroll.v.min = 0; w.scroll.v.max = Math.max(0, n - vis); w.scroll.v.pos = w.ctl.top; showBar(w, 'v', true); redrawBar(w, 'v'); }
    else { w.scroll.v.min = w.scroll.v.max = w.scroll.v.pos = 0; showBar(w, 'v', false); }
  }
  function lbCompare(w, a, b) {
    if (lbOwner(w) && !(w.style & LBS.HASSTRINGS)) {
      const p = sys.scratch(32); m.wr16(p, 2); m.wr16(p + 2, w.hwnd); m.wr16(p + 4, w.id); m.wr16(p + 6, 0); m.wr32(p + 8, a.data); m.wr16(p + 12, 0); m.wr32(p + 14, b.data);
      return s16(send(w.parent.hwnd, WM.COMPAREITEM, w.id, p));
    }
    const A = a.text.toUpperCase(), B = b.text.toUpperCase(); return A < B ? -1 : A > B ? 1 : 0;
  }
  function lbInsert(w, idx, lp) {
    const c = w.ctl;
    const it = { text: lbStrings(w) ? (lp ? m.str(lp) : '') : '', data: lbStrings(w) ? 0 : lp >>> 0, sel: false };
    if (idx < 0) {
      if (w.style & LBS.SORT) { idx = c.items.findIndex(x => lbCompare(w, it, x) < 0); if (idx < 0) idx = c.items.length; }
      else idx = c.items.length;
    }
    idx = Math.min(idx, c.items.length);
    c.items.splice(idx, 0, it);
    if (c.sel >= idx) c.sel++;
    lbUpdateScroll(w); if (!(w.style & LBS.NOREDRAW)) redraw(w);
    return idx;
  }
  function lbSetSel(w, i, notifyIt = false) {
    const c = w.ctl; i = Math.max(-1, Math.min(c.items.length - 1, i));
    const changed = c.sel !== i; c.sel = i; if (i >= 0) c.caret = i;
    if (i >= 0) lbEnsureVisible(w, i);
    redraw(w);
    if (changed && notifyIt && (w.style & LBS.NOTIFY)) notify(w, 1);   // LBN_SELCHANGE
  }
  function lbEnsureVisible(w, i) {
    const c = w.ctl, vis = lbVisible(w);
    if (i < c.top) c.top = i; else if (i >= c.top + vis) c.top = i - vis + 1;
    c.top = Math.max(0, Math.min(c.top, Math.max(0, c.items.length - vis)));
    if (w.style & WS.VSCROLL) { w.scroll.v.pos = c.top; redrawBar(w, 'v'); }
  }
  function lbHit(w, y) { const i = w.ctl.top + Math.floor(y / lbItemH(w)); return i >= 0 && i < w.ctl.items.length ? i : -1; }
  const listboxProc = wrapDefault((hwnd, msg, wp, lp) => {
    const w = W(hwnd); if (!w) return 0;
    if (!w.ctl) lbInit(w);
    const c = w.ctl, n = c.items.length;
    const tm = textMsgs(w, msg, wp, lp); if (tm !== undefined) { if (msg === WM.SETFONT) { c.itemH = 0; lbUpdateScroll(w); } return tm; }
    const err = LB_ERR;
    switch (msg) {
      case WM.CREATE: {
        if (!(w.style & LBS.NOINTEGRALHEIGHT)) { /* integral height applied after WM_SETFONT by the dialog manager */ }
        lbUpdateScroll(w); return 0;
      }
      case WM.PAINT: paint(w, (dc, hdc) => drawListbox(w, dc, hdc)); return 0;
      case WM.ERASEBKGND: return 1;
      case WM.ENABLE: redraw(w); return 0;
      case WM.GETDLGCODE: return DLGC.WANTARROWS | DLGC.WANTCHARS;
      case WM.SETFOCUS: c.focus = true; redraw(w); if (w.style & LBS.NOTIFY) notify(w, 4); return 0;
      case WM.KILLFOCUS: c.focus = false; redraw(w); if (w.style & LBS.NOTIFY) notify(w, 5); return 0;
      case WM.LBUTTONDOWN: {
        if (!c.focus) U.setFocus(hwnd);
        const i = lbHit(w, s16(lp >>> 16)); if (i < 0) return 0;
        if (lbMulti(w)) { c.items[i].sel = !c.items[i].sel; c.caret = i; redraw(w); if (w.style & LBS.NOTIFY) notify(w, 1); }
        else lbSetSel(w, i, true);
        c.drag = true; U.capture = hwnd; return 0;
      }
      case WM.MOUSEMOVE: if (c.drag && !lbMulti(w)) { const y = s16(lp >>> 16); let i = lbHit(w, Math.max(0, Math.min(clientRect(w).b - 1, y))); if (y < 0) i = Math.max(0, c.top - 1); if (y >= clientRect(w).b) i = Math.min(n - 1, c.top + lbVisible(w)); if (i >= 0 && i !== c.sel) lbSetSel(w, i, true); } return 0;
      case WM.LBUTTONUP: if (c.drag) { c.drag = false; if (U.capture === hwnd) U.capture = 0; } return 0;
      case WM.LBUTTONDBLCLK: { const i = lbHit(w, s16(lp >>> 16)); if (i >= 0 && !lbMulti(w)) lbSetSel(w, i, true); if (i >= 0 && (w.style & LBS.NOTIFY)) notify(w, 2); return 0; }   // LBN_DBLCLK
      case WM.KEYDOWN: {
        const vk = wp & 0xff;
        if ((w.style & LBS.WANTKEYBOARDINPUT) && w.parent) { const r = s16(send(w.parent.hwnd, WM.VKEYTOITEM, vk, mkLong(hwnd, c.caret))); if (r === -2) return 0; if (r >= 0) { lbSetSel(w, r, true); return 0; } }
        const cur = lbMulti(w) ? c.caret : c.sel, vis = lbVisible(w);
        let i = cur;
        if (vk === 0x26) i = cur - 1; else if (vk === 0x28) i = cur + 1; else if (vk === 0x21) i = cur - vis + 1; else if (vk === 0x22) i = cur + vis - 1;
        else if (vk === 0x24) i = 0; else if (vk === 0x23) i = n - 1;
        else if (vk === 0x20 && lbMulti(w) && cur >= 0) { c.items[cur].sel = !c.items[cur].sel; redraw(w); if (w.style & LBS.NOTIFY) notify(w, 1); return 0; }
        else return 0;
        i = Math.max(0, Math.min(n - 1, i));
        if (lbMulti(w)) { c.caret = i; lbEnsureVisible(w, i); redraw(w); } else lbSetSel(w, i, true);
        return 0;
      }
      case WM.CHAR: {
        const ch = sys.cp1252(wp & 0xff).toUpperCase();
        if (lbOwner(w) && !(w.style & LBS.HASSTRINGS)) { const r = s16(send(w.parent.hwnd, WM.CHARTOITEM, wp, mkLong(hwnd, c.caret))); if (r >= 0) lbSetSel(w, r, true); return 0; }
        for (let k = 1; k <= n; k++) { const i = (Math.max(0, c.sel) + k) % n; if (c.items[i].text.toUpperCase().startsWith(ch)) { lbSetSel(w, i, true); break; } }
        return 0;
      }
      case WM.VSCROLL: {
        const code = wp & 0xffff, vis = lbVisible(w); let top = c.top;
        if (code === 0) top--; else if (code === 1) top++; else if (code === 2) top -= vis - 1; else if (code === 3) top += vis - 1; else if (code === 5 || code === 4) top = s16(lp & 0xffff); else if (code === 6) top = 0; else if (code === 7) top = n;
        c.top = Math.max(0, Math.min(Math.max(0, n - vis), top)); w.scroll.v.pos = c.top; redrawBar(w, 'v'); redraw(w); return 0;
      }
      case 0x401: return lbInsert(w, -1, lp);                                                  // LB_ADDSTRING
      case 0x402: return lbInsert(w, s16(wp) === -1 ? n : wp, lp);                            // LB_INSERTSTRING
      case 0x403: { if (wp >= n) return err; c.items.splice(wp, 1); if (c.sel === wp) c.sel = -1; else if (c.sel > wp) c.sel--; lbUpdateScroll(w); redraw(w); return c.items.length; }   // LB_DELETESTRING
      case 0x405: c.items = []; c.sel = -1; c.top = 0; c.caret = 0; lbUpdateScroll(w); redraw(w); return 0;   // LB_RESETCONTENT
      case 0x406: { if (!lbMulti(w)) return err; const i = s16(lp & 0xffff); if (i === -1) c.items.forEach(x => { x.sel = !!wp; }); else if (c.items[i]) c.items[i].sel = !!wp; else return err; redraw(w); return 0; }   // LB_SETSEL
      case 0x407: { if (lbMulti(w)) return err; const i = s16(wp); if (i >= n) return err; lbSetSel(w, i); return i < 0 ? err : 0; }   // LB_SETCURSEL
      case 0x408: { const it = c.items[wp]; if (!it) return err; return lbMulti(w) ? (it.sel ? 1 : 0) : (wp === c.sel ? 1 : 0); }   // LB_GETSEL
      case 0x409: return lbMulti(w) ? c.caret : (c.sel < 0 ? err : c.sel);                    // LB_GETCURSEL
      case 0x40a: { const it = c.items[wp]; if (!it) return err; if (!lbStrings(w)) { m.wr32(lp, it.data); return 4; } return m.putStr(lp, it.text, it.text.length + 1); }   // LB_GETTEXT
      case 0x40b: { const it = c.items[wp]; return it ? (lbStrings(w) ? it.text.length : 4) : err; }   // LB_GETTEXTLEN
      case 0x40c: return n;                                                                    // LB_GETCOUNT
      case 0x40d: { const i = lbFind(w, s16(wp), lp ? m.str(lp) : '', false); if (i < 0) return err; lbSetSel(w, i); return i; }   // LB_SELECTSTRING
      case 0x40e: return lbDir(w, wp, lp ? m.str(lp) : '*.*');                                 // LB_DIR
      case 0x40f: return c.top;                                                                // LB_GETTOPINDEX
      case 0x410: { const i = lbFind(w, s16(wp), lp ? m.str(lp) : '', false); return i < 0 ? err : i; }   // LB_FINDSTRING
      case 0x411: return lbMulti(w) ? c.items.filter(x => x.sel).length : err;                 // LB_GETSELCOUNT
      case 0x412: { if (!lbMulti(w)) return err; let k = 0; c.items.forEach((x, i) => { if (x.sel && k < wp) m.wr16(lp + 2 * k++, i); }); return k; }   // LB_GETSELITEMS
      case 0x413: c.tabs = wp ? Array.from({ length: wp }, (_, i) => m.rd16s(lp + 2 * i)) : null; return 1;   // LB_SETTABSTOPS
      case 0x414: return 0; case 0x415: return 0; case 0x416: return 0;                        // horizontal extent, column width
      case 0x418: { c.top = Math.max(0, Math.min(wp, Math.max(0, n - 1))); lbUpdateScroll(w); redraw(w); return 0; }   // LB_SETTOPINDEX
      case 0x419: { const ih = lbItemH(w); U.wrRect(lp, { l: 0, t: (wp - c.top) * ih, r: clientRect(w).r, b: (wp - c.top + 1) * ih }); return 0; }   // LB_GETITEMRECT
      case 0x41a: { const it = c.items[wp]; return it ? it.data : err; }                      // LB_GETITEMDATA
      case 0x41b: { const it = c.items[wp]; if (!it) return err; it.data = lp >>> 0; return 0; }   // LB_SETITEMDATA
      case 0x41c: { if (!lbMulti(w)) return err; for (let i = lp & 0xffff; i <= (lp >>> 16) && i < n; i++) c.items[i].sel = !!wp; redraw(w); return 0; }   // LB_SELITEMRANGE
      case 0x41f: c.caret = Math.max(0, Math.min(n - 1, wp)); lbEnsureVisible(w, c.caret); redraw(w); return 0;   // LB_SETCARETINDEX
      case 0x420: return c.caret;                                                              // LB_GETCARETINDEX
      case 0x421: c.itemH = lp & 0xff; lbUpdateScroll(w); redraw(w); return 0;                 // LB_SETITEMHEIGHT
      case 0x422: return lbItemH(w);                                                           // LB_GETITEMHEIGHT
      case 0x423: { const i = lbFind(w, s16(wp), lp ? m.str(lp) : '', true); return i < 0 ? err : i; }   // LB_FINDSTRINGEXACT
    }
    return undefined;
  });
  function lbFind(w, start, s, exact) {
    const c = w.ctl, n = c.items.length; const S = s.toUpperCase();
    for (let k = 1; k <= n; k++) {
      const i = ((start < 0 ? -1 : start) + k) % n; const it = c.items[i];
      if (!lbStrings(w)) { if (it.data === (m.rd32 ? 0 : 0)) return i; continue; }
      const T2 = it.text.toUpperCase(); if (exact ? T2 === S : T2.startsWith(S)) return i;
    }
    return -1;
  }
  function lbDir(w, attr, spec) {
    let last = LB_ERR;
    const full = sys.vfs.norm(spec, m.dos.cwd);
    let files = sys.vfs.list(full, attr) || [];
    if (attr & 0x10) { const dirs = sys.vfs.list(full.slice(0, full.lastIndexOf('\\') + 1) + '*.*', 0x10).filter(f => f.attr & 0x10); files = files.filter(f => !(f.attr & 0x10)).concat(dirs); if (full.length > 3 && full.lastIndexOf('\\') > 2) files.unshift({ name: '..', attr: 0x10 }); }
    if (attr & 0x8000) files = files.filter(f => (f.attr & 0x10) && (attr & 0x10));
    for (const f of files) last = lbInsert(w, -1, (() => { const p = sys.scratch(80); m.putStr(p, (f.attr & 0x10) ? '[' + f.name.toLowerCase() + ']' : f.name.toLowerCase(), 80); return p; })());
    if (attr & 0x4000) for (const d of ['a', 'c', 'd']) last = lbInsert(w, -1, (() => { const p = sys.scratch(16); m.putStr(p, '[-' + d + '-]', 16); return p; })());
    return last;
  }
  function drawListbox(w, dc, hdc) {
    const c = w.ctl, rc = clientRect(w);
    const hbr = ctlColor(w, hdc, CTL.LISTBOX);
    const f = useFont(w, dc);
    const ih = lbItemH(w);
    fillBrush(dc, rc, hbr);
    const fg = enabled(w) ? dc.text : SYSCOLORS[17], bg = dc.bk;
    for (let i = c.top, y = 0; i < c.items.length && y < rc.b; i++, y += ih) {
      const it = c.items[i]; const sel = lbMulti(w) ? it.sel : i === c.sel;
      const r = { l: 0, t: y, r: rc.r, b: y + ih };
      if (lbOwner(w)) {
        const p = sys.scratch(32);
        m.wr16(p, 2); m.wr16(p + 2, w.id); m.wr16(p + 4, i); m.wr16(p + 6, 1 /* ODA_DRAWENTIRE */); m.wr16(p + 8, (sel ? 1 : 0) | (c.focus && i === c.caret ? 0x10 : 0));
        m.wr16(p + 10, w.hwnd); m.wr16(p + 12, hdc); U.wrRect(p + 14, r); m.wr32(p + 22, it.data);
        send(w.parent.hwnd, WM.DRAWITEM, w.id, p);
        continue;
      }
      if (sel) fill(dc, r, SYSCOLORS[13]);
      const color = sel ? SYSCOLORS[14] : fg;
      let x = 2;
      const parts = (w.style & LBS.USETABSTOPS) ? it.text.split('\t') : [it.text];
      parts.forEach((t, k) => {
        if (k > 0) { const stops = (c.tabs || [32]).map(v => Math.round(v * 6 / 4)); let next = null; for (const st of stops) if (st > x) { next = st; break; } if (next === null) { const step = stops.length === 1 ? stops[0] : 48; next = (Math.floor(x / step) + 1) * step; } x = next; }
        sys.drawStringDev(dc, dc.ox + x, dc.oy + y + ((ih - f.cell) >> 1), t, gdi.devColor(dc, color), sel ? null : (dc.bkMode === 2 ? gdi.devColor(dc, bg) : null), f, dev(dc, r));
        x += T.extent(f, t);
      });
      if (c.focus && i === c.caret) focusRect(dc, r);
    }
    if (c.focus && !c.items.length) focusRect(dc, { l: 0, t: 0, r: rc.r, b: ih });
  }

  // ---------------- SCROLLBAR control ----------------
  const scrollbarProc = wrapDefault((hwnd, msg, wp, lp) => {
    const w = W(hwnd); if (!w) return 0;
    if (!w.ctl) w.ctl = { sb: { min: 0, max: 0, pos: 0 } };
    switch (msg) {
      case WM.PAINT: paint(w, dc => { const g = sbGeom(w, 'ctl'); drawScrollBar(dc, g); }); return 0;
      case WM.ERASEBKGND: return 1;
      case WM.LBUTTONDOWN: case WM.LBUTTONDBLCLK: trackScroll(w, 'ctl'); return 0;
      case WM.GETDLGCODE: return DLGC.WANTARROWS;
    }
    return undefined;
  });

  sysClass('BUTTON', buttonProc, 0x0080 | 0x0008);
  sysClass('STATIC', staticProc, 0x0080);
  sysClass('EDIT', editProc, 0x0008, 0, 0);
  sysClass('LISTBOX', listboxProc, 0x0008);
  sysClass('SCROLLBAR', scrollbarProc, 0x0008);

  // ================= dialog manager =================
  const DWL = { MSGRESULT: 0, DLGPROC: 4, USER: 8 };
  const rdExtra32 = (w, o) => (w.extra[o] | (w.extra[o + 1] << 8) | (w.extra[o + 2] << 16) | (w.extra[o + 3] << 24)) >>> 0;
  const wrExtra32 = (w, o, v) => { w.extra[o] = v; w.extra[o + 1] = v >> 8; w.extra[o + 2] = v >> 16; w.extra[o + 3] = v >>> 24; };
  const SPECIAL = new Set([WM.CTLCOLOR, WM.COMPAREITEM, WM.VKEYTOITEM, WM.CHARTOITEM, WM.QUERYDRAGICON, WM.INITDIALOG]);
  function defDlgProc(hwnd, msg, wp, lp) {
    const w = W(hwnd); if (!w) return 0;
    if (!w.dlg) w.dlg = { defId: 1, font: 0, ended: false, result: 0, focus: 0 };
    const proc = w.extra.length >= 8 ? rdExtra32(w, DWL.DLGPROC) : 0;
    if (proc) {
      wrExtra32(w, DWL.MSGRESULT, 0);
      const r = U.callProc(proc, hwnd, msg, wp, lp);
      if (!W(hwnd)) return 0;
      if (SPECIAL.has(msg)) { if (r & 0xffff) return r; }
      else if (r & 0xffff) return rdExtra32(w, DWL.MSGRESULT);
    }
    switch (msg) {
      case WM.ERASEBKGND: {
        const dc = gdi.dc(wp); if (!dc) return 1;
        const hbr = send(hwnd, WM.CTLCOLOR, wp, mkLong(hwnd, CTL.DLG)) & 0xffff;
        gdi.patBltDev(dc, gdi.clipOf(dc).box(), hbr || sys.sysBrush(5), 0xf00021);
        return 1;
      }
      case WM.ACTIVATE:
        if (wp & 0xffff) {
          const cur = W(U.focus);
          if (cur && cur !== w && U.isDescendant(cur, w)) return 0;      // focus already inside (set by WM_INITDIALOG)
          const f = W(w.dlg.focus); if (f && U.isDescendant(f, w) && !(f.style & WS.DISABLED)) U.setFocus(f.hwnd); else { const t = nextTab(w, null, false); U.setFocus(t ? t.hwnd : hwnd); }
        }
        else if (U.focus && U.isDescendant(W(U.focus), w)) w.dlg.focus = U.focus;
        return 0;
      case WM.SETFOCUS: { const f = W(w.dlg.focus); if (f && U.isDescendant(f, w)) U.setFocus(f.hwnd); else { const t = nextTab(w, null, false); if (t) U.setFocus(t.hwnd); } return 0; }
      case WM.SHOWWINDOW: if (!wp && U.focus && U.isDescendant(W(U.focus), w)) w.dlg.focus = U.focus; return defWindowProc(hwnd, msg, wp, lp);
      case WM.CLOSE: { const cb = dlgItem(w, 2); if (!cb || enabled(cb)) U.post(hwnd, WM.COMMAND, 2, mkLong(cb ? cb.hwnd : 0, 0)); return 0; }
      case WM.NEXTDLGCTL: {
        let t;
        if (lp & 0xffff) t = W(wp); else t = nextTab(w, W(U.focus), !!wp);
        if (t) dlgSetFocus(w, t); return 0;
      }
      case 0x400: return w.dlg.defId ? mkLong(w.dlg.defId, 0x534b) : 0;    // DM_GETDEFID
      case 0x401: setDefId(w, wp); return 1;                                // DM_SETDEFID
      case WM.GETFONT: return w.dlg.font || 0;
      case WM.SETFONT: w.dlg.font = wp; return 0;
      case WM.NCDESTROY: if (w.dlg.ownFont) gdi.del(w.dlg.font); return 0;
      case WM.VKEYTOITEM: case WM.CHARTOITEM: case WM.COMPAREITEM: case WM.INITDIALOG: case WM.QUERYDRAGICON: return 0;
    }
    return defWindowProc(hwnd, msg, wp, lp);
  }
  H['USER.DefDlgProc'] = (h, msg, wp, lp) => defDlgProc(h, msg, wp, lp);
  const DLGCLASS = sysClass("#32770", defDlgProc, 0x0808 /* CS_SAVEBITS | CS_DBLCLKS */, 30);
  void DLGCLASS;

  function dlgItem(w, id) { return w.children.find(c => c.id === (id & 0xffff)) || null; }
  // dialog order is the z-order of the controls, top first: children[0] is the first control of the template, as a new
  // child window is linked at the bottom (user16.js createWindow)
  const creationOrder = w => w.children.slice();
  function tabbable(c) { return (c.style & WS.TABSTOP) && (c.style & WS.VISIBLE) && !(c.style & WS.DISABLED); }
  function nextTab(dlg, cur, prev) {
    const list = creationOrder(dlg); if (!list.length) return null;
    let i = cur ? list.indexOf(cur) : -1;
    for (let k = 0; k < list.length; k++) {
      i = prev ? (i <= 0 ? list.length - 1 : i - 1) : (i + 1) % list.length;
      if (tabbable(list[i])) return list[i];
    }
    return null;
  }
  function nextGroup(dlg, cur, prev) {
    const g = groupOf(cur).filter(c => (c.style & WS.VISIBLE) && !(c.style & WS.DISABLED));
    if (!g.length) return cur; let i = g.indexOf(cur);
    i = prev ? (i <= 0 ? g.length - 1 : i - 1) : (i + 1) % g.length; return g[i];
  }
  function dlgSetFocus(dlg, c) {
    const code = send(c.hwnd, WM.GETDLGCODE);
    U.setFocus(c.hwnd);
    if (code & DLGC.HASSETSEL) send(c.hwnd, 0x401, 0, mkLong(0, 0x7fff));
    updateDefButton(dlg, c, code);
  }
  /** a focused push button is the default; otherwise the dialog's DM default id */
  function updateDefButton(dlg, focusW, code) {
    const isPush = code & (DLGC.DEFPUSHBUTTON | DLGC.UNDEFPUSHBUTTON);
    for (const b of dlg.children) {
      if (b.cls.toUpperCase() !== 'BUTTON' || (btnType(b) > 1)) continue;
      const shouldDef = isPush ? b === focusW : b.id === dlg.dlg.defId;
      const t = shouldDef ? 1 : 0;
      if (btnType(b) !== t) { send(b.hwnd, 0x404, t, 1); }
    }
  }
  function setDefId(w, id) {
    w.dlg.defId = id & 0xffff;
    for (const b of w.children) if (b.cls.toUpperCase() === 'BUTTON' && btnType(b) <= 1) { const t = b.id === w.dlg.defId ? 1 : 0; if (btnType(b) !== t) send(b.hwnd, 0x404, t, 1); }
  }
  // templates
  function parseDialog(d) {
    let p = 0;
    const u8 = () => d[p++], u16 = () => { const v = d[p] | (d[p + 1] << 8); p += 2; return v; }, i16 = () => s16(u16());
    const u32 = () => { const v = (d[p] | (d[p + 1] << 8) | (d[p + 2] << 16) | (d[p + 3] << 24)) >>> 0; p += 4; return v; };
    const sz = () => { let s = ''; while (p < d.length && d[p]) s += sys.cp1252(d[p++]); p++; return s; };
    const nameOrId = () => { if (d[p] === 0xff) { p++; return u16(); } return sz(); };
    const t = { style: u32() }; const n = u8();
    t.x = i16(); t.y = i16(); t.cx = i16(); t.cy = i16();
    t.menu = nameOrId(); t.cls = sz(); t.caption = sz();
    if (t.style & 0x40) { t.pt = u16(); t.face = sz(); }
    t.items = [];
    for (let k = 0; k < n; k++) {
      const it = { x: i16(), y: i16(), cx: i16(), cy: i16(), id: u16(), style: u32() };
      if (d[p] & 0x80) it.cls = ['BUTTON', 'EDIT', 'STATIC', 'LISTBOX', 'SCROLLBAR', 'COMBOBOX'][d[p++] - 0x80] || 'STATIC';
      else it.cls = sz();
      if (d[p] === 0xff) { p++; it.text = '#' + u16(); } else it.text = sz();
      const extra = u8(); it.extra = d.subarray(p, p + extra); p += extra;
      t.items.push(it);
    }
    return t;
  }
  function baseUnits(face, hFont) {
    if (!face) return { x: 8, y: 16 };   // system font
    const f = T.realize(gdi.get(hFont));
    const F = face.toUpperCase();
    // average width of the 52 letters, rounded, and the font height: bold MS Sans Serif 8 at 96 dpi gives 375/52 -> 7 x 13,
    // the size the reference run shows (158 x 80 units -> 277 x 130 client pixels)
    void F; const ext = T.extent(f, 'ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz');
    return { x: ((ext / 26 | 0) + 1) >> 1, y: f.cell };
  }
  H['USER.GetDialogBaseUnits'] = () => mkLong(8, 16);
  H['USER.MapDialogRect'] = (h, p) => { const w = W(h); const b = (w && w.dlg && w.dlg.base) || { x: 8, y: 16 }; const r = U.rdRect(p); const md = (v, n, d) => Math.round(v * n / d); U.wrRect(p, { l: md(r.l, b.x, 4), t: md(r.t, b.y, 8), r: md(r.r, b.x, 4), b: md(r.b, b.y, 8) }); };
  /** create a dialog from template bytes (or a parsed spec); returns hwnd */
  function createDialog(hInst, tpl, owner, dlgProc, param) {
    const t = tpl instanceof Uint8Array ? parseDialog(tpl) : tpl;
    let hFont = 0;
    if (t.style & 0x40) {
      const pxh = -Math.round(t.pt * 96 / 72);
      hFont = gdi.add({ type: 6 /* OBJ_FONT */, height: pxh, width: 0, weight: 700 /* Windows 3.1 creates the DS_SETFONT font bold (reference run: bold text, 7-pixel base unit) */, italic: 0, underline: 0, strike: 0, charset: 0, pitchFamily: 0x22, face: t.face });
    }
    const bu = baseUnits(t.style & 0x40 ? t.face : null, hFont);
    const ow = owner ? W(owner) : null;
    const style = (t.style & ~WS.VISIBLE) >>> 0;
    const ex = (t.style & 0x80) ? 1 : 0;   // DS_MODALFRAME -> WS_EX_DLGMODALFRAME
    const md = (v, n, d) => Math.round(v * n / d);   // MulDiv, as MapDialogRect: 158 x 7 / 4 -> 277 (reference run)
    const cw = md(t.cx, bu.x, 4), ch = md(t.cy, bu.y, 8);
    let x = md(t.x, bu.x, 4), y = md(t.y, bu.y, 8);
    const isChildDlg = (style & WS.CHILD) !== 0;
    if (!isChildDlg && ow && !(t.style & 1)) { const o = ow.client; x += o.l; y += o.t; }   // relative to the owner's client area unless DS_ABSALIGN
    // the template gives the client rectangle; window rectangle from the frame style
    const n = U.ncSizes({ style, exStyle: ex, menu: t.menu ? 1 : 0, parent: isChildDlg ? ow : U.desktop });
    let wx = x - n.l, wy = y - n.t;
    const ww = cw + n.l + n.r, wh = ch + n.t + n.b;
    if (!isChildDlg) { wx = Math.max(0, Math.min(640 - ww, wx)); wy = Math.max(0, Math.min(480 - wh, wy)); }
    if (isChildDlg) { wx -= ow.client.l; wy -= ow.client.t; }
    const cls = t.cls || '#32770';
    const hwnd = U.createWindow({ exStyle: ex, className: cls, title: t.caption, style, x: wx, y: wy, cx: ww, cy: wh, parent: owner,
      menu: t.menu ? (typeof t.menu === 'number' ? U.loadMenu(hInst, t.menu) : U.loadMenu(hInst, t.menu.toUpperCase())) : 0, hInstance: hInst, param });
    const w = W(hwnd); if (!w) return 0;
    w.dlg = { defId: 1, font: hFont, ownFont: !!hFont, ended: false, result: 0, focus: 0, base: bu };
    if (w.extra.length >= 8) wrExtra32(w, DWL.DLGPROC, dlgProc >>> 0);
    if (hFont) send(hwnd, WM.SETFONT, hFont, 0);
    for (const it of t.items) {
      const cx = md(it.cx, bu.x, 4), cy = md(it.cy, bu.y, 8);
      const ix = md(it.x, bu.x, 4), iy = md(it.y, bu.y, 8);
      const createParam = it.extra && it.extra.length ? 0 : 0;
      const hc = U.createWindow({ exStyle: 4 /* WS_EX_NOPARENTNOTIFY */, className: it.cls, title: it.text, style: (it.style | WS.CHILD) >>> 0,
        x: ix, y: iy, cx, cy, parent: hwnd, menu: it.id, hInstance: hInst, param: createParam });
      if (!hc) { m.log?.('dialog: control class ' + it.cls + ' failed'); continue; }
      const c = W(hc);
      if (hFont) send(hc, WM.SETFONT, hFont, 0);
      // list boxes: integral height
      if (it.cls.toUpperCase() === 'LISTBOX' && !(it.style & 0x100) && c) {
        const ih = lbItemH(c), n2 = U.ncSizes(c), inner = cy - n2.t - n2.b, fit = Math.max(1, Math.floor(inner / ih)) * ih;
        if (fit !== inner) U.setPos(c, { l: c.rect.l, t: c.rect.t, r: c.rect.r, b: c.rect.t + fit + n2.t + n2.b }, true);
        lbUpdateScroll(c);
      }
      if (it.cls.toUpperCase() === 'BUTTON' && c && btnType(c) === 1) w.dlg.defId = it.id;
    }
    // WM_INITDIALOG: focus the first tab stop unless the procedure set it
    const first = nextTab(w, null, false);
    const r = send(hwnd, WM.INITDIALOG, first ? first.hwnd : 0, param);
    if (!W(hwnd)) return 0;
    if (r & 0xffff) { const f = nextTab(w, null, false); if (f) dlgSetFocus(w, f); }
    if (t.style & WS.VISIBLE) { U.showWindow(hwnd, 5); H['USER.UpdateWindow'](hwnd); }
    return hwnd;
  }
  sys.createDialog = createDialog;
  function dialogTemplate(hInst, name) { return m.loadResourceData(hInst, typeof name === 'number' ? name : name, 5); }
  H['USER.CreateDialog'] = (hInst, name, owner, proc) => { const d = dialogTemplate(hInst, m.resName(name)); return d ? createDialog(hInst, d, owner, proc >>> 0, 0) : 0; };
  H['USER.CreateDialogParam'] = (hInst, name, owner, proc, param) => { const d = dialogTemplate(hInst, m.resName(name)); return d ? createDialog(hInst, d, owner, proc >>> 0, param >>> 0) : 0; };
  H['USER.CreateDialogIndirect'] = (hInst, ptr, owner, proc) => createDialog(hInst, m.u8.slice(m.lin(ptr), m.lin(ptr) + 0x4000), owner, proc >>> 0, 0);
  H['USER.CreateDialogIndirectParam'] = (hInst, ptr, owner, proc, param) => createDialog(hInst, m.u8.slice(m.lin(ptr), m.lin(ptr) + 0x4000), owner, proc >>> 0, param >>> 0);
  function globalBytes(h) { const sel = m.gsel(h); return m.u8.slice(m.lin(sel << 16), m.lin(sel << 16) + Math.min(0x4000, m.globalSize(h) || 0x4000)); }
  /** modal dialog: create, disable the owner, run the dialog message loop until EndDialog */
  function modal(hInst, tpl, owner, proc, param) {
    let top = owner ? W(owner) : null; if (top) top = U.topLevel(top);
    const ownerH = top ? top.hwnd : 0;
    const t = tpl instanceof Uint8Array ? parseDialog(tpl) : tpl;
    const hwnd = createDialog(hInst, { ...t, style: t.style & ~WS.VISIBLE }, ownerH, proc, param);
    if (!hwnd) return 0xffff;
    const w = W(hwnd);
    const ownerWasEnabled = top && !(top.style & WS.DISABLED);
    if (w.dlg.ended) { /* EndDialog during WM_INITDIALOG */ }
    else {
      if (ownerWasEnabled) H['USER.EnableWindow'](ownerH, 0);
      U.showWindow(hwnd, 5); H['USER.UpdateWindow'](hwnd);
      const msgBuf = sys.scratchPerm(32);
      try {
        while (!w.dlg.ended && W(hwnd)) {
          if (!U.peek(0, 0, 0, false)) { sys.pumpInput(); if (!U.peek(0, 0, 0, false)) { if (!(t.style & 0x100) && ownerH) send(ownerH, WM.ENTERIDLE, 0, hwnd); if (w.dlg.ended) break; } }
          const q = U.getMessage(msgBuf, 0, 0, 0, true, true);
          if (q.msg === WM.QUIT) { U.quit = q.wp; break; }
          if (U.callMsgFilter(q, 0)) continue;
          if (!isDialogMessage(hwnd, msgBuf, q)) { H['USER.TranslateMessage'](msgBuf); H['USER.DispatchMessage'](msgBuf); }
        }
      } finally { sys.scratchRelease(msgBuf, 32); }
    }
    const result = w.dlg.result;
    if (ownerWasEnabled && W(ownerH)) H['USER.EnableWindow'](ownerH, 1);
    if (W(hwnd)) { if (ownerH && U.active === hwnd) U.setActive(ownerH); U.destroyWindow(hwnd); }
    return result;
  }
  sys.modalDialog = modal;
  H['USER.DialogBox'] = (hInst, name, owner, proc) => { const d = dialogTemplate(hInst, m.resName(name)); return d ? modal(hInst, d, owner, proc >>> 0, 0) : 0xffff; };
  H['USER.DialogBoxParam'] = (hInst, name, owner, proc, param) => { const d = dialogTemplate(hInst, m.resName(name)); return d ? modal(hInst, d, owner, proc >>> 0, param >>> 0) : 0xffff; };
  H['USER.DialogBoxIndirect'] = (hInst, hTpl, owner, proc) => modal(hInst, globalBytes(hTpl), owner, proc >>> 0, 0);
  H['USER.DialogBoxIndirectParam'] = (hInst, hTpl, owner, proc, param) => modal(hInst, globalBytes(hTpl), owner, proc >>> 0, param >>> 0);
  H['USER.EndDialog'] = (h, r) => {
    const w = W(h); if (!w) return;
    if (!w.dlg) w.dlg = { defId: 1 };
    w.dlg.ended = true; w.dlg.result = r & 0xffff;
    // Windows 3.1 hides the dialog at once; the modal loop destroys it
    if (U.visible(w)) U.showWindow(h, 0);
    sys.wake?.();
  };
  H['USER.GetDlgItem'] = (h, id) => { const w = W(h); const c = w && dlgItem(w, id); return c ? c.hwnd : 0; };
  H['USER.SendDlgItemMessage'] = (h, id, msg, wp, lp) => { const w = W(h); const c = w && dlgItem(w, id); return c ? send(c.hwnd, msg, wp, lp) : 0; };
  H['USER.SetDlgItemText'] = (h, id, s) => { const w = W(h); const c = w && dlgItem(w, id); if (c) send(c.hwnd, WM.SETTEXT, 0, s); };
  H['USER.GetDlgItemText'] = (h, id, buf, n) => { const w = W(h); const c = w && dlgItem(w, id); if (!c) { if (n) m.wr8(buf, 0); return 0; } return send(c.hwnd, WM.GETTEXT, n, buf) & 0xffff; };
  H['USER.SetDlgItemInt'] = (h, id, v, signed) => { const p = sys.scratch(16); m.putStr(p, String(signed ? s16(v) : v & 0xffff), 16); H['USER.SetDlgItemText'](h, id, p); };
  H['USER.GetDlgItemInt'] = (h, id, pOk, signed) => {
    const p = sys.scratch(32); H['USER.GetDlgItemText'](h, id, p, 32); const s = m.str(p).trim();
    const ok = signed ? /^-?\d+$/.test(s) : /^\d+$/.test(s); const v = ok ? parseInt(s, 10) : 0;
    const fits = ok && (signed ? v >= -32768 && v <= 32767 : v <= 65535);
    if (pOk) m.wr16(pOk, fits ? 1 : 0); return fits ? v & 0xffff : 0;
  };
  H['USER.CheckDlgButton'] = (h, id, v) => H['USER.SendDlgItemMessage'](h, id, 0x401, v, 0);
  H['USER.IsDlgButtonChecked'] = (h, id) => H['USER.SendDlgItemMessage'](h, id, 0x400, 0, 0);
  H['USER.CheckRadioButton'] = (h, first, last, id) => { for (let i = first; i <= last; i++) H['USER.SendDlgItemMessage'](h, i, 0x401, i === id ? 1 : 0, 0); };
  H['USER.GetNextDlgTabItem'] = (h, hc, prev) => { const w = W(h); const t = w && nextTab(w, W(hc), !!prev); return t ? t.hwnd : 0; };
  H['USER.GetNextDlgGroupItem'] = (h, hc, prev) => { const w = W(h), c = W(hc); if (!w || !c) return 0; const g = nextGroup(w, c, !!prev); return g ? g.hwnd : 0; };

  /** the dialog keyboard interface */
  function isDialogMessage(hDlg, lpMsg, q) {
    const dlg = W(hDlg); if (!dlg) return 0;
    const target = W(q.hwnd);
    if (!target || (target !== dlg && !U.isDescendant(target, dlg))) return 0;
    if (q.msg === WM.KEYDOWN || q.msg === WM.CHAR || q.msg === WM.SYSCHAR) {
      const code = send(q.hwnd, WM.GETDLGCODE, 0, lpMsg);
      if (q.msg === WM.KEYDOWN) {
        const vk = q.wp & 0xff;
        if (vk === 9 && !(code & (DLGC.WANTTAB | DLGC.WANTALLKEYS))) {
          const shift = (U.keys[0x10] & 0x80) !== 0;
          const t = nextTab(dlg, target === dlg ? null : childOf(dlg, target), shift);
          if (t) dlgSetFocus(dlg, t); return 1;
        }
        if ((vk >= 0x25 && vk <= 0x28) && !(code & (DLGC.WANTARROWS | DLGC.WANTALLKEYS))) {
          const cur = childOf(dlg, target); if (!cur) return 1;
          const g = nextGroup(dlg, cur, vk === 0x25 || vk === 0x26);
          if (g && g !== cur) { const gc = send(g.hwnd, WM.GETDLGCODE); U.dlgArrowFocus = true; U.setFocus(g.hwnd); U.dlgArrowFocus = false; if (gc & DLGC.HASSETSEL) send(g.hwnd, 0x401, 0, mkLong(0, 0x7fff)); updateDefButton(dlg, g, gc); }
          return 1;
        }
        if (vk === 0x0d && !(code & DLGC.WANTALLKEYS)) {
          let id = 1, bw = null;
          if (code & DLGC.DEFPUSHBUTTON && target !== dlg) { bw = target; id = target.id; }
          else { const d = send(hDlg, 0x400); if ((d >>> 16) === 0x534b) id = d & 0xffff; bw = dlgItem(dlg, id); }
          if (!bw || enabled(bw)) { if (bw) { send(bw.hwnd, 0x403, 1, 0); send(bw.hwnd, 0x403, 0, 0); } send(hDlg, WM.COMMAND, id, mkLong(bw ? bw.hwnd : 0, 0)); }
          return 1;
        }
        if (vk === 0x1b && !(code & DLGC.WANTALLKEYS)) {
          const cb = dlgItem(dlg, 2);
          if (!cb || enabled(cb)) send(hDlg, WM.COMMAND, 2, mkLong(cb ? cb.hwnd : 0, 0));
          return 1;
        }
      }
      if (q.msg === WM.CHAR && !(code & (DLGC.WANTCHARS | DLGC.WANTALLKEYS))) {
        if (mnemonic(dlg, q.wp & 0xff, target)) return 1;
        return 1;
      }
      if (q.msg === WM.SYSCHAR) { if (mnemonic(dlg, q.wp & 0xff, target)) return 1; }
    }
    H['USER.TranslateMessage'](lpMsg); H['USER.DispatchMessage'](lpMsg);
    return 1;
  }
  function childOf(dlg, w) { while (w && w.parent !== dlg) w = w.parent; return w; }
  function mnemonic(dlg, ch, from) {
    const C = sys.cp1252(ch).toUpperCase();
    const list = creationOrder(dlg);
    const start = Math.max(0, list.indexOf(childOf(dlg, from)));
    for (let k = 1; k <= list.length; k++) {
      const c = list[(start + k) % list.length];
      if (!(c.style & WS.VISIBLE) || (c.style & WS.DISABLED)) continue;
      const s = sys.stripPrefix(c.cls.toUpperCase() === 'EDIT' ? '' : c.text); if (s.ul < 0 || s.text[s.ul].toUpperCase() !== C) continue;
      if (c.cls.toUpperCase() === 'STATIC') { const li = list.indexOf(c); for (let j = 1; j < list.length; j++) { const n = list[(li + j) % list.length]; if (tabbable(n)) { dlgSetFocus(dlg, n); break; } } return true; }
      if (c.cls.toUpperCase() === 'BUTTON') {
        const t = btnType(c);
        if (t === 7) { const li = list.indexOf(c); for (let j = 1; j < list.length; j++) { const n = list[(li + j) % list.length]; if (tabbable(n)) { dlgSetFocus(dlg, n); break; } } return true; }
        U.setFocus(c.hwnd);
        if (t <= 1) send(dlg.hwnd, WM.COMMAND, c.id, mkLong(c.hwnd, 0)); else send(c.hwnd, 0x4f0);
        return true;
      }
      dlgSetFocus(dlg, c); return true;
    }
    return false;
  }
  H['USER.IsDialogMessage'] = (hDlg, lpMsg) => {
    const q = U.readMsg(lpMsg);
    const w = W(hDlg); const t = W(q.hwnd);
    if (!w || !t || (t !== w && !U.isDescendant(t, w))) return 0;
    if (U.callMsgFilter(q, 0)) return 1;
    return isDialogMessage(hDlg, lpMsg, q);
  };

  // ================= MessageBox =================
  // Built with the dialog manager in the system font, Dutch button texts (Windows 3.1 NL).
  const MB_LABELS = { 1: 'OK', 2: 'Annuleren', 3: '&Afbreken', 4: '&Opnieuw', 5: '&Negeren', 6: '&Ja', 7: '&Nee' };
  const MB_SETS = [[1], [1, 2], [3, 4, 5], [6, 7, 2], [6, 7], [4, 2]];
  H['USER.MessageBox'] = (hwnd, pText, pCaption, type) => {
    const text = pText ? m.str(pText) : '', caption = pCaption ? m.str(pCaption) : 'Fout';
    const btns = MB_SETS[type & 0xf] || [1];
    const defIdx = (type >> 8) & 0xf;
    const icon = (type >> 4) & 0xf;
    sys.beep?.(type & 0x70);
    const f = T.realize({ face: 'System', height: 0, weight: 700 });
    const lines = text.split(/\r?\n/);
    const maxW = Math.max(...lines.map(l => T.extent(f, l)), 0);
    // dialog units with the system font (8 x 16)
    const toDU = px => Math.ceil(px * 4 / 8);
    const textW = Math.min(toDU(560), toDU(maxW) + 4);
    const iconW = icon ? 24 : 0;
    const textH = Math.ceil(lines.length * 16 * 8 / 16);
    const bw = 40, bh = 14, gap = 6;
    const allBtnW = btns.length * bw + (btns.length - 1) * gap;
    const cx = Math.max(textW + iconW + 16, allBtnW + 16, Math.min(toDU(560), toDU(T.extent(f, caption)) + 24));
    const cy = Math.max(textH, icon ? 16 : 0) + 8 + bh + 12;
    const items = [];
    if (icon) items.push({ x: 8, y: 6, cx: 16, cy: 16, id: 0xffff, style: WS.VISIBLE | 3, cls: 'STATIC', text: '#' + (0x7f00 + [0, 1, 2, 3, 4][Math.min(4, icon)]), extra: new Uint8Array(0), sysIcon: icon });
    items.push({ x: 8 + iconW, y: 6, cx: cx - 16 - iconW, cy: textH + 2, id: 0xffff, style: WS.VISIBLE | 0x80 | (icon ? 0 : 1), cls: 'STATIC', text, extra: new Uint8Array(0) });
    let bx = (cx - allBtnW) >> 1;
    btns.forEach((id, k) => { items.push({ x: bx, y: cy - bh - 6, cx: bw, cy: bh, id, style: WS.VISIBLE | WS.TABSTOP | (k === 0 ? WS.GROUP : 0) | (k === defIdx ? 1 : 0), cls: 'BUTTON', text: MB_LABELS[id], extra: new Uint8Array(0) }); bx += bw + gap; });
    const owner = hwnd && W(hwnd) ? hwnd : U.active;
    const ow = W(owner);
    const pxW = cx * 2 + 8, pxH = cy * 2 + 24;
    const x = Math.max(0, (640 - pxW) >> 1), y = Math.max(0, (480 - pxH) >> 1);
    const relX = ow ? x - ow.client.l : x, relY = ow ? y - ow.client.t : y;
    const tpl = { style: (WS.POPUP | WS.CAPTION | WS.SYSMENU | 0x80) >>> 0, x: Math.round(relX / 2), y: Math.round(relY / 2), cx, cy, menu: '', cls: '', caption, items };
    const proc = m.hostProc((h, msg, wp) => {
      // Windows 3.1 puts the focus on the default button (MB_DEFBUTTON1..3)
      if (msg === WM.INITDIALOG) { const d = W(h), b = d && dlgItem(d, btns[Math.min(defIdx, btns.length - 1)]); if (!b) return 1; dlgSetFocus(d, b); return 0; }
      if (msg === WM.COMMAND && btns.includes(wp & 0xffff)) { H['USER.EndDialog'](h, wp & 0xffff); return 1; }
      if (msg === WM.COMMAND && (wp & 0xffff) === 2 && !btns.includes(2) && btns.length === 1) { H['USER.EndDialog'](h, btns[0]); return 1; }
      return 0;
    });
    const r = modal(0, tpl, owner, proc, 0);
    return r === 0xffff ? 0 : r;
  };

  // ================= strings, help =================
  H['USER.LoadString'] = (hInst, id, buf, n) => {
    const blk = m.loadResourceData(hInst, (id >> 4) + 1, 6);
    if (!blk) { if (n) m.wr8(buf, 0); return 0; }
    let p = 0;
    for (let k = 0; k < (id & 15); k++) p += 1 + blk[p];
    const len = blk[p] || 0;
    const k = Math.min(len, Math.max(0, n - 1));
    if (n) { for (let i = 0; i < k; i++) m.wr8(buf + i, blk[p + 1 + i]); m.wr8(buf + k, 0); }
    return k;
  };
  H['USER.WinHelp'] = (hwnd, file, cmd, data) => { sys.winHelp?.(file ? m.str(file) : '', cmd, data); return 1; };

  return { createDialog, modal, isDialogMessage, defWindowProc, defDlgProc };
}
