// Assembles the Windows 3.1 host for one recompiled program: machine, DOS volumes, KERNEL, GDI, USER, menus,
// controls, sound, printing and common dialogs. `io` connects it to its environment (browser worker or Node
// harness): clock, blocking wait, input, presentation, audio, printing, persistence and program launch.
import { Machine16, CP1252, toCP1252 } from './machine16.js';
import { Vfs } from './vfs16.js';
import { installKernel } from './kernel16.js';
import { Gdi } from './gdi16.js';
import { TextEngine } from './text16.js';
import { installUser } from './user16.js';
import { installGdi } from './gdiapi16.js';
import { installMenus } from './menus16.js';
import { installControls } from './controls16.js';
import { installSound } from './sound16.js';
import { installPrinting } from './print16.js';
import { installCommdlg } from './commdlg16.js';

/**
 * io: {
 *   clock(): ms (monotonic), wait(ms): block until input or timeout, pollInput(): [events],
 *   present(gdi, caret, cursor): show the screen, canvas(w, h): OffscreenCanvas-like or null,
 *   audio: {available, play(bytes, loop), stop(), tones(list), stopTones()}, beep(type),
 *   printOut(doc), winExec(cmdline, show), winHelp(file, cmd, data), log(...)
 *   vfs: {index, fetchFile, files, onChange}
 * }
 */
export async function createSystem({ meta, api, module, io, nCmdShow = 1 }) {
  const m = new Machine16({ meta, api, module, log: io.log || (() => {}) });
  await m.instantiate();
  const sys = { io, nCmdShow };
  sys.vfs = new Vfs(io.vfs);
  sys.gdi = new Gdi();
  sys.text = new TextEngine(io.canvas || null);
  sys.clock = () => io.clock();
  sys.cp1252 = b => CP1252[b & 0xff];
  sys.toCP1252 = c => toCP1252(c);
  sys.textExtent = (f, s) => sys.text.extent(f, s);
  sys.beep = t => io.beep?.(t);
  sys.audio = io.audio;
  sys.printOut = doc => io.printOut?.(doc);
  sys.winExec = (cmd, args, show) => { const r = io.winExec ? io.winExec(cmd, show) : 2; return r; };
  sys.winHelp = (f, c, d) => io.winHelp?.(f, c, d);
  sys.sleep = ms => { const end = io.clock() + ms; sys.present(); for (;;) { const left = end - io.clock(); if (left <= 0) break; io.wait(left); pump(); } };
  for (const mod of m.modules) mod.path = 'D:\\' + mod.file;

  // ---------------- input and presentation ----------------
  let lastPresent = -1e9, emptyPeeks = 0;
  function pump() {
    const evs = io.pollInput(); if (!evs || !evs.length) return;
    for (const ev of evs) sys.user.input(ev);
    emptyPeeks = 0;
  }
  sys.pumpInput = pump;
  sys.present = () => { lastPresent = io.clock(); io.present(sys.gdi, sys.user.caret ? caretInfo() : null, sys.cursorCss); };
  sys.waitInput = ms => { if (ms > 0) io.wait(ms); };
  sys.wake = () => {};
  /** PeekMessage found nothing: show the screen now and then, and do not spin the CPU */
  sys.maybeYield = () => {
    const t = io.clock();
    if (t - lastPresent >= 16) sys.present();
    if (++emptyPeeks > 200) { emptyPeeks = 0; io.wait(1); }
  };
  sys.paletteChanged = () => { sys.gdi.palVersion++; sys.gdi.markDirty({ l: 0, t: 0, r: 640, b: 480 }); };
  sys.caretChanged = () => {};
  function caretInfo() {
    const c = sys.user.caret; const w = sys.user.W(c.hwnd);
    if (!w || c.shown <= 0 || c.hiddenForPaint) return null;
    const x = w.client.l + c.x, y = w.client.t + c.y;
    // the caret is drawn through the window's DC, so windows above it (an open menu, a dialog) hide it
    const rects = sys.user.visRgn(w, true).intersectRect({ l: x, t: y, r: x + (c.w || 1), b: y + c.h }).rects;
    return rects.length ? { x, y, w: c.w, h: c.h, rects } : null;
  }
  sys.cursorCss = 'default';
  sys.setCursor = h => {
    const ic = sys.icons && sys.icons.get(h);
    sys.cursorCss = !h ? 'none' : ic ? (ic.css || { rgba: ic.rgba, w: ic.w, h: ic.h, hot: ic.hot || [0, 0], id: h }) : 'default';
    io.setCursor?.(sys.cursorCss);
  };
  let arrow = 0;
  sys.arrowCursor = () => { if (!arrow) arrow = m.handlers['USER.LoadCursor'](0, 0x7f00); return arrow; };

  installKernel(m, sys);
  installUser(m, sys);
  installGdi(m, sys);
  installMenus(m, sys);
  installControls(m, sys);
  installSound(m, sys);
  installPrinting(m, sys);
  installCommdlg(m, sys);
  // system icons (MessageBox): Windows 3.1 shapes drawn by the host
  const drawIconOrig = sys.drawIcon;
  sys.drawIcon = (dc, x, y, h) => {
    const ic = sys.icons.get(h);
    if (ic && ic.sysIcon) return drawSysIcon(sys, dc, x, y, ic.sysIcon);
    return drawIconOrig(dc, x, y, h);
  };
  m.sys = sys;
  return { m, sys };
}

function drawSysIcon(sys, dc, x, y, id) {
  const g = sys.gdi;
  const px = g.lx(dc, x), py = g.ly(dc, y);
  const col = c => g.devColor(dc, c);
  const disc = (cx, cy, r, c) => { for (let yy = -r; yy <= r; yy++) { const w = Math.floor(Math.sqrt(r * r - yy * yy)); g.fillRectDev(dc, { l: px + cx - w, t: py + cy + yy, r: px + cx + w + 1, b: py + cy + yy + 1 }, col(c)); } };
  const kind = id & 0xff;   // IDI_HAND 0x7f01, QUESTION 2, EXCLAMATION 3, ASTERISK 4
  if (kind === 1) { disc(16, 16, 14, 0x0000ff); g.fillRectDev(dc, { l: px + 9, t: py + 14, r: px + 24, b: py + 19 }, col(0xffffff)); return; }
  if (kind === 3) { for (let k = 0; k < 28; k++) { const w = Math.floor(k / 2); g.fillRectDev(dc, { l: px + 16 - w, t: py + 2 + k, r: px + 17 + w, b: py + 3 + k }, col(0x00ffff)); } g.fillRectDev(dc, { l: px + 15, t: py + 10, r: px + 18, b: py + 22 }, col(0)); g.fillRectDev(dc, { l: px + 15, t: py + 24, r: px + 18, b: py + 27 }, col(0)); return; }
  disc(16, 16, 14, 0xffffff);
  if (kind === 2) { sys.drawTextDev(dc, '?', { l: px, t: py, r: px + 32, b: py + 32 }, 0x800000, 'center', 'System', 700, false); return; }
  sys.drawTextDev(dc, 'i', { l: px, t: py, r: px + 32, b: py + 32 }, 0x800000, 'center', 'System', 700, false);
}
