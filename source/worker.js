// One recompiled Windows 3.1 program (MB4.EXE, MB4EDIT.EXE or MB4RECS.EXE) in a worker. The program runs
// synchronously, as the original task did under Windows; it blocks in GetMessage/WaitMessage/sndPlaySound with
// Atomics.wait on shared memory, and the page wakes it with input. See source/channel.js.
import { createSystem } from './host/system16.js';
import api from './host/win16-api.json';
import { CTL, W, H, SLOT, RingReader } from './channel.js';
import { Gate, createGateBuffer } from './net.js';

let ctl, ring, frameU8, sys = null, m = null;
let t0 = 0, pausedTotal = 0, idle = 0, caretOn = false, lastCaret = null, frameSeq = 0, lastPal = -1;
const post = (msg, transfer) => self.postMessage(msg, transfer || []);
const BLINK = 530;   // GetCaretBlinkTime of Windows 3.1 (default CursorBlinkRate 530 in WIN.INI)

self.onmessage = async e => {
  const init = e.data;
  if (init.type !== 'start') return;
  self.onmessage = null;
  try { await start(init); }
  catch (err) { post({ type: 'error', message: String(err && err.message || err), stack: String(err && err.stack || '') }); }
};

// One build: the page that loaded this worker's code must be the same build (see tools/bundle.mjs)
const BUILD = typeof __ZRS_BUILD__ === 'object' ? __ZRS_BUILD__ : { id: 'dev' };
let gate = null, testHooks = false, legacyPage = false;

async function addFonts(fonts) {
  await Promise.all(fonts.map(async ([family, weight, buf]) => {
    const ff = new FontFace(family, buf, { weight });
    await ff.load(); self.fonts.add(ff);
  }));
}

/** A CD file, read when the program opens it. On a busy host the read waits (the program is blocked meanwhile, as on a
 *  slow CD); when the waits run out the page shows the file and status with a retry button, and the read starts over. */
function fetchSync(url, size) {
  const bytes = gate.getSync(url, err => {
    if (legacyPage) throw err;   // that page has no retry button: report the error as those versions did
    Atomics.store(ctl, CTL.RETRY, 0);
    post({ type: 'stalled', file: err.file, status: err.status });
    while (!Atomics.load(ctl, CTL.RETRY)) {
      if (Atomics.load(ctl, CTL.QUIT)) throw new QuitRequest();
      Atomics.wait(ctl, CTL.RETRY, 0, 1000);
    }
    Atomics.store(ctl, CTL.RETRY, 0);
  }, size);
  if (size != null && bytes.length !== size) throw new Error(`${url.pathname || url}: ${bytes.length} bytes instead of ${size}`);
  return bytes;
}

async function start({ program, base, channel, files, audio, cmdline = '', debug = false, debugText = false, build, module, meta, index, fonts, net, cd }) {
  ctl = new Int32Array(channel.ctl); ring = new RingReader(channel); frameU8 = new Uint8Array(channel.frame);
  if (!module) {
    // a page of 1.2.1 or older, open since before a website update, started this (new) worker by its URL: it sends
    // only the program name, so the worker loads its own files as those versions did, through a gate of its own
    legacyPage = true;
    gate = new Gate(createGateBuffer(), Date.now(), { onBusy: () => {}, onClear: () => {} });
    const faces = [['PortSans', 'LiberationSans-Regular.ttf', '400'], ['PortSans', 'LiberationSans-Bold.ttf', '700'],
      ['PortSerif', 'LiberationSerif-Regular.ttf', '400'], ['PortSerif', 'LiberationSerif-Bold.ttf', '700'],
      ['PortMono', 'LiberationMono-Regular.ttf', '400'], ['PortMono', 'LiberationMono-Bold.ttf', '700']];
    let wasm;
    [meta, wasm, index, fonts] = await Promise.all([
      gate.json(new URL(`game/${program}.meta.json`, base)), gate.get(new URL(`game/${program}.wasm`, base), b => WebAssembly.validate(b)),
      gate.json(new URL('game/d/index.json', base)),
      Promise.all(faces.map(async ([family, file, weight]) => [family, weight, await gate.get(new URL('fonts/' + file, base))])),
    ]);
    module = await WebAssembly.compile(wasm);
  } else {
    if (build !== BUILD.id) { post({ type: 'stale' }); return; }
    gate = new Gate(net.sab, net.epoch, { onBusy: ms => post({ type: 'busy', ms }), onClear: () => post({ type: 'unbusy' }) });
  }
  await addFonts(fonts);
  const fileMap = new Map(files.map(([k, v]) => [k, v]));
  t0 = performance.now();
  const clock = () => performance.now() - t0 - pausedTotal;
  const io = {
    clock,
    wait,
    pollInput,
    present,
    canvas: (w, h) => new OffscreenCanvas(w, h),
    audio: {
      available: audio,
      play: (bytes, loop) => post({ type: 'audio', op: 'play', bytes, loop }, [bytes.buffer]),
      stop: () => post({ type: 'audio', op: 'stop' }),
      tones: list => post({ type: 'audio', op: 'tones', list }),
      stopTones: () => post({ type: 'audio', op: 'stopTones' }),
    },
    beep: t => post({ type: 'beep', kind: t | 0 }),
    printOut: doc => post({ type: 'print', doc }, doc.pages.map(p => p.rgba.buffer)),
    winExec: (cmd, show) => {
      const exe = cmd.trim().split(/\s+/)[0];
      const path = sys.vfs.norm(/\.EXE$/i.test(exe) ? exe : exe + '.EXE', 'D:\\');
      if (!sys.vfs.exists(path)) return 2;          // ERROR_FILE_NOT_FOUND
      post({ type: 'winexec', cmd, path, show });
      return 0x21;
    },
    winHelp: (file, cmd, data) => post({ type: 'help', file, cmd, data }),
    setCursor: c => post({ type: 'cursor', cursor: c }),
    log: debug ? (...a) => console.log(program, ...a) : null,
    vfs: {
      index, files: fileMap, cache: cd || [],   // CD files an earlier program of this page already read
      fetchFile: p => {
        const d = fetchSync(new URL('game/d/' + p.slice(3), base), index[p]?.size);
        if (!legacyPage) post({ type: 'cdfile', path: p, bytes: d.slice() });   // the page keeps it for later programs
        return d;
      },
      onChange: (p, entry) => post({ type: 'file', path: p, entry: entry ? (entry.dir ? { dir: true, time: entry.time } : { data: entry.data.slice(), time: entry.time }) : null }),
    },
  };
  ({ m, sys } = await createSystem({ meta, api, module, io, nCmdShow: 1 }));
  testHooks = debugText;
  if (debugText) {   // test hook (?debug=text): report the strings the program draws, so a test bot can read a sum
    for (const [name, si, ni] of [['GDI.TextOut', 3, 4], ['GDI.ExtTextOut', 5, 6], ['USER.DrawText', 1, 2]]) {
      const orig = m.handlers[name];
      m.handlers[name] = (...a) => { try { const n = (a[ni] << 16) >> 16; const t = m.str(a[si] >>> 0, n < 0 ? 255 : n); post({ type: 'text', text: n < 0 ? t : t.slice(0, n) }); } catch { /* ignore */ } return orig(...a); };
    }
    // object counts for leak checks (the worker blocks in Atomics.wait, so it reports instead of being asked)
    // drawing-call trace for screen comparisons (?debug=text): window DCs and the calls that paint through them
    const trace = []; const TR = /^(USER\.(GetDC|GetDCEx|GetWindowDC|ReleaseDC|BeginPaint|ShowWindow|InvalidateRect|ValidateRect|SetWindowPos|MoveWindow|ScrollWindow)|GDI\.(BitBlt|PatBlt|StretchBlt|StretchDIBits|SetDIBitsToDevice|CreateDC|SelectClipRgn|IntersectClipRect|ExcludeClipRect))$/;
    m.traceApi = (t, args, r) => { const name = t.dll + '.' + t.name; if (TR.test(name) && trace.length < 400) trace.push(name.split('.')[1] + '(' + Array.from(args, a => (a >>> 0).toString(16)).join(',') + ')=' + ((r ?? 0) >>> 0).toString(16)); };
    const present = sys.present; let lastStat = 0;
    sys.present = () => { present(); const t = io.clock(); if (t - lastStat > 2000) { lastStat = t; const c = {}; for (const o of sys.gdi.objs.values()) c[o.type] = (c[o.type] || 0) + 1; post({ type: 'text', text: '#gdi ' + JSON.stringify({ n: sys.gdi.objs.size, next: sys.gdi.next, c, menu: !!sys.user.inMenu }) }); } if (trace.length) post({ type: 'trace', lines: trace.splice(0) }); };
  }
  self.__sys = sys;
  post({ type: 'started' });
  let code = 0;
  try { m.startTask(cmdline); }
  catch (err) {
    if (err && err.name === 'GameExit') code = err.code;
    else if (err && err.name === 'QuitRequest') code = 0;
    else { post({ type: 'error', message: String(err && err.message || err), stack: String(err && err.stack || '') }); return; }
  }
  present(sys.gdi, null, 'default');
  post({ type: 'exit', code });
}

// ---------------- blocking and input ----------------
class QuitRequest extends Error { constructor() { super('quit'); this.name = 'QuitRequest'; } }

function checkPause() {
  if (Atomics.load(ctl, CTL.QUIT)) throw new QuitRequest();
  if (!Atomics.load(ctl, CTL.PAUSED)) return;
  const p0 = performance.now();
  if (sys) present(sys.gdi, null, sys.cursorCss);
  post({ type: 'paused' });
  while (Atomics.load(ctl, CTL.PAUSED) && !Atomics.load(ctl, CTL.QUIT)) Atomics.wait(ctl, CTL.PAUSED, 1, 1000);
  pausedTotal += performance.now() - p0;
  if (Atomics.load(ctl, CTL.QUIT)) throw new QuitRequest();
  if (sys) sys.gdi.markDirty({ l: 0, t: 0, r: W, b: H });
}

function wait(ms) {
  checkPause();
  const sig = Atomics.load(ctl, CTL.SIGNAL);
  if (ring.pending()) return;
  // the caret blinks while the program waits for input
  const caret = sys && sys.user && sys.user.caret && sys.user.caret.shown > 0;
  const slice = caret ? Math.min(ms, BLINK / 2) : Math.min(ms, 1000);
  if (slice > 0) { const w0 = performance.now(); Atomics.wait(ctl, CTL.SIGNAL, sig, slice); idle += performance.now() - w0; }
  Atomics.store(ctl, CTL.IDLE_MS, Math.round(idle)); Atomics.store(ctl, CTL.RUN_MS, Math.round(performance.now() - t0 - pausedTotal));
  checkPause();
  if (caret && sys) sys.present();
}

function pollInput() {
  checkPause();
  let out = null;
  for (let msg; (msg = ring.next());) {
    if (msg.kind === 'event') { (out ||= []).push({ ...msg.value, time: Math.round(performance.now() - t0 - pausedTotal) }); continue; }
    if (msg.kind === 'file') { applyFile(msg.path, msg.entry); continue; }
    if (msg.kind === 'cmd') command(msg.value);
  }
  return out;
}

function applyFile(path, entry) {
  const vfs = sys.vfs;
  if (!entry) { vfs.files.delete(path); return; }
  if (entry.dir) { const d = path.replace(/\\$/, ''); vfs.dirs.add(d); vfs.addParents(d + '\\x'); return; }
  vfs.files.set(path, entry); vfs.addParents(path);
}

function command(c) {
  if (c.cmd === 'redraw') sys.gdi.markDirty({ l: 0, t: 0, r: W, b: H });
  // test hook (tools/check-rate-limit.mjs): the CD files this program read, to compare with the release files
  if (c.cmd === 'dumpcd' && testHooks) post({ type: 'cd', files: [...sys.vfs.cache].map(([p, d]) => [p, d.slice()]) });
}

// ---------------- frames ----------------
function present(gdi, caret) {
  const now = performance.now() - t0 - pausedTotal;
  const blinkOn = caret ? Math.floor(now / BLINK) % 2 === 0 : false;
  const caretKey = caret && blinkOn ? JSON.stringify(caret.rects) : null;
  if (!gdi.dirty && gdi.palVersion === lastPal && caretKey === lastCaret) return;
  const slot = ((frameSeq + 1) & 1) * SLOT;
  frameU8.set(gdi.screen.bits, slot);
  frameU8.set(gdi.sysPal, slot + W * H);
  if (caretKey) {
    for (const c of caret.rects) {
      const x0 = Math.max(c.l, 0), y0 = Math.max(c.t, 0), x1 = Math.min(c.r, W), y1 = Math.min(c.b, H);
      for (let y = y0; y < y1; y++) for (let x = x0; x < x1; x++) frameU8[slot + y * W + x] ^= 0xff;   // DSTINVERT
    }
  }
  gdi.dirty = null; lastPal = gdi.palVersion; lastCaret = caretKey;
  frameSeq++;
  Atomics.store(ctl, CTL.FRAME_SEQ, frameSeq);
  caretOn = !!caretKey;
}
void caretOn;
