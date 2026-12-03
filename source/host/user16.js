// USER for the port: window manager, message queue, input, painting, timers, hooks, menus, dialogs, carets and
// cursors of a single Windows 3.1 desktop (640x480). Standard controls are in controls16.js; non-client drawing
// follows the Windows 3.1 look (VGA metrics, Windows 3.1 default colour scheme).
import { AX, DX, SP, SS, DS } from './cpu.js';
import { R, Rgn, SCREEN_W, SCREEN_H } from './gdi16.js';
import { hex4 } from './machine16.js';

export const WM = {
  NULL: 0, CREATE: 1, DESTROY: 2, MOVE: 3, SIZE: 5, ACTIVATE: 6, SETFOCUS: 7, KILLFOCUS: 8, ENABLE: 0x0a, SETREDRAW: 0x0b,
  SETTEXT: 0x0c, GETTEXT: 0x0d, GETTEXTLENGTH: 0x0e, PAINT: 0x0f, CLOSE: 0x10, QUERYENDSESSION: 0x11, QUIT: 0x12,
  ERASEBKGND: 0x14, SYSCOLORCHANGE: 0x15, SHOWWINDOW: 0x18, ACTIVATEAPP: 0x1c, SETCURSOR: 0x20, MOUSEACTIVATE: 0x21,
  GETMINMAXINFO: 0x24, PAINTICON: 0x26, ICONERASEBKGND: 0x27, NEXTDLGCTL: 0x28, DRAWITEM: 0x2b, MEASUREITEM: 0x2c,
  DELETEITEM: 0x2d, VKEYTOITEM: 0x2e, CHARTOITEM: 0x2f, SETFONT: 0x30, GETFONT: 0x31, QUERYDRAGICON: 0x37,
  COMPAREITEM: 0x39, WINDOWPOSCHANGING: 0x46, WINDOWPOSCHANGED: 0x47, NCCREATE: 0x81, NCDESTROY: 0x82, NCCALCSIZE: 0x83,
  NCHITTEST: 0x84, NCPAINT: 0x85, NCACTIVATE: 0x86, GETDLGCODE: 0x87, NCMOUSEMOVE: 0xa0, NCLBUTTONDOWN: 0xa1,
  NCLBUTTONUP: 0xa2, NCLBUTTONDBLCLK: 0xa3, KEYDOWN: 0x100, KEYUP: 0x101, CHAR: 0x102, SYSKEYDOWN: 0x104, SYSKEYUP: 0x105,
  SYSCHAR: 0x106, INITDIALOG: 0x110, COMMAND: 0x111, SYSCOMMAND: 0x112, TIMER: 0x113, HSCROLL: 0x114, VSCROLL: 0x115,
  INITMENU: 0x116, INITMENUPOPUP: 0x117, MENUSELECT: 0x11f, MENUCHAR: 0x120, ENTERIDLE: 0x121, CTLCOLOR: 0x19,
  MOUSEMOVE: 0x200, LBUTTONDOWN: 0x201, LBUTTONUP: 0x202, LBUTTONDBLCLK: 0x203, RBUTTONDOWN: 0x204, RBUTTONUP: 0x205,
  RBUTTONDBLCLK: 0x206, PARENTNOTIFY: 0x210, MDIACTIVATE: 0x222, DROPFILES: 0x233, QUERYNEWPALETTE: 0x30f,
  PALETTEISCHANGING: 0x310, PALETTECHANGED: 0x311, USER: 0x400,
};
export const WS = {
  OVERLAPPED: 0, POPUP: 0x80000000, CHILD: 0x40000000, MINIMIZE: 0x20000000, VISIBLE: 0x10000000, DISABLED: 0x08000000,
  CLIPSIBLINGS: 0x04000000, CLIPCHILDREN: 0x02000000, MAXIMIZE: 0x01000000, CAPTION: 0x00c00000, BORDER: 0x00800000,
  DLGFRAME: 0x00400000, VSCROLL: 0x00200000, HSCROLL: 0x00100000, SYSMENU: 0x00080000, THICKFRAME: 0x00040000,
  GROUP: 0x00020000, TABSTOP: 0x00010000, MINIMIZEBOX: 0x00020000, MAXIMIZEBOX: 0x00010000,
};
const WS_EX_DLGMODALFRAME = 1, WS_EX_TOPMOST = 8;
// Windows 3.1 system metrics at VGA 640x480 (SDK defaults; caption = system font height + 4)
export const SM = [640, 480, 17, 17, 20, 1, 1, 4, 4, 17, 17, 32, 32, 32, 32, 18, 640, 460, 0, 1, 17, 17, 0, 0, 0, 0, 0, 0,
  100, 26, 18, 18, 4, 4, 100, 26, 4, 4, 64, 64, 0, 0, 0, 0];
// System colours (COLOR_SCROLLBAR .. COLOR_BTNHIGHLIGHT, COLORREF 0x00bbggrr) from the [colors] section of WIN.INI in the
// reference Windows 3.1 install (original-game-decompiled/original/ready-to-play/C/WINDOWS/WIN.INI); the sky blue and
// cream are static entries of the Windows 256-colour palette
export const SYSCOLORS = [0xc0c0c0, 0x000000, 0xf0c8a4, 0xffffff, 0xffffff, 0xffffff, 0x000000, 0x000000, 0x000000, 0x000000,
  0xc0c0c0, 0xc0c0c0, 0xf0fbff, 0xf0c8a4, 0x000000, 0xc0c0c0, 0x808080, 0xc0c0c0, 0x000000, 0x000000, 0xffffff];
const CAPTION_H = SM[4], FRAME = 4, DLGFRAME = 4, MENU_H = SM[15];

export function installUser(m, sys) {
  const H = m.handlers, gdi = sys.gdi;
  const U = sys.user = {
    wins: new Map(), nextHwnd: 0x0080, classes: new Map(), atoms: new Map(), nextAtom: 0xc000,
    queue: [], timers: [], quit: null, focus: 0, active: 0, capture: 0, cursor: 0, hooks: [], nextHook: 1,
    mouse: { x: 320, y: 240, buttons: 0 }, keys: new Uint8Array(256), lastClick: { t: 0, x: 0, y: 0, hwnd: 0, btn: 0 },
    msgTime: 0, msgPos: 0, paintPending: false, caret: null, menus: new Map(), nextMenu: 0x2000, inMenu: null,
    modal: [], props: new Map(),
  };
  const desktop = U.desktop = mkWnd({ cls: '#32769', style: WS.VISIBLE | WS.CLIPCHILDREN, rect: R.make(0, 0, SCREEN_W, SCREEN_H), parent: null, text: '' });
  desktop.client = { ...desktop.rect }; desktop.proc = null;

  // ---------------- window objects ----------------
  function mkWnd(o) {
    let hwnd = U.nextHwnd;   // skip handles still in use once the counter has wrapped
    while (U.wins.has(hwnd)) { hwnd += 0x0a; if (hwnd > 0xfff0) hwnd = 0x0080; }
    U.nextHwnd = hwnd + 0x0a > 0xfff0 ? 0x0080 : hwnd + 0x0a;
    const w = Object.assign({ hwnd, children: [], style: 0, exStyle: 0, id: 0, text: '', extra: new Uint8Array(0), update: null,
      erase: false, ncPaint: false, owner: 0, hInstance: 0, proc: 0, props: new Map(), menu: 0, sysMenu: 0, hFont: 0,
      scroll: { h: { min: 0, max: 100, pos: 0 }, v: { min: 0, max: 100, pos: 0 } } }, o);
    U.wins.set(hwnd, w);
    return w;
  }
  const W_ = h => U.wins.get(h & 0xffff) || null;
  U.W = W_;
  const isChild = w => (w.style & WS.CHILD) !== 0;
  const visible = w => { for (let p = w; p && p !== desktop; p = p.parent) if (!(p.style & WS.VISIBLE)) return false; return true; };
  U.visible = visible;
  function topLevel(w) { while (w && w.parent && w.parent !== desktop && isChild(w)) w = w.parent; return w; }
  U.topLevel = topLevel;

  // window rect (screen) and client rect (screen) from style
  function ncSizes(w) {
    let l = 0, t = 0, r = 0, b = 0;
    const s = w.style;
    const k = frameInset(w); l = t = r = b = k;
    if ((s & WS.CAPTION) === WS.CAPTION) t += CAPTION_H - (l ? 1 : 0) + (l === FRAME || l === DLGFRAME ? 0 : 0);
    if (!isChild(w) && w.menu) t += MENU_H + 1;
    if (s & WS.VSCROLL) r += SM[2];
    if (s & WS.HSCROLL) b += SM[3];
    return { l, t, r, b };
  }
  /** frame thickness as USER computes it: WS_CAPTION (= WS_BORDER | WS_DLGFRAME) gives a 1-pixel border; a dialog
   * frame needs WS_DLGFRAME without WS_BORDER, or WS_EX_DLGMODALFRAME */
  function frameInset(w) {
    const s = w.style;
    if (s & WS.THICKFRAME) return FRAME;
    // modal frame with a caption: the black outline plus the 4-pixel band (reference run: 5 pixels on every side)
    if (w.exStyle & WS_EX_DLGMODALFRAME) return DLGFRAME + (s & WS.BORDER ? 1 : 0);
    if ((s & WS.DLGFRAME) && !(s & WS.BORDER)) return DLGFRAME;
    return s & (WS.BORDER | WS.DLGFRAME) ? 1 : 0;
  }
  /** WM_GETMINMAXINFO with the defaults of Windows 3.1: maximized, only the frame lies outside the screen (the caption
   * and menu stay visible). Returns what the window procedure left in the structure. */
  function minMaxInfo(w) {
    if (!csBuf) csBuf = (m.gsel(m.globalAlloc(0x42, 0x200)) << 16) >>> 0;
    const mm = csBuf + 0x140, k = frameInset(w);
    // a captioned window without a sizing frame comes out 644 x 484 at (-1,-1) in the reference run (status bar
    // panes and the centred sign-in dialog both show the extra 2 pixels); measured, the rule behind it is not known
    const extra = !(w.style & WS.THICKFRAME) && (w.style & WS.CAPTION) === WS.CAPTION && !(w.exStyle & WS_EX_DLGMODALFRAME) ? 2 : 0;
    const vals = [0, 0, SCREEN_W + 2 * k + extra, SCREEN_H + 2 * k + extra, -k, -k, SM[28], SM[29], SCREEN_W + 2 * k + extra, SCREEN_H + 2 * k + extra];
    vals.forEach((v, i) => m.wr16(mm + 2 * i, v));
    send(w.hwnd, WM.GETMINMAXINFO, 0, mm);
    const g = i => m.rd16s(mm + 2 * i);
    return { maxW: g(2), maxH: g(3), maxX: g(4), maxY: g(5) };
  }
  function calcClient(w) {
    const n = ncSizes(w);
    w.client = { l: w.rect.l + n.l, t: w.rect.t + n.t, r: Math.max(w.rect.l + n.l, w.rect.r - n.r), b: Math.max(w.rect.t + n.t, w.rect.b - n.b) };
  }
  U.calcClient = calcClient;
  U.ncSizes = ncSizes;
  function adjustRect(rc, style, hasMenu, exStyle = 0) {
    const n = ncSizes({ style, exStyle, menu: hasMenu ? 1 : 0, parent: desktop });
    return { l: rc.l - n.l, t: rc.t - n.t, r: rc.r + n.r, b: rc.b + n.b };
  }

  // z-order: parent.children[0] is the topmost
  function link(w, parent, after = 0) {
    w.parent = parent;
    const c = parent.children;
    const i = c.indexOf(w); if (i >= 0) c.splice(i, 1);
    if (after === 1) c.push(w);                         // HWND_BOTTOM
    else if (after === 0 || after === 0xffff) c.unshift(w);  // HWND_TOP / TOPMOST
    else { const a = c.findIndex(x => x.hwnd === after); c.splice(a < 0 ? 0 : a + 1, 0, w); }
  }

  // ---------------- visible regions ----------------
  /** region of the screen where window w (whole window or client only) is visible */
  function visRgn(w, client = true, clipChildren = null) {
    if (!visible(w)) return new Rgn();
    let g = new Rgn([client ? { ...w.client } : { ...w.rect }]);
    // clip to the client areas of all ancestors; exclude siblings above at each level
    let c = w;
    while (c.parent) {
      const p = c.parent;
      if (p !== desktop) g = g.intersectRect(p.client);
      for (const s of p.children) {
        if (s === c) break;
        if (!(s.style & WS.VISIBLE)) continue;
        if (p === desktop || (c.style & WS.CLIPSIBLINGS)) g = g.subtractRect(s.rect);
      }
      c = p;
    }
    if (clipChildren ?? (w.style & WS.CLIPCHILDREN)) for (const ch of w.children) if (ch.style & WS.VISIBLE) g = g.subtractRect(ch.rect);
    return g;
  }
  U.visRgn = visRgn;

  // ---------------- classes ----------------
  function regClass(c) {
    const key = c.name.toUpperCase();
    if (U.classes.has(key) && !U.classes.get(key).system) return 0;
    const atom = U.nextAtom++;
    U.classes.set(key, { ...c, atom });
    U.atoms.set(atom, c.name);
    return atom;
  }
  U.regClass = regClass;
  function classOf(nameOrAtom) {
    if (typeof nameOrAtom === 'number') { const n = U.atoms.get(nameOrAtom); return n ? U.classes.get(n.toUpperCase()) : null; }
    return U.classes.get(nameOrAtom.toUpperCase()) || null;
  }
  U.classOf = classOf;

  // ---------------- messages ----------------
  /** call a window procedure (far pointer into the game, or a host procedure) */
  function callProc(proc, hwnd, msg, wp, lp) {
    if (!proc) return 0;
    if (typeof proc === 'function') return proc(hwnd, msg, wp, lp) >>> 0;
    return m.callFar(proc >>> 16, proc & 0xffff, [hwnd, msg, wp & 0xffff, (lp >>> 16) & 0xffff, lp & 0xffff]) >>> 0;
  }
  U.callProc = callProc;
  let cwpBuf = 0;
  function send(hwnd, msg, wp = 0, lp = 0) {
    let w = W_(hwnd); if (!w || w.dead) return 0;
    // WH_CALLWNDPROC (MFC 2.5 attaches its CWnd objects from this hook): CWPSTRUCT {lParam, wParam, message, hwnd}
    if (U.hooks.length && U.hooks.some(h => h.type === 4 && !h.dead)) {
      if (!cwpBuf) cwpBuf = (m.gsel(m.globalAlloc(0x42, 0x40)) << 16) >>> 0;
      const p = cwpBuf + ((U.cwpDepth = (U.cwpDepth || 0) + 1) & 3) * 16;
      m.wr32(p, lp >>> 0); m.wr16(p + 4, wp); m.wr16(p + 6, msg); m.wr16(p + 8, hwnd);
      try { callHooks(4, 0, 1, p); } finally { U.cwpDepth--; }
      lp = m.rd32(p); wp = m.rd16(p + 4); msg = m.rd16(p + 6); hwnd = m.rd16(p + 8);
      w = W_(hwnd); if (!w || w.dead) return 0;
    }
    return callProc(w.proc, w.hwnd, msg, wp, lp);
  }
  U.send = send;
  function post(hwnd, msg, wp = 0, lp = 0) { U.queue.push({ hwnd, msg, wp: wp & 0xffff, lp: lp >>> 0, time: now(), pt: ptPacked() }); sys.wake?.(); return 1; }
  U.post = post;
  const now = () => Math.floor(sys.clock()) >>> 0;
  const ptPacked = () => ((U.mouse.y & 0xffff) << 16 | (U.mouse.x & 0xffff)) >>> 0;
  U.now = now;

  // MSG scratch structure for hooks: a small global block of the task
  let msgScratch = 0;
  function scratchMsg(msg) {
    if (!msgScratch) msgScratch = (m.gsel(m.globalAlloc(0x42, 0x40)) << 16) >>> 0;
    writeMsg(msgScratch, msg); return msgScratch;
  }
  function writeMsg(p, x) {
    m.wr16(p, x.hwnd); m.wr16(p + 2, x.msg); m.wr16(p + 4, x.wp); m.wr32(p + 6, x.lp); m.wr32(p + 10, x.time); m.wr32(p + 14, x.pt);
  }
  function readMsg(p) { return { hwnd: m.rd16(p), msg: m.rd16(p + 2), wp: m.rd16(p + 4), lp: m.rd32(p + 6), time: m.rd32(p + 10), pt: m.rd32(p + 14) }; }
  U.writeMsg = writeMsg; U.readMsg = readMsg;

  // ---------------- hooks ----------------
  function callHooks(type, code, wp, lp) {
    for (const hk of U.hooks.slice()) {
      if (hk.type !== type || hk.dead) continue;
      const r = m.callFar(hk.proc >>> 16, hk.proc & 0xffff, [code & 0xffff, wp & 0xffff, (lp >>> 16) & 0xffff, lp & 0xffff]);
      return r;
    }
    return 0;
  }
  U.callHooks = callHooks;
  U.callMsgFilter = (msg, code) => U.hooks.some(h => h.type === 0xffff && !h.dead) ? callHooks(0xffff, code, 0, scratchMsg(msg)) & 0xffff : 0;

  const wrRectRaw = (p, r) => { m.wr16(p, r.l); m.wr16(p + 2, r.t); m.wr16(p + 4, r.r); m.wr16(p + 6, r.b); };
  // ---------------- window creation and destruction ----------------
  let csBuf = 0;
  function createWindow({ exStyle = 0, className, title = '', style = 0, x, y, cx, cy, parent = 0, menu = 0, hInstance = 0, param = 0, csFp = 0, noHooks = false }) {
    const cls = classOf(className);
    if (!cls) { m.log('CreateWindow: unknown class ' + className); return 0; }
    const pw = parent ? W_(parent) : null;
    if ((style & WS.CHILD) && !pw) return 0;
    const CW_USEDEFAULT = 0x8000;
    // owned popups and top-level windows belong to the desktop; owner remembered
    const isCh = (style & WS.CHILD) !== 0;
    const w = mkWnd({ cls: cls.name, clsObj: cls, style: style >>> 0, exStyle, text: title || '', hInstance, proc: cls.proc,
      extra: new Uint8Array(cls.wndExtra || 0), owner: !isCh && pw ? topLevel(pw).hwnd : 0 });
    if (isCh) w.id = menu; else if (menu) w.menu = menu;
    else if (cls.menuName) w.menu = U.loadMenu(hInstance, cls.menuName);
    const par = isCh ? pw : desktop;
    if (x === CW_USEDEFAULT || (x & 0xffff) === CW_USEDEFAULT) { x = 0; y = 0; }
    if (cx === CW_USEDEFAULT || (cx & 0xffff) === CW_USEDEFAULT) { cx = SCREEN_W; cy = SCREEN_H - 20; }
    const ox = isCh ? pw.client.l : 0, oy = isCh ? pw.client.t : 0;
    w.rect = { l: ox + x, t: oy + y, r: ox + x + cx, b: oy + y + cy };
    calcClient(w);
    w.parent = par;
    link(w, par, isCh ? 1 : 0);
    w.style &= ~WS.VISIBLE;
    // CREATESTRUCT in task memory (lpCreateParams, hInstance, hMenu, hwndParent, cy, cx, y, x, style, lpszName, lpszClass, dwExStyle)
    if (!csBuf) csBuf = (m.gsel(m.globalAlloc(0x42, 0x200)) << 16) >>> 0;
    const cs = csFp || csBuf;
    if (!csFp) {
      m.wr32(cs, param); m.wr16(cs + 4, hInstance); m.wr16(cs + 6, isCh ? menu : w.menu); m.wr16(cs + 8, parent);
      m.wr16(cs + 10, cy); m.wr16(cs + 12, cx); m.wr16(cs + 14, y); m.wr16(cs + 16, x); m.wr32(cs + 18, style);
      m.putStr(cs + 0x40, title || '', 0x80); m.wr32(cs + 22, cs + 0x40); m.putStr(cs + 0xc0, cls.name, 0x40); m.wr32(cs + 26, cs + 0xc0);
      m.wr32(cs + 30, exStyle);
    }
    // CBT hook (MFC subclasses its windows here)
    if (!noHooks && U.hooks.some(h => h.type === 5 && !h.dead)) {
      const cbt = csBuf + 0x100; m.wr32(cbt, cs); m.wr16(cbt + 4, 0);
      if (callHooks(5, 3, w.hwnd, cbt)) { destroyNow(w); return 0; }
    }
    // WM_GETMINMAXINFO for top-level and sizable windows (MINMAXINFO: reserved, maxSize, maxPosition, minTrack, maxTrack)
    if ((style & WS.THICKFRAME) || !(style & (WS.POPUP | WS.CHILD))) {
      minMaxInfo(w);
      if (W_(w.hwnd) !== w) return 0;
    }
    if (!send(w.hwnd, WM.NCCREATE, 0, cs)) { destroyNow(w); return 0; }
    // WM_NCCALCSIZE: the frame metrics are ours; the message is sent for the procedures that look at it
    { const nc = csBuf + 0x160; const pr = isCh ? pw.client : { l: 0, t: 0 }; wrRectRaw(nc, R.off(w.rect, -pr.l, -pr.t)); send(w.hwnd, WM.NCCALCSIZE, 0, nc); }
    calcClient(w);
    if ((send(w.hwnd, WM.CREATE, 0, cs) << 16 >> 16) === -1) { destroyWindow(w.hwnd); return 0; }
    if (W_(w.hwnd) !== w) return 0;
    send(w.hwnd, WM.SIZE, 0, ((w.client.b - w.client.t) << 16) | (w.client.r - w.client.l));
    send(w.hwnd, WM.MOVE, 0, (((w.client.t - (isCh ? pw.client.t : 0)) & 0xffff) << 16) | ((w.client.l - (isCh ? pw.client.l : 0)) & 0xffff));
    if (isCh && !(w.exStyle & 4)) send(parent, WM.PARENTNOTIFY, WM.CREATE, ((w.hwnd << 16) | (w.id & 0xffff)) >>> 0);
    if (style & WS.MAXIMIZE) showWindow(w.hwnd, 3);
    if (style & WS.VISIBLE) showWindow(w.hwnd, style & WS.MAXIMIZE ? 3 : 5);
    return w.hwnd;
  }
  U.createWindow = createWindow;
  function destroyNow(w) {
    w.dead = true;
    if (w.parent) { const c = w.parent.children; const i = c.indexOf(w); if (i >= 0) c.splice(i, 1); }
    U.wins.delete(w.hwnd);
  }
  function destroyWindow(hwnd) {
    const w = W_(hwnd); if (!w || w === desktop) return 0;
    if (w.style & WS.VISIBLE) showWindow(hwnd, 0);
    if (isChild(w) && !(w.exStyle & 4) && w.parent) send(w.parent.hwnd, WM.PARENTNOTIFY, WM.DESTROY, ((w.hwnd << 16) | (w.id & 0xffff)) >>> 0);
    // owned windows first
    for (const o of [...U.wins.values()]) if (o.owner === w.hwnd && !o.dead) destroyWindow(o.hwnd);
    send(hwnd, WM.DESTROY);
    for (const c of w.children.slice()) destroyWindow(c.hwnd);
    send(hwnd, WM.NCDESTROY);
    if (U.focus === hwnd) U.focus = 0;
    if (U.capture === hwnd) U.capture = 0;
    U.timers = U.timers.filter(t => t.hwnd !== hwnd);
    U.queue = U.queue.filter(q => q.hwnd !== hwnd);
    if (U.caret && U.caret.hwnd === hwnd) U.caret = null;
    destroyNow(w);
    if (U.active === hwnd) { U.active = 0; activateNext(w); }
    if (w.menu && !isChild(w)) U.destroyMenu?.(w.menu);
    return 1;
  }
  U.destroyWindow = destroyWindow;
  function activateNext(old) {
    const cand = desktop.children.find(c => !c.dead && (c.style & WS.VISIBLE) && !(c.style & WS.DISABLED)) ||
      (old.owner && W_(old.owner));
    if (cand) setActive(cand.hwnd);
  }

  // ---------------- show, move, activate, focus ----------------
  function showWindow(hwnd, cmd) {
    const w = W_(hwnd); if (!w) return 0;
    const was = (w.style & WS.VISIBLE) !== 0;
    if (cmd === 0) {
      if (!was) return 0;
      send(hwnd, WM.SHOWWINDOW, 0, 0);
      const r = { ...w.rect };
      w.style &= ~WS.VISIBLE;
      restoreBits(w);
      exposeUnder(w, r);
      if (U.active === hwnd) { U.active = 0; activateNext(w); }
      if (U.focus === hwnd || isDescendant(W_(U.focus), w)) { U.focus = 0; }
      return 1;
    }
    if (cmd === 3 && !(w.style & WS.CHILD)) {
      // maximize: the whole screen with only the frame outside it (Windows 3.1 WinPosGetMinMaxInfo)
      const mi = minMaxInfo(w); w.style |= WS.MAXIMIZE;
      setPos(w, { l: mi.maxX, t: mi.maxY, r: mi.maxX + mi.maxW, b: mi.maxY + mi.maxH }, true);
    }
    if (!was) {
      send(hwnd, WM.SHOWWINDOW, 1, 0);
      saveBits(w);
      w.style |= WS.VISIBLE;
      invalidateAll(w);
    }
    if (!isChild(w) && cmd !== 4 && cmd !== 8 && cmd !== 7) setActive(hwnd);
    return was ? 1 : 0;
  }
  U.showWindow = showWindow;
  // CS_SAVEBITS (dialog boxes and popup menus): the screen under the window is kept while it is shown and put
  // back when it goes away, so windows that do not erase their background (MB4's view) keep their pixels.
  // The area is still invalidated afterwards, so anything that changed underneath is repainted.
  function saveBits(w) {
    if (!((w.clsObj?.style || 0) & 0x0800) || isChild(w)) return;
    const r = R.isect(w.rect, { l: 0, t: 0, r: SCREEN_W, b: SCREEN_H }); if (R.empty(r)) return;
    const sc = gdi.screen, bw = r.r - r.l, bits = new Uint8Array(bw * (r.b - r.t));
    for (let y = r.t; y < r.b; y++) bits.set(sc.bits.subarray(y * sc.w + r.l, y * sc.w + r.r), (y - r.t) * bw);
    w.spb = { r, bits };
  }
  function restoreBits(w) {
    const b = w.spb; if (!b) return; w.spb = null;
    const sc = gdi.screen, bw = b.r.r - b.r.l;
    for (let y = b.r.t; y < b.r.b; y++) sc.bits.set(b.bits.subarray((y - b.r.t) * bw, (y - b.r.t + 1) * bw), y * sc.w + b.r.l);
    gdi.markDirty(b.r);
  }
  U.saveBits = saveBits;
  function isDescendant(w, anc) { for (let p = w; p; p = p.parent) if (p === anc) return true; return false; }
  U.isDescendant = isDescendant;
  /** move/resize (screen rect of the whole window) with WM_MOVE/WM_SIZE and repainting */
  function setPos(w, rc, sendMsgs = true, flags = 0) {
    const old = { ...w.rect }, oldClient = { ...w.client };
    const dx = rc.l - old.l, dy = rc.t - old.t;
    w.rect = { ...rc };
    if (dx || dy || rc.r - rc.l !== old.r - old.l || rc.b - rc.t !== old.b - old.t) w.spb = null;
    calcClient(w);
    if (dx || dy) moveChildren(w, dx, dy);
    if (visible(w)) { exposeUnder(w, old); invalidateAll(w); }
    if (sendMsgs) {
      const cw = w.client.r - w.client.l, ch = w.client.b - w.client.t;
      if (cw !== oldClient.r - oldClient.l || ch !== oldClient.b - oldClient.t || flags & 1)
        send(w.hwnd, WM.SIZE, w.style & WS.MAXIMIZE ? 2 : 0, ((ch & 0xffff) << 16) | (cw & 0xffff));
      if (dx || dy) {
        const p = isChild(w) ? w.parent.client : { l: 0, t: 0 };
        send(w.hwnd, WM.MOVE, 0, (((w.client.t - p.t) & 0xffff) << 16) | ((w.client.l - p.l) & 0xffff));
      }
    }
  }
  U.setPos = setPos;
  function moveChildren(w, dx, dy) {
    for (const c of w.children) { c.rect = R.off(c.rect, dx, dy); c.client = R.off(c.client, dx, dy); moveChildren(c, dx, dy); }
  }
  /** repaint what a window used to cover */
  function exposeUnder(w, r) {
    const par = w.parent || desktop;
    const targets = par === desktop ? [desktop, ...desktop.children] : [par, ...par.children];
    for (const t of targets) {
      if (t === w || t.dead || !visible(t)) continue;
      const i = R.isect(t.rect, r);
      if (R.empty(i)) continue;
      invalidateScreenRect(t, i, true);
    }
    if (par !== desktop) { /* children of the parent repaint via the parent invalidation */ }
  }
  function invalidateScreenRect(w, r, children) {
    if (w === desktop) { paintDesktop(r); return; }
    const i = R.isect(w.rect, r); if (R.empty(i)) return;
    w.ncPaint = true;
    const ci = R.isect(w.client, i);
    if (!R.empty(ci)) addUpdate(w, R.off(ci, -w.client.l, -w.client.t), true);
    if (children) for (const c of w.children) if (c.style & WS.VISIBLE) invalidateScreenRect(c, i, true);
    U.paintPending = true;
  }
  U.invalidateScreenRect = invalidateScreenRect;
  function invalidateAll(w) { invalidateScreenRect(w, w.rect, true); }
  U.invalidateAll = invalidateAll;
  function addUpdate(w, rc, erase) {
    w.update = w.update ? w.update.unionRect(rc) : new Rgn([rc]);
    if (erase) w.erase = true;
    U.paintPending = true; sys.wake?.();
  }
  U.addUpdate = addUpdate;
  function paintDesktop(r) {
    // Windows 3.1 desktop: solid COLOR_BACKGROUND (no wallpaper in the ready-to-play install: [Desktop] defaults)
    const dc = gdi.dc(gdi.newDC(gdi.screen));
    dc.vis = Rgn.rect(r.l, r.t, r.r, r.b);
    for (const c of desktop.children) if (c.style & WS.VISIBLE) dc.vis = dc.vis.subtractRect(c.rect);
    gdi.fillRectDev(dc, r, gdi.devColor(dc, SYSCOLORS[1]));
    gdi.objs.delete(dc.h);
  }

  function setActive(hwnd) {
    const w = W_(hwnd); if (!w) return 0;
    const t = topLevel(w); const old = U.active;
    if (old === t.hwnd) return old;
    const ow = W_(old);
    if (ow) { send(old, WM.NCACTIVATE, 0, 0); send(old, WM.ACTIVATE, 0, t.hwnd); ow.ncPaint = true; }
    U.active = t.hwnd;
    // bring to front (owned windows stay above their owner)
    link(t, desktop, 0);
    for (const o of desktop.children.slice()) if (o.owner === t.hwnd && o !== t) link(o, desktop, 0);
    send(t.hwnd, WM.NCACTIVATE, 1, 0);
    send(t.hwnd, WM.ACTIVATE, 1, old);
    t.ncPaint = true; U.paintPending = true;
    invalidateAll(t);
    if (!U.focus || !isDescendant(W_(U.focus), t)) setFocus(t.hwnd);
    return old;
  }
  U.setActive = setActive;
  function setFocus(hwnd) {
    const old = U.focus;
    if (hwnd === old) return old;
    const w = W_(hwnd);
    if (hwnd && (!w || (w.style & WS.DISABLED))) return old;
    U.focus = hwnd;
    if (old && W_(old)) send(old, WM.KILLFOCUS, hwnd, 0);
    if (hwnd && U.focus === hwnd) {
      const t = topLevel(w); if (t && U.active !== t.hwnd) setActive(t.hwnd);
      send(hwnd, WM.SETFOCUS, old, 0);
    }
    return old;
  }
  U.setFocus = setFocus;

  // ---------------- painting ----------------
  function nextPaint() {
    // depth-first, parents before children, top-level windows from the top of the z-order
    const visit = list => {
      for (const w of list) {
        if (!(w.style & WS.VISIBLE) || w.dead) continue;
        if (w.ncPaint) { w.ncPaint = false; drawNC(w); }
        if (w.update && !w.update.empty) return w;
        const c = visit(w.children); if (c) return c;
      }
      return null;
    };
    return visit(desktop.children);
  }
  U.nextPaint = nextPaint;

  // ---------------- non-client area (Windows 3.1 look) ----------------
  function drawNC(w) {
    if (isChild(w) && !(w.style & (WS.BORDER | WS.DLGFRAME | WS.THICKFRAME | WS.VSCROLL | WS.HSCROLL))) return;
    const dc = gdi.dc(gdi.newDC(gdi.screen));
    dc.vis = visRgn(w, false, false).subtractRect(w.client);
    const r = w.rect, n = ncSizes(w);
    const col = c => gdi.devColor(dc, c);
    const fill = (l, t, rr, b, c) => gdi.fillRectDev(dc, { l, t, r: rr, b }, col(c));
    const active = U.active === topLevel(w).hwnd;
    const thick = w.style & WS.THICKFRAME, dlg = (w.style & WS.DLGFRAME) || (w.exStyle & WS_EX_DLGMODALFRAME);
    if (thick || dlg || (w.style & WS.BORDER)) {
      // outer black border
      fill(r.l, r.t, r.r, r.t + 1, 0); fill(r.l, r.b - 1, r.r, r.b, 0); fill(r.l, r.t, r.l + 1, r.b, 0); fill(r.r - 1, r.t, r.r, r.b, 0);
      if (thick) {
        const fc = active ? SYSCOLORS[10] : SYSCOLORS[11];
        fill(r.l + 1, r.t + 1, r.r - 1, r.t + FRAME - 1, fc); fill(r.l + 1, r.b - FRAME + 1, r.r - 1, r.b - 1, fc);
        fill(r.l + 1, r.t + 1, r.l + FRAME - 1, r.b - 1, fc); fill(r.r - FRAME + 1, r.t + 1, r.r - 1, r.b - 1, fc);
        fill(r.l + FRAME - 1, r.t + FRAME - 1, r.r - FRAME + 1, r.t + FRAME, 0); fill(r.l + FRAME - 1, r.b - FRAME, r.r - FRAME + 1, r.b - FRAME + 1, 0);
        fill(r.l + FRAME - 1, r.t + FRAME - 1, r.l + FRAME, r.b - FRAME + 1, 0); fill(r.r - FRAME, r.t + FRAME - 1, r.r - FRAME + 1, r.b - FRAME + 1, 0);
      } else if (dlg) {
        // the band in the caption colour inside the outline (n.l - 1 pixels wide)
        const c = active ? SYSCOLORS[2] : SYSCOLORS[3], k = n.l;
        fill(r.l + 1, r.t + 1, r.r - 1, r.t + k, c); fill(r.l + 1, r.b - k, r.r - 1, r.b - 1, c);
        fill(r.l + 1, r.t + 1, r.l + k, r.b - 1, c); fill(r.r - k, r.t + 1, r.r - 1, r.b - 1, c);
      }
    }
    let y = r.t + n.l;
    if ((w.style & WS.CAPTION) === WS.CAPTION) {
      // Windows 3.1 caption (reference run): CAPTION_H rows from one row inside the frame: the top row on the frame
      // (white edge in a modal frame), 18 rows of caption colour, a black bottom line; system menu box 18 pixels wide
      y = r.t + n.l - 1;
      const modal = (w.exStyle & WS_EX_DLGMODALFRAME) !== 0;
      let l = r.l + n.l, rr = r.r - n.r;
      if (modal) { fill(l, y, rr, y + 1, 0xffffff); fill(l, y, l + 1, y + CAPTION_H - 1, 0xffffff); fill(rr - 1, y, rr, y + CAPTION_H - 1, 0xffffff); l++; rr--; }
      const ch = CAPTION_H - 2, cy = y + 1;
      fill(l, cy, rr, cy + ch, active ? SYSCOLORS[2] : SYSCOLORS[3]);
      fill(modal ? l - 1 : l, cy + ch, modal ? rr + 1 : rr, cy + ch + 1, 0);
      let tl = l, tr = rr;
      { const y = cy;
      if (w.style & WS.SYSMENU) {
        fill(l, y, l + ch, y + ch, SYSCOLORS[15]); fill(l + ch, y, l + ch + 1, y + ch, 0);
        fill(l + 3, y + 8, l + 16, y + 11, SYSCOLORS[16]); fill(l + 2, y + 7, l + 15, y + 10, 0);
        fill(l + 3, y + 8, l + 14, y + 9, 0xffffff);
        tl = l + ch + 1;
      }
      const btn = (x, up) => {
        fill(x - 1, y, x, y + ch, 0);
        fill(x, y, x + ch, y + ch, SYSCOLORS[15]);
        fill(x, y, x + ch - 1, y + 1, 0xffffff); fill(x, y, x + 1, y + ch - 1, 0xffffff);
        fill(x, y + ch - 1, x + ch, y + ch, SYSCOLORS[16]); fill(x + ch - 1, y, x + ch, y + ch, SYSCOLORS[16]);
        const cx = x + (ch >> 1), cy = y + (ch >> 1);
        for (let i = 0; i < 4; i++) fill(cx - i, (up ? cy - 2 + i : cy + 1 - i), cx + i + 1, (up ? cy - 1 + i : cy + 2 - i), 0);
      };
      if (w.style & WS.MAXIMIZEBOX && !(w.style & WS.CHILD)) { tr -= ch + 1; btn(tr + 1, true); }
      if (w.style & WS.MINIMIZEBOX && !(w.style & WS.CHILD)) { tr -= ch + 1; btn(tr + 1, false); }
      if (w.text) {
        dc.vis = dc.vis.intersectRect({ l: tl, t: y, r: tr, b: y + ch });
        sys.drawTextDev(dc, w.text, { l: tl, t: y, r: tr, b: y + ch }, active ? SYSCOLORS[9] : SYSCOLORS[19], 'center', 'System', 700);
        dc.vis = visRgn(w, false, false).subtractRect(w.client);
      }
      }
      y += CAPTION_H;
    }
    if (!isChild(w) && w.menu) { U.drawMenuBar?.(w, dc, { l: r.l + n.l, t: y, r: r.r - n.r, b: y + MENU_H }); fill(r.l + n.l, y + MENU_H, r.r - n.r, y + MENU_H + 1, 0); }
    if (w.style & (WS.VSCROLL | WS.HSCROLL)) U.drawScrollBars?.(w, dc);
    gdi.objs.delete(dc.h);
  }
  U.drawNC = drawNC;

  // ---------------- hit testing ----------------
  function windowFromPoint(x, y, list = desktop.children) {
    for (const w of list) {
      if (!(w.style & WS.VISIBLE) || w.dead || !R.has(w.rect, x, y)) continue;
      if (R.has(w.client, x, y) && !(w.style & WS.DISABLED)) {
        const c = windowFromPoint(x, y, w.children);
        if (c) return c;
      }
      return w;
    }
    return null;
  }
  U.windowFromPoint = windowFromPoint;
  function ncHitTest(w, x, y) {
    if (!R.has(w.rect, x, y)) return 0;
    if (R.has(w.client, x, y)) return 1;               // HTCLIENT
    const n = ncSizes(w), r = w.rect;
    if ((w.style & WS.CAPTION) === WS.CAPTION && y < r.t + n.l + CAPTION_H && y >= r.t + n.l) {
      if ((w.style & WS.SYSMENU) && x < r.l + n.l + CAPTION_H) return 3;   // HTSYSMENU
      return 2;                                          // HTCAPTION
    }
    if (!isChild(w) && w.menu && y >= w.client.t - MENU_H - 1 - ((w.style & WS.HSCROLL) ? 0 : 0) && y < w.client.t) return 5;  // HTMENU
    if ((w.style & WS.VSCROLL) && x >= w.client.r && y >= w.client.t && y < w.client.b) return 7;
    if ((w.style & WS.HSCROLL) && y >= w.client.b && x >= w.client.l && x < w.client.r) return 6;
    return 18;                                           // HTBORDER
  }
  U.ncHitTest = ncHitTest;

  // ---------------- input: browser events -> Windows messages ----------------
  /** ev: {type:'move'|'down'|'up'|'keydown'|'keyup'|'char', x, y, button, vk, ch, scan, time} */
  U.input = function (ev) {
    if (ev.type === 'move' || ev.type === 'down' || ev.type === 'up') {
      U.mouse.x = Math.max(0, Math.min(SCREEN_W - 1, ev.x | 0)); U.mouse.y = Math.max(0, Math.min(SCREEN_H - 1, ev.y | 0));
      const btnBit = ev.button === 2 ? 2 : 1;
      if (ev.type === 'down') { U.mouse.buttons |= btnBit; U.keys[ev.button === 2 ? 2 : 1] = 0x80; }
      if (ev.type === 'up') { U.mouse.buttons &= ~btnBit; U.keys[ev.button === 2 ? 2 : 1] = 0; }
      if (U.inMenu) { U.menuMouse?.(ev); return; }
      mouseMessage(ev);
      return;
    }
    if (ev.type === 'keydown' || ev.type === 'keyup') {
      U.keys[ev.vk & 0xff] = ev.type === 'keydown' ? 0x80 | (U.keys[ev.vk & 0xff] & 1 ^ (ev.repeat ? 0 : 1)) : (U.keys[ev.vk & 0xff] & 1);
      if (U.inMenu) { if (ev.type === 'keydown') U.menuKey?.(ev); return; }
      const alt = U.keys[0x12] & 0x80;
      const sysk = alt || ev.vk === 0x12 || ev.vk === 0x79;
      const target = U.focus || U.active;
      const lp = ((ev.type === 'keyup' ? 0xc0000000 : (ev.repeat ? 0x40000000 : 0)) | (alt ? 0x20000000 : 0) | ((ev.scan & 0xff) << 16) | 1) >>> 0;
      const msg = ev.type === 'keydown' ? (sysk ? WM.SYSKEYDOWN : WM.KEYDOWN) : (sysk ? WM.SYSKEYUP : WM.KEYUP);
      U.queue.push({ hwnd: target, msg, wp: ev.vk, lp, time: ev.time >>> 0, pt: ptPacked(), ch: ev.ch, sys: !!sysk });
      return;
    }
  };
  function mouseMessage(ev) {
    const { x, y } = U.mouse;
    let w = U.capture ? W_(U.capture) : windowFromPoint(x, y);
    if (!w) return;
    // modal: input to disabled windows goes nowhere (a click beeps in Windows)
    let ht = 1;
    if (!U.capture) {
      ht = (send(w.hwnd, WM.NCHITTEST, 0, ptPacked()) << 16) >> 16;
      while (ht === -1 && w) { w = nextBelow(w, x, y); ht = w ? (send(w.hwnd, WM.NCHITTEST, 0, ptPacked()) << 16) >> 16 : 0; }
      if (!w) return;
      for (let p = w; p && p !== desktop; p = p.parent) if (p.style & WS.DISABLED) { if (ev.type === 'down') sys.beep?.(); return; }
    }
    const btn = ev.button === 2 ? 1 : 0;
    let msg;
    {
      const sm = ev.type === 'move' ? WM.MOUSEMOVE : ev.type === 'down' ? (btn ? WM.RBUTTONDOWN : WM.LBUTTONDOWN) : (btn ? WM.RBUTTONUP : WM.LBUTTONUP);
      if (!U.capture) send(w.hwnd, WM.SETCURSOR, w.hwnd, ((sm & 0xffff) << 16) | (ht & 0xffff));
      if (!W_(w.hwnd)) return;
    }
    if (ev.type === 'move') msg = WM.MOUSEMOVE;
    else if (ev.type === 'down') {
      msg = btn ? WM.RBUTTONDOWN : WM.LBUTTONDOWN;
      const lc = U.lastClick;
      if (lc.hwnd === w.hwnd && lc.btn === btn && ev.time - lc.t <= 500 && Math.abs(lc.x - x) <= 4 && Math.abs(lc.y - y) <= 4 &&
          ((w.clsObj?.style || 0) & 8)) { msg = btn ? WM.RBUTTONDBLCLK : WM.LBUTTONDBLCLK; U.lastClick = { t: 0 }; }
      else U.lastClick = { t: ev.time, x, y, hwnd: w.hwnd, btn };
      // activation
      const t = topLevel(w);
      if (t && U.active !== t.hwnd && !U.capture) {
        const ma = send(w.hwnd, WM.MOUSEACTIVATE, t.hwnd, ((msg & 0xffff) << 16) | (ht & 0xffff));
        if (ma !== 3 && ma !== 4) setActive(t.hwnd);
        if (ma === 4 || ma === 2) return;
      }
    } else msg = btn ? WM.RBUTTONUP : WM.LBUTTONUP;
    if (ht !== 1 && !U.capture) {
      // non-client mouse messages
      U.queue.push({ hwnd: w.hwnd, msg: msg - WM.MOUSEMOVE + WM.NCMOUSEMOVE, wp: ht & 0xffff, lp: ptPacked(), time: ev.time >>> 0, pt: ptPacked() });
      return;
    }
    const cx = x - w.client.l, cy = y - w.client.t;
    let keys = 0; if (U.mouse.buttons & 1) keys |= 1; if (U.mouse.buttons & 2) keys |= 2; if (U.keys[0x10] & 0x80) keys |= 4; if (U.keys[0x11] & 0x80) keys |= 8;
    if (msg === WM.MOUSEMOVE) {   // coalesce
      const last = U.queue[U.queue.length - 1];
      if (last && last.msg === WM.MOUSEMOVE && last.hwnd === w.hwnd) U.queue.pop();
    }
    U.queue.push({ hwnd: w.hwnd, msg, wp: keys, lp: (((cy & 0xffff) << 16) | (cx & 0xffff)) >>> 0, time: ev.time >>> 0, pt: ptPacked(), ht });
  }
  function nextBelow(w, x, y) {
    const sib = w.parent ? w.parent.children : desktop.children; const i = sib.indexOf(w);
    for (let k = i + 1; k < sib.length; k++) { const s = sib[k]; if ((s.style & WS.VISIBLE) && R.has(s.rect, x, y)) return s; }
    return w.parent && w.parent !== desktop ? w.parent : null;
  }

  // ---------------- timers ----------------
  function setTimer(hwnd, id, ms, proc) {
    U.timers = U.timers.filter(t => !(t.hwnd === hwnd && t.id === id));
    if (!hwnd) id = (U.nextTimerId = (U.nextTimerId || 0x100) + 1);
    U.timers.push({ hwnd, id, ms: Math.max(ms, 55), next: now() + Math.max(ms, 55), proc });   // 18.2 Hz system timer granularity
    return id || 1;
  }
  U.setTimer = setTimer;

  // ---------------- message retrieval ----------------
  /** next message for the task (hwnd filter, msg range), or null; remove = PM_REMOVE */
  function peek(filterHwnd, min, max, remove) {
    const inRange = q => (!min && !max) || (q.msg >= min && q.msg <= max);
    const forWnd = q => !filterHwnd || q.hwnd === filterHwnd || isDescendant(W_(q.hwnd), W_(filterHwnd));
    for (let i = 0; i < U.queue.length; i++) {
      const q = U.queue[i];
      if (!inRange(q) || !forWnd(q)) continue;
      if (remove) U.queue.splice(i, 1);
      return q;
    }
    if (U.quit !== null && (!min || (WM.QUIT >= min && WM.QUIT <= max))) { const q = { hwnd: 0, msg: WM.QUIT, wp: U.quit, lp: 0, time: now(), pt: ptPacked() }; if (remove) U.quit = null; return q; }
    if ((!min && !max) || (WM.PAINT >= min && WM.PAINT <= max)) {
      if (U.paintPending) {
        const w = nextPaint();
        if (w && (!filterHwnd || isDescendant(w, W_(filterHwnd)))) return { hwnd: w.hwnd, msg: WM.PAINT, wp: 0, lp: 0, time: now(), pt: ptPacked() };
        if (!w) U.paintPending = false;
      }
    }
    if ((!min && !max) || (WM.TIMER >= min && WM.TIMER <= max)) {
      const t0 = now();
      let best = null;
      for (const t of U.timers) if (t.next <= t0 && (!filterHwnd || t.hwnd === filterHwnd) && (!best || t.next < best.next)) best = t;
      if (best) {
        if (remove) best.next = t0 + best.ms;
        return { hwnd: best.hwnd, msg: WM.TIMER, wp: best.id, lp: best.proc || 0, time: t0, pt: ptPacked() };
      }
    }
    return null;
  }
  U.peek = peek;
  /** time until the next timer is due (ms), or Infinity */
  U.nextTimerIn = () => { let d = Infinity; const t0 = now(); for (const t of U.timers) d = Math.min(d, t.next - t0); return d; };
  /** wait (blocking the worker) until input arrives or the next timer is due */
  U.idleWait = function (maxMs = Infinity) {
    sys.present();
    const d = Math.min(U.nextTimerIn(), maxMs);
    sys.waitInput(d === Infinity ? 1000 : Math.max(0, d));
  };
  function getMessage(lpMsg, hwnd, min, max, remove = true, block = true) {
    for (;;) {
      sys.pumpInput();
      const q = peek(hwnd, min, max, remove);
      if (q) {
        U.msgTime = q.time; U.msgPos = q.pt; U.lastMsg = q;
        if (lpMsg) writeMsg(lpMsg, q);
        if (q.msg === WM.PAINT && !remove) return true;
        return q;
      }
      if (!block) return null;
      U.idleWait();
    }
  }
  U.getMessage = getMessage;

  // ---------------- API ----------------
  const rdRect = p => ({ l: m.rd16s(p), t: m.rd16s(p + 2), r: m.rd16s(p + 4), b: m.rd16s(p + 6) });
  const wrRect = (p, r) => { m.wr16(p, r.l); m.wr16(p + 2, r.t); m.wr16(p + 4, r.r); m.wr16(p + 6, r.b); };
  U.rdRect = rdRect; U.wrRect = wrRect;
  const s16 = v => (v << 16) >> 16;

  H['USER.InitApp'] = () => 1;
  H['USER.SetMessageQueue'] = () => 1;
  H['USER.GetSystemMetrics'] = i => SM[i] ?? 0;
  H['USER.GetSysColor'] = i => SYSCOLORS[i] ?? 0;
  H['USER.GetDesktopWindow'] = () => desktop.hwnd;
  H['USER.MessageBeep'] = () => { sys.beep?.(); return 0; };
  H['USER.GetCurrentTime'] = () => now();
  H['USER.GetDoubleClickTime'] = () => 500;
  H['USER.RegisterWindowMessage'] = s => { const n = m.str(s).toUpperCase(); if (!U.regMsgs) U.regMsgs = new Map(); if (!U.regMsgs.has(n)) U.regMsgs.set(n, 0xc100 + U.regMsgs.size); return U.regMsgs.get(n); };
  H['USER.GlobalAddAtom'] = s => { const n = m.str(s); for (const [a, v] of U.atoms) if (v.toUpperCase() === n.toUpperCase()) return a; const a = U.nextAtom++; U.atoms.set(a, n); return a; };
  H['USER.GlobalDeleteAtom'] = () => 0;
  H['USER.GlobalGetAtomName'] = (a, buf, n) => m.putStr(buf, U.atoms.get(a) || '', n);

  H['USER.RegisterClass'] = p => {
    const style = m.rd16(p), proc = m.rd32(p + 2), clsExtra = m.rd16s(p + 6), wndExtra = m.rd16s(p + 8), hInst = m.rd16(p + 10),
      hIcon = m.rd16(p + 12), hCursor = m.rd16(p + 14), hbr = m.rd16(p + 16), menuName = m.rd32(p + 18), clsName = m.rd32(p + 22);
    const name = clsName >>> 16 ? m.str(clsName) : '#' + (clsName & 0xffff);
    const menu = menuName ? (menuName >>> 16 ? m.str(menuName) : menuName & 0xffff) : 0;
    return regClass({ name, style, proc, clsExtra, wndExtra, hInstance: hInst, hIcon, hCursor, hbr, menuName: menu, clsExtraData: new Uint8Array(Math.max(0, clsExtra)) });
  };
  H['USER.GetClassInfo'] = (hInst, name, p) => {
    const c = classOf(name >>> 16 ? m.str(name) : (name & 0xffff)); if (!c) return 0;
    m.wr16(p, c.style); m.wr32(p + 2, c.proc); m.wr16(p + 6, c.clsExtra); m.wr16(p + 8, c.wndExtra); m.wr16(p + 10, c.hInstance);
    m.wr16(p + 12, c.hIcon); m.wr16(p + 14, c.hCursor); m.wr16(p + 16, c.hbr); m.wr32(p + 18, 0); m.wr32(p + 22, name);
    return 1;
  };
  H['USER.GetClassName'] = (h, buf, n) => { const w = W_(h); return w ? m.putStr(buf, w.cls, n) : 0; };

  H['USER.CreateWindowEx'] = (ex, cls, title, style, x, y, cx, cy, parent, menu, hInst, param) => createWindow({
    exStyle: ex, className: cls >>> 16 ? m.str(cls) : (cls & 0xffff), title: title ? m.str(title) : '', style, x: s16(x), y: s16(y),
    cx: s16(cx), cy: s16(cy), parent, menu, hInstance: hInst, param });
  H['USER.DestroyWindow'] = h => destroyWindow(h);
  H['USER.ShowWindow'] = (h, cmd) => showWindow(h, cmd);
  H['USER.IsWindowVisible'] = h => { const w = W_(h); return w && visible(w) ? 1 : 0; };
  H['USER.IsWindowEnabled'] = h => { const w = W_(h); return w && !(w.style & WS.DISABLED) ? 1 : 0; };
  H['USER.EnableWindow'] = (h, en) => {
    const w = W_(h); if (!w) return 0; const was = (w.style & WS.DISABLED) !== 0;
    if (en && was) { w.style &= ~WS.DISABLED; send(h, WM.ENABLE, 1, 0); invalidateAll(w); }
    else if (!en && !was) { w.style |= WS.DISABLED; if (U.focus === h) setFocus(0); send(h, WM.ENABLE, 0, 0); invalidateAll(w); }
    return was ? 1 : 0;
  };
  H['USER.IsIconic'] = h => { const w = W_(h); return w && (w.style & WS.MINIMIZE) ? 1 : 0; };
  H['USER.IsZoomed'] = h => { const w = W_(h); return w && (w.style & WS.MAXIMIZE) ? 1 : 0; };
  H['USER.IsChild'] = (p, c) => { const pw = W_(p), cw = W_(c); if (!pw || !cw) return 0; for (let x = cw; x && isChild(x); x = x.parent) if (x.parent === pw) return 1; return 0; };
  H['USER.GetParent'] = h => { const w = W_(h); if (!w) return 0; if (isChild(w)) return w.parent.hwnd; return w.owner || 0; };
  H['USER.GetActiveWindow'] = () => U.active;
  H['USER.SetActiveWindow'] = h => setActive(h);
  H['USER.GetFocus'] = () => U.focus;
  H['USER.SetFocus'] = h => setFocus(h);
  H['USER.GetCapture'] = () => U.capture;
  H['USER.SetCapture'] = h => { const o = U.capture; U.capture = h; return o; };
  H['USER.ReleaseCapture'] = () => { U.capture = 0; };
  H['USER.BringWindowToTop'] = h => { const w = W_(h); if (!w) return 0; link(w, w.parent || desktop, 0); invalidateAll(w); if (!isChild(w)) setActive(h); return 1; };
  H['USER.GetTopWindow'] = h => { const w = h ? W_(h) : desktop; const c = w && w.children[0]; return c ? c.hwnd : 0; };
  H['USER.GetNextWindow'] = (h, dir) => H['USER.GetWindow'](h, dir === 2 ? 2 : 3);
  H['USER.GetWindow'] = (h, cmd) => {
    const w = W_(h); if (!w) return 0; const sib = (w.parent || desktop).children; const i = sib.indexOf(w);
    switch (cmd) {
      case 0: return sib[0]?.hwnd || 0; case 1: return sib[sib.length - 1]?.hwnd || 0;
      case 2: return sib[i + 1]?.hwnd || 0; case 3: return i > 0 ? sib[i - 1].hwnd : 0;
      case 4: return w.owner || 0; case 5: return w.children[0]?.hwnd || 0;
    }
    return 0;
  };
  H['USER.GetLastActivePopup'] = h => { const pops = desktop.children.filter(c => c.owner === h && visible(c)); return pops[0] ? pops[0].hwnd : h; };
  H['USER.ShowOwnedPopups'] = (h, show) => { for (const c of desktop.children.slice()) if (c.owner === h) showWindow(c.hwnd, show ? 5 : 0); return 1; };
  H['USER.GetWindowTask'] = () => m.task.hTask;
  H['USER.WindowFromPoint'] = pt => { const w = windowFromPoint(s16(pt & 0xffff), s16(pt >>> 16)); return w ? w.hwnd : 0; };

  H['USER.GetWindowRect'] = (h, p) => { const w = W_(h); if (w) wrRect(p, w.rect); };
  H['USER.GetClientRect'] = (h, p) => { const w = W_(h); if (w) wrRect(p, { l: 0, t: 0, r: w.client.r - w.client.l, b: w.client.b - w.client.t }); };
  H['USER.ClientToScreen'] = (h, p) => { const w = W_(h); if (w) { m.wr16(p, m.rd16s(p) + w.client.l); m.wr16(p + 2, m.rd16s(p + 2) + w.client.t); } };
  H['USER.ScreenToClient'] = (h, p) => { const w = W_(h); if (w) { m.wr16(p, m.rd16s(p) - w.client.l); m.wr16(p + 2, m.rd16s(p + 2) - w.client.t); } };
  H['USER.AdjustWindowRect'] = (p, style, menu) => { wrRect(p, adjustRect(rdRect(p), style >>> 0, menu)); return 1; };
  H['USER.MoveWindow'] = (h, x, y, cx, cy, repaint) => {
    const w = W_(h); if (!w) return 0;
    const o = isChild(w) ? w.parent.client : { l: 0, t: 0 };
    setPos(w, { l: o.l + s16(x), t: o.t + s16(y), r: o.l + s16(x) + s16(cx), b: o.t + s16(y) + s16(cy) }, true);
    return 1;
  };
  function setWindowPos(h, after, x, y, cx, cy, fl) {
    const w = W_(h); if (!w) return 0;
    const o = isChild(w) ? w.parent.client : { l: 0, t: 0 };
    let rc = { ...w.rect };
    if (!(fl & 2)) rc = R.off(rc, o.l + s16(x) - rc.l, o.t + s16(y) - rc.t);           // SWP_NOMOVE
    if (!(fl & 1)) rc = { l: rc.l, t: rc.t, r: rc.l + s16(cx), b: rc.t + s16(cy) };   // SWP_NOSIZE
    if (!(fl & 4)) { link(w, w.parent || desktop, after); if (visible(w)) invalidateAll(w); }   // SWP_NOZORDER
    if (rc.l !== w.rect.l || rc.t !== w.rect.t || rc.r !== w.rect.r || rc.b !== w.rect.b || (fl & 0x20)) setPos(w, rc, true, fl & 0x20 ? 1 : 0);
    if (fl & 0x40) showWindow(h, 5);
    if (fl & 0x80) showWindow(h, 0);
    if (!(fl & 0x10) && !isChild(w) && (fl & 0x40)) setActive(h);
    return 1;
  }
  H['USER.SetWindowPos'] = (h, after, x, y, cx, cy, fl) => setWindowPos(h, after, x, y, cx, cy, fl);
  U.deferred = new Map(); U.nextDefer = 0x3000;
  H['USER.BeginDeferWindowPos'] = () => { const h = U.nextDefer++; U.deferred.set(h, []); return h; };
  H['USER.DeferWindowPos'] = (hdwp, h, after, x, y, cx, cy, fl) => { const l = U.deferred.get(hdwp); if (!l) return 0; l.push([h, after, x, y, cx, cy, fl]); return hdwp; };
  H['USER.EndDeferWindowPos'] = hdwp => { const l = U.deferred.get(hdwp) || []; U.deferred.delete(hdwp); for (const a of l) setWindowPos(...a); return 1; };
  H['USER.GetWindowPlacement'] = (h, p) => {
    const w = W_(h); if (!w) return 0;
    m.wr16(p, 22); m.wr16(p + 2, 0); m.wr16(p + 4, w.style & WS.MAXIMIZE ? 3 : 1); m.wr32(p + 6, 0xffffffff); m.wr32(p + 10, 0xffffffff);
    wrRect(p + 14, w.normalRect || w.rect); return 1;
  };
  H['USER.SetWindowPlacement'] = (h, p) => {
    const w = W_(h); if (!w) return 0; const show = m.rd16(p + 4); w.normalRect = rdRect(p + 14);
    if (show === 3) showWindow(h, 3); else { setPos(w, w.normalRect, true); if (show) showWindow(h, show); }
    return 1;
  };

  H['USER.GetWindowLong'] = (h, i) => {
    const w = W_(h); if (!w) return 0; i = s16(i);
    if (i === -4) return w.proc; if (i === -16) return w.style; if (i === -20) return w.exStyle;
    if (i === -6) return w.hInstance; if (i === -8) return w.parent && isChild(w) ? w.parent.hwnd : w.owner; if (i === -12) return w.id;
    if (i >= 0 && i + 4 <= w.extra.length) return (w.extra[i] | (w.extra[i + 1] << 8) | (w.extra[i + 2] << 16) | (w.extra[i + 3] << 24)) >>> 0;
    return 0;
  };
  H['USER.SetWindowLong'] = (h, i, v) => {
    const w = W_(h); if (!w) return 0; i = s16(i);
    const old = H['USER.GetWindowLong'](h, i);
    if (i === -4) w.proc = v >>> 0; else if (i === -16) { w.style = v >>> 0; calcClient(w); } else if (i === -20) w.exStyle = v;
    else if (i >= 0 && i + 4 <= w.extra.length) { w.extra[i] = v; w.extra[i + 1] = v >> 8; w.extra[i + 2] = v >> 16; w.extra[i + 3] = v >>> 24; }
    return old;
  };
  H['USER.GetWindowWord'] = (h, i) => {
    const w = W_(h); if (!w) return 0; i = s16(i);
    if (i === -6) return w.hInstance; if (i === -8) return w.parent && isChild(w) ? w.parent.hwnd : w.owner; if (i === -12) return w.id;
    if (i >= 0 && i + 2 <= w.extra.length) return w.extra[i] | (w.extra[i + 1] << 8);
    return 0;
  };
  H['USER.SetWindowWord'] = (h, i, v) => {
    const w = W_(h); if (!w) return 0; i = s16(i); const old = H['USER.GetWindowWord'](h, i);
    if (i === -12) w.id = v; else if (i === -6) w.hInstance = v;
    else if (i >= 0 && i + 2 <= w.extra.length) { w.extra[i] = v; w.extra[i + 1] = v >> 8; }
    return old;
  };
  H['USER.GetDlgCtrlID'] = h => { const w = W_(h); return w ? w.id : 0; };
  H['USER.GetWindowText'] = (h, buf, n) => { const w = W_(h); if (!w) return 0; return send(h, WM.GETTEXT, n, buf) & 0xffff; };
  H['USER.GetWindowTextLength'] = h => send(h, WM.GETTEXTLENGTH) & 0xffff;
  H['USER.SetWindowText'] = (h, s) => { send(h, WM.SETTEXT, 0, s); };

  H['USER.SendMessage'] = (h, msg, wp, lp) => {
    if (h === 0xffff) { for (const w of desktop.children.slice()) send(w.hwnd, msg, wp, lp); return 0; }
    return send(h, msg, wp, lp);
  };
  H['USER.PostMessage'] = (h, msg, wp, lp) => { if (h === 0xffff) { for (const w of desktop.children) post(w.hwnd, msg, wp, lp); return 1; } return post(h, msg, wp, lp); };
  H['USER.PostQuitMessage'] = code => { U.quit = code; sys.wake?.(); };
  H['USER.GetMessage'] = (lpMsg, hwnd, min, max) => { const q = getMessage(lpMsg, hwnd, min, max, true, true); return q.msg === WM.QUIT ? 0 : 1; };
  H['USER.PeekMessage'] = (lpMsg, hwnd, min, max, flags) => {
    sys.pumpInput();
    const q = peek(hwnd, min, max, (flags & 1) !== 0);
    if (!q) { sys.maybeYield?.(); return 0; }
    U.msgTime = q.time; U.msgPos = q.pt; writeMsg(lpMsg, q); return 1;
  };
  H['USER.WaitMessage'] = () => { sys.pumpInput(); if (!peek(0, 0, 0, false)) U.idleWait(); };
  H['USER.GetMessagePos'] = () => U.msgPos;
  H['USER.GetMessageTime'] = () => U.msgTime;
  H['USER.TranslateMessage'] = lpMsg => {
    const q = readMsg(lpMsg);
    if (q.msg !== WM.KEYDOWN && q.msg !== WM.SYSKEYDOWN) return 0;
    const ch = U.lastMsg && U.lastMsg.msg === q.msg && U.lastMsg.wp === q.wp ? U.lastMsg.ch : null;
    if (ch) { U.queue.unshift({ hwnd: q.hwnd, msg: q.msg === WM.KEYDOWN ? WM.CHAR : WM.SYSCHAR, wp: ch, lp: q.lp, time: q.time, pt: q.pt }); return 1; }
    return 0;
  };
  H['USER.DispatchMessage'] = lpMsg => {
    const q = readMsg(lpMsg);
    if (q.msg === WM.TIMER && q.lp) return callProc(q.lp, q.hwnd, WM.TIMER, q.wp, now());
    if (!q.hwnd) return 0;
    const w = W_(q.hwnd); if (!w) return 0;
    if (q.msg === WM.PAINT) {
      const r = callProc(w.proc, w.hwnd, WM.PAINT, 0, 0);
      if (w.update && !w.update.empty && !w.dead) { // the procedure did not validate: Windows sends WM_PAINT again only once validated
        if (!w.paintedOnce) { w.update = null; w.erase = false; }
      }
      return r;
    }
    return callProc(w.proc, w.hwnd, q.msg, q.wp, q.lp);
  };
  H['USER.CallWindowProc'] = (proc, h, msg, wp, lp) => callProc(proc >>> 0, h, msg, wp, lp);
  H['USER.SetTimer'] = (h, id, ms, proc) => setTimer(h, id, ms, proc);
  H['USER.KillTimer'] = (h, id) => { const n = U.timers.length; U.timers = U.timers.filter(t => !(t.hwnd === h && t.id === id)); return n !== U.timers.length ? 1 : 0; };

  H['USER.SetWindowsHook'] = (type, proc) => { const t = s16(type) & 0xffff; U.hooks.unshift({ type: t, proc: proc >>> 0, id: U.nextHook++ }); return 0; };
  H['USER.UnhookWindowsHook'] = (type, proc) => { const h = U.hooks.find(x => x.type === (s16(type) & 0xffff) && x.proc === proc >>> 0); if (h) { h.dead = true; U.hooks.splice(U.hooks.indexOf(h), 1); } return 1; };
  H['USER.SetWindowsHookEx'] = (type, proc, hInst, hTask) => { const id = U.nextHook++; U.hooks.unshift({ type: s16(type) & 0xffff, proc: proc >>> 0, id }); return ((id << 16) | (type & 0xffff)) >>> 0; };
  H['USER.UnhookWindowsHookEx'] = hh => { const id = hh >>> 16; const i = U.hooks.findIndex(h => h.id === id); if (i >= 0) { U.hooks[i].dead = true; U.hooks.splice(i, 1); } return 1; };
  H['USER.CallNextHookEx'] = (hh, code, wp, lp) => {
    const id = hh >>> 16; const i = U.hooks.findIndex(h => h.id === id); if (i < 0) return 0;
    const t = U.hooks[i].type; const nx = U.hooks.slice(i + 1).find(h => h.type === t);
    return nx ? m.callFar(nx.proc >>> 16, nx.proc & 0xffff, [code & 0xffff, wp, (lp >>> 16) & 0xffff, lp & 0xffff]) : 0;
  };
  H['USER.DefHookProc'] = () => 0;

  H['USER.InvalidateRect'] = (h, p, erase) => {
    const w = h ? W_(h) : desktop; if (!w) return;
    if (w === desktop) { paintDesktop(p ? rdRect(p) : desktop.rect); return; }
    if (!visible(w)) return;
    const cw = { l: 0, t: 0, r: w.client.r - w.client.l, b: w.client.b - w.client.t };
    const rc = p ? R.isect(rdRect(p), cw) : cw;
    if (R.empty(rc)) return;
    invalidateTree(w, rc, !!erase);
  };
  /** InvalidateRect semantics: the children of a window without WS_CLIPCHILDREN are invalidated too where the rectangle
   * covers them, recursively until a WS_CLIPCHILDREN window (RedrawWindow default). MB4 invalidates its frame
   * (no WS_CLIPCHILDREN) after the introduction; the status bar repaints its panes only because of this. */
  function invalidateTree(w, rc, erase) {
    addUpdate(w, rc, erase);
    if (w.style & WS.CLIPCHILDREN) return;
    const scr = R.off(rc, w.client.l, w.client.t);
    for (const c of w.children) {
      if (!(c.style & WS.VISIBLE) || c.dead) continue;
      const hit = R.isect(scr, c.rect); if (R.empty(hit)) continue;
      if (!R.empty(R.isect(hit, c.rect)) && (hit.l < c.client.l || hit.t < c.client.t || hit.r > c.client.r || hit.b > c.client.b)) { c.ncPaint = true; U.paintPending = true; }
      const cr = R.isect(hit, c.client); if (R.empty(cr)) continue;
      invalidateTree(c, R.off(cr, -c.client.l, -c.client.t), erase);
    }
  }
  function validateTree(w, rc) {
    if (w.update) { if (!rc) { w.update = null; w.erase = false; } else w.update = w.update.subtractRect(rc); }
    if (w.style & WS.CLIPCHILDREN) return;
    for (const c of w.children) {
      if (!(c.style & WS.VISIBLE) || c.dead) continue;
      if (!rc) { validateTree(c, null); continue; }
      const cr = R.isect(R.off(rc, w.client.l, w.client.t), c.client); if (R.empty(cr)) continue;
      validateTree(c, R.off(cr, -c.client.l, -c.client.t));
    }
  }
  H['USER.ValidateRect'] = (h, p) => { const w = W_(h); if (!w) return; validateTree(w, p ? rdRect(p) : null); };
  H['USER.UpdateWindow'] = h => {
    const w = W_(h); if (!w) return;
    const go = x => {
      if (!visible(x)) return;
      if (x.ncPaint) { x.ncPaint = false; drawNC(x); }
      if (x.update && !x.update.empty) send(x.hwnd, WM.PAINT);
      for (const c of x.children) go(c);
    };
    go(w);
  };
  H['USER.ScrollWindow'] = (h, dx, dy, pScroll, pClip) => {
    const w = W_(h); if (!w) return;
    dx = s16(dx); dy = s16(dy);
    const cw = { l: 0, t: 0, r: w.client.r - w.client.l, b: w.client.b - w.client.t };
    const area = pScroll ? rdRect(pScroll) : cw;
    const clip = pClip ? R.isect(rdRect(pClip), cw) : cw;
    sys.scrollClient(w, dx, dy, area, clip);
    if (!pScroll) for (const c of w.children) { c.rect = R.off(c.rect, dx, dy); c.client = R.off(c.client, dx, dy); moveChildren(c, dx, dy); }
  };

  H['USER.GetKeyState'] = vk => { const k = U.keys[vk & 0xff]; return ((k & 0x80) ? 0xff80 : 0) | (k & 1); };
  H['USER.GetCursorPos'] = p => { m.wr16(p, U.mouse.x); m.wr16(p + 2, U.mouse.y); };
  H['USER.SetCursor'] = hc => { const o = U.cursor; U.cursor = hc; sys.setCursor?.(hc); return o; };

  // rectangles
  H['USER.SetRect'] = (p, l, t, r, b) => wrRect(p, { l: s16(l), t: s16(t), r: s16(r), b: s16(b) });
  H['USER.SetRectEmpty'] = p => wrRect(p, { l: 0, t: 0, r: 0, b: 0 });
  H['USER.CopyRect'] = (d, s) => { wrRect(d, rdRect(s)); return 1; };
  H['USER.InflateRect'] = (p, dx, dy) => { const r = rdRect(p); wrRect(p, { l: r.l - s16(dx), t: r.t - s16(dy), r: r.r + s16(dx), b: r.b + s16(dy) }); };
  H['USER.OffsetRect'] = (p, dx, dy) => { wrRect(p, R.off(rdRect(p), s16(dx), s16(dy))); };
  H['USER.EqualRect'] = (a, b) => { const x = rdRect(a), y = rdRect(b); return x.l === y.l && x.t === y.t && x.r === y.r && x.b === y.b ? 1 : 0; };
  H['USER.PtInRect'] = (p, pt) => R.has(rdRect(p), s16(pt & 0xffff), s16(pt >>> 16)) ? 1 : 0;

  // strings
  H['USER.lstrcmp'] = (a, b) => cmpStr(m.str(a), m.str(b), false);
  H['USER.lstrcmpi'] = (a, b) => cmpStr(m.str(a), m.str(b), true);
  H['USER.AnsiUpper'] = p => {
    if ((p >>> 16) === 0) return upChar(p & 0xff);
    const a = m.lin(p); for (let i = 0; m.u8[a + i]; i++) m.u8[a + i] = upChar(m.u8[a + i]); return p;
  };
  H['USER.AnsiNext'] = p => (m.rd8(p) ? p + 1 : p) >>> 0;
  H['USER.wvsprintf'] = (buf, fmt, args) => m.putStr(buf, wsprintf(m, m.str(fmt), args, false), 1024);
  H['USER._wsprintf'] = (buf, fmt, argsOff) => m.putStr(buf, wsprintf(m, m.str(fmt), ((m.sreg(SS) << 16) | argsOff) >>> 0, false), 1024);

  return U;
}

function upChar(c) {
  if (c >= 0x61 && c <= 0x7a) return c - 32;
  if ((c >= 0xe0 && c <= 0xfe && c !== 0xf7)) return c - 32;
  if (c === 0x9a || c === 0x9c || c === 0x9e) return c - 16;
  if (c === 0xff) return 0x9f;
  return c;
}
function cmpStr(a, b, ci) {
  // Windows lstrcmp: language-sensitive; for the game's ASCII/Dutch strings a case-aware compare is equivalent
  const A = ci ? a.toUpperCase() : a, B = ci ? b.toUpperCase() : b;
  if (A === B) return 0;
  const c = A.localeCompare(B, 'nl', { sensitivity: ci ? 'accent' : 'variant' });
  return c < 0 ? 0xffff : 1;
}
/** wsprintf: %[-][#][0][width][.prec][l|h]{d,i,u,x,X,c,s} with arguments at a far pointer */
export function wsprintf(m, fmt, ap, _) {
  let out = '', p = ap;
  for (let i = 0; i < fmt.length; i++) {
    const c = fmt[i];
    if (c !== '%') { out += c; continue; }
    let j = i + 1, left = false, zero = false, alt = false, width = 0, prec = -1, long = false;
    for (; ; j++) { if (fmt[j] === '-') left = true; else if (fmt[j] === '0') zero = true; else if (fmt[j] === '#') alt = true; else break; }
    while (/\d/.test(fmt[j])) width = width * 10 + +fmt[j++];
    if (fmt[j] === '.') { j++; prec = 0; while (/\d/.test(fmt[j])) prec = prec * 10 + +fmt[j++]; }
    if (fmt[j] === 'l' || fmt[j] === 'L') { long = true; j++; } else if (fmt[j] === 'h') j++;
    const t = fmt[j]; i = j;
    let s;
    switch (t) {
      case 'd': case 'i': { let v = long ? m.rd32(p) | 0 : m.rd16s(p); p += long ? 4 : 2; s = String(Math.abs(v)); if (prec >= 0) s = s.padStart(prec, '0'); if (v < 0) s = '-' + s; break; }
      case 'u': { const v = long ? m.rd32(p) : m.rd16(p); p += long ? 4 : 2; s = String(v); break; }
      case 'x': case 'X': { const v = long ? m.rd32(p) : m.rd16(p); p += long ? 4 : 2; s = v.toString(16); if (t === 'X') s = s.toUpperCase(); if (alt && v) s = (t === 'X' ? '0X' : '0x') + s; break; }
      case 'c': { const v = m.rd16(p); p += 2; s = String.fromCharCode(v & 0xff); break; }
      case 's': { const v = m.rd32(p); p += 4; s = m.str(v) || ''; if (prec >= 0) s = s.slice(0, prec); break; }
      case '%': s = '%'; break;
      default: s = t || ''; break;
    }
    if (s.length < width) s = left ? s.padEnd(width) : (zero && t !== 's' ? (s[0] === '-' ? '-' + s.slice(1).padStart(width - 1, '0') : s.padStart(width, '0')) : s.padStart(width));
    out += s;
  }
  return out;
}
void AX; void DX; void SP; void DS; void hex4;
