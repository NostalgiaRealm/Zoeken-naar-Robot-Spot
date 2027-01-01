// Page of the port: runs the recompiled programs (each in its own worker, see source/worker.js), shows the active
// one's 640x480 screen, sends it keyboard, mouse and touch input, plays its sounds, prints its pages through the
// browser and keeps drive C: in IndexedDB. The Program Manager group of the original installation (Zoeken naar
// robot Spot, Sommenmaker, Lees mij) becomes the page menu.
import { createChannel, RingWriter, CTL, W, H, SLOT } from './channel.js';
import { Renderer, Renderer2D } from './page/renderer.js';
import { Audio } from './page/audio.js';
import { Drive } from './page/storage.js';
import { makeZip, readZip } from './page/zip.js';
import { translateKey, charEvents, keyEvents } from './page/keys.js';
import { dosNow } from './host/vfs16.js';
import { Gate, HttpError, createGateBuffer } from './net.js';
import { Ahead, createStore } from './ahead.js';

const $ = s => document.querySelector(s);
const BASE = new URL('.', location.href).href;
const params = new URLSearchParams(location.search);
const SETTINGS_KEY = 'zoekennaarrobotspot.settings';
const PROGRAMS = { 'MB4.EXE': { id: 'mb4', title: 'Zoeken naar robot Spot' }, 'MB4EDIT.EXE': { id: 'mb4edit', title: 'Sommenmaker' }, 'MB4RECS.EXE': { id: 'mb4recs', title: 'Resultaten' } };
const RESOLUTIONS = { auto: 0, '640x480': 480, '960x720': 720, '1280x960': 960, '1920x1440': 1440 };

const settings = Object.assign({ resolution: 'auto', renderScale: 100, scaling: 'sharp', pauseOnBlur: true, keypad: 'auto', muted: false },
  JSON.parse(localStorage.getItem(SETTINGS_KEY) || '{}'));
const saveSettings = () => localStorage.setItem(SETTINGS_KEY, JSON.stringify(settings));

const canvas = $('#screen');
let devicePixels = null;
const audio = new Audio();
const drive = new Drive();
let renderer = null, active = null;
const runners = [];
const stats = window.__zrs = { frames: 0, workerFrames: 0, runners, settings, lastFrameAt: 0 };

// ---------------- downloads ----------------
// Everything after the page itself goes through one gate (source/net.js): on a host that answers 429/503 all
// downloads wait together, the player sees that, and after the waits a retry button. The program workers download
// nothing: the page puts the CD files in shared memory for them, ahead of use (source/ahead.js).
// The worker code, fonts and file index are fetched once per page; each program's .wasm once per page too.
const BUILD = typeof __ZRS_BUILD__ === 'object' ? __ZRS_BUILD__ : { id: 'dev', files: {} };
let netTimer = 0;
const gate = new Gate(createGateBuffer(), Date.now(), { onBusy: ms => netBusy(ms), onClear: () => netBusy(0) });
stats.build = BUILD;
function netBusy(ms) {
  clearInterval(netTimer);
  const el = $('#netwait');
  if (!ms) { el.hidden = true; return; }
  const until = performance.now() + ms;
  const show = () => {
    const s = Math.ceil((until - performance.now()) / 1000);
    el.textContent = s > 0 ? `De server is druk. Wachten… opnieuw over ${s} s` : 'De server is druk. Opnieuw proberen…';
  };
  show(); el.hidden = false;
  netTimer = setInterval(show, 500);
}
let retryAction = null;
/** the waits ran out (or the server refused a file): name the file and status, offer a retry; nothing is lost */
function loadFailed(err, retry) {
  netBusy(0);
  const busy = err instanceof HttpError ? err.busy : false;
  $('#stalled-text').textContent = err instanceof HttpError
    ? `Het spel kan ${err.file} niet laden (${err.status >= 300 ? 'HTTP ' + err.status : 'de download breekt steeds af'}).` + (busy && err.status >= 300 ? ' De server krijgt nu te veel verzoeken.' : '')
    : `Laden is mislukt: ${err && err.message || err}`;
  const waiting = retryAction; retryAction = () => { waiting?.(); retry(); };
  $('#stalled').hidden = false; $('#loading').hidden = true;
  stats.stalled = (stats.stalled || 0) + 1;
}
$('#stalled-retry').onclick = () => {
  $('#stalled').hidden = true; gate.reset();
  const r = retryAction; retryAction = null; if (r) r();
};
/** this tab is older than the files on the server: reload rather than mix two versions (C: is in IndexedDB) */
function showStale() { $('#stale').hidden = false; $('#loading').hidden = true; stats.stale = true; }
$('#stale-reload').onclick = () => location.reload();

async function sha256(buf) {
  if (!crypto.subtle) return null;
  return [...new Uint8Array(await crypto.subtle.digest('SHA-256', buf))].map(b => b.toString(16).padStart(2, '0')).join('');
}
class StaleBuild extends Error { constructor(f) { super(f + ' belongs to another version'); this.name = 'StaleBuild'; } }
async function checked(file) {
  // cut short is not another version: a program that ends early does not validate, a list does not parse
  const whole = (b) => {
    if (/\.wasm$/.test(file)) return WebAssembly.validate(b);
    try { JSON.parse(new TextDecoder().decode(b)); return true; } catch { return false; }
  };
  const buf = await gate.get(new URL(file, BASE), whole);
  const want = BUILD.files && BUILD.files[file];
  if (want) { const got = await sha256(buf); if (got && got !== want) throw new StaleBuild(file); }
  return buf;
}
let shared = null;
const programs = new Map();
// CD files each program reads at its start: loaded behind "Laden…". The other picture libraries of the game follow while
// it runs, in the order a mission needs them. Any other file is small and fetched when a program opens it.
const AT_START = { 'MB4.EXE': ['MB4.EXE', 'MB4DLL.DLL', 'MBDATA1.MBD'], 'MB4EDIT.EXE': ['MB4EDIT.EXE', 'MB4DLL.DLL', 'MBDATA1.MBD'], 'MB4RECS.EXE': ['MB4RECS.EXE'] };
const WHILE_PLAYING = { 'MB4.EXE': ['MB4DLL3.DLL', 'MB4DLL2.DLL', 'MB4DLL4.DLL'] };
const onCd = names => (names || []).map(f => 'D:\\' + f);
const cdFile = (url, size) => gate.get(url, b => b.byteLength === size);
/** a file a program waits for: after the last refusal the player decides when to ask again */
async function cdFileWanted(url, size) {
  for (;;) try { return await cdFile(url, size); } catch (e) { await new Promise(r => loadFailed(e, r)); }
}
function loadShared() {
  return shared ||= (async () => {
    const faces = [['PortSans', 'LiberationSans-Regular.ttf', '400'], ['PortSans', 'LiberationSans-Bold.ttf', '700'],
      ['PortSerif', 'LiberationSerif-Regular.ttf', '400'], ['PortSerif', 'LiberationSerif-Bold.ttf', '700'],
      ['PortMono', 'LiberationMono-Regular.ttf', '400'], ['PortMono', 'LiberationMono-Bold.ttf', '700']];
    const [code, index, ...fonts] = await Promise.all([
      gate.get(new URL('worker.js', import.meta.url)),
      gate.json(new URL('game/d/index.json', BASE)),
      ...faces.map(async ([family, file, weight]) => [family, weight, await gate.get(new URL('fonts/' + file, BASE))]),
    ]);
    const workerUrl = URL.createObjectURL(new Blob([code], { type: 'text/javascript' }));
    for (const [p, f] of Object.entries(index)) f.url = new URL('game/d/' + p.slice(3), BASE).href;
    const store = createStore(index);
    const ahead = new Ahead(store, index, {}, cdFile, () => { if (!retryAction) { gate.reset(); netBusy(0); } });
    return { workerUrl, index, fonts, store, ahead };
  })().catch(e => { shared = null; throw e; });
}
function loadProgram(id) {
  let p = programs.get(id);
  if (!p) {
    p = (async () => {
      const [meta, wasm] = await Promise.all([checked(`game/${id}.meta.json`), checked(`game/${id}.wasm`)]);
      return { meta: JSON.parse(new TextDecoder().decode(meta)), module: await WebAssembly.compile(wasm) };
    })().catch(e => { programs.delete(id); throw e; });
    programs.set(id, p);
  }
  return p;
}

// ---------------- programs ----------------
class Runner {
  constructor(file, cmdline = '', parent = null) {
    this.file = file; this.info = PROGRAMS[file]; this.parent = parent; this.cmdline = cmdline;
    this.ch = createChannel(); this.ctl = new Int32Array(this.ch.ctl); this.frame = new Uint8Array(this.ch.frame);
    this.ring = new RingWriter(this.ch); this.seq = 0; this.cursor = 'default'; this.exited = false;
    this.worker = null;
    runners.push(this);
    this.boot();
  }
  async boot() {
    let shared, prog;
    try {
      [shared, prog] = await Promise.all([
        loadShared().then(async s => { await Promise.all(onCd(AT_START[this.file]).map(p => s.ahead.load(p))); return s; }),
        loadProgram(this.info.id)]);
    }
    catch (e) {
      if (this.exited) return;
      if (e instanceof StaleBuild) { showStale(); return; }
      loadFailed(e, () => this.boot()); return;
    }
    if (this.exited) return;
    this.ahead = shared.ahead;
    this.worker = new Worker(shared.workerUrl, { type: 'module', name: this.info.id });
    this.worker.onmessage = e => this.onMessage(e.data);
    this.worker.onerror = e => fatal(`${this.info.title}: ${e.message || 'fout in de worker'}`);
    // C: as it is now (a program started later sees the files the others wrote)
    this.worker.postMessage({ type: 'start', program: this.info.id, base: BASE, channel: this.ch, files: drive.entries().concat(dirEntries()),
      audio: audio.available, cmdline: this.cmdline, debug: params.get('debug') === 'log', debugText: params.get('debug') === 'text',
      build: BUILD.id, module: prog.module, meta: prog.meta, index: shared.index, fonts: shared.fonts, store: shared.store });
  }
  setPaused(p) { Atomics.store(this.ctl, CTL.PAUSED, p ? 1 : 0); Atomics.notify(this.ctl, CTL.PAUSED); }
  input(ev) { this.ring.event(ev); }
  onMessage(msg) {
    switch (msg.type) {
      case 'started': if (this === active) $('#loading').hidden = true; this.ahead.want(onCd(WHILE_PLAYING[this.file])); break;
      case 'need': this.ahead.need(msg.path, cdFileWanted); break;
      case 'read': (stats.reads ||= []).push({ path: msg.path, waited: msg.waited }); break;
      case 'stale': showStale(); this.onExit(-1); break;
      case 'file':
        drive.set(msg.path, msg.entry);
        for (const r of runners) if (r !== this && !r.exited) r.ring.file(msg.path, msg.entry);
        break;
      case 'audio':
        stats.audio = (stats.audio || 0) + 1;
        if (this !== active) break;
        if (msg.op === 'play') audio.play(msg.bytes, msg.loop); else if (msg.op === 'stop') audio.stop();
        else if (msg.op === 'tones') audio.playTones(msg.list); else audio.stopTones();
        break;
      case 'beep': if (this === active) audio.beep(); break;
      case 'text': (stats.texts ||= []).push(msg.text); if (stats.texts.length > 40) stats.texts.shift(); break;
      case 'cd': (stats.cd ||= []).push(...msg.files.map(f => [this.info.id, ...f])); break;
      case 'trace': (stats.trace ||= []).push(...msg.lines); if (stats.trace.length > 20000) stats.trace.splice(0, 10000); break;
      case 'cursor': this.cursor = msg.cursor; if (this === active) applyCursor(); break;
      case 'print': showPrint(msg.doc); break;
      case 'help': showHelp(msg.file, msg.cmd, msg.data); break;
      case 'winexec': launch(msg.path.slice(3).toUpperCase(), msg.cmd.trim().split(/\s+/).slice(1).join(' '), this); break;
      case 'exit': this.onExit(msg.code); break;
      case 'error': fatal(`${this.info.title} is gestopt: ${msg.message}`, msg.stack); this.onExit(-1); break;
    }
  }
  onExit() {
    if (this.exited) return;
    this.exited = true; this.worker?.terminate();
    runners.splice(runners.indexOf(this), 1);
    if (this === active) {
      audio.stop(); audio.stopTones();
      const back = (this.parent && !this.parent.exited) ? this.parent : runners[runners.length - 1];
      if (back) activate(back);
      else { active = null; showEnded(this); }
    }
  }
}
function dirEntries() { return [...drive.files].filter(([, v]) => v && v.dir); }

function activate(r) {
  if (active && active !== r && !active.exited) active.setPaused(true);
  active = r; r.setPaused(isHidden()); r.seq = -1;
  r.ring.command({ cmd: 'redraw' });
  document.title = r.info.title;
  $('#ended').hidden = true;
  applyCursor(); updateMenu();
}

/** WinExec from a program, or a menu item: one copy of each program, as the programs expect */
function launch(file, cmdline = '', parent = active) {
  if (!PROGRAMS[file]) return;
  const running = runners.find(r => r.file === file);
  if (running) { activate(running); return; }
  const r = new Runner(file, cmdline, parent);
  activate(r);
}

// ---------------- frames ----------------
function frameLoop(t) {
  requestAnimationFrame(frameLoop);
  const w0 = performance.now();
  try { frameWork(t); } finally { const d = performance.now() - w0; if (stats.work) { stats.work.push(d); if (stats.work.length > 20000) stats.work.shift(); } }
}
// Gamepad: Square (PlayStation) / X (Xbox), standard button 2, skips the introduction like any key does in the
// original ("druk je op een willekeurige toets", MBHELP.HLP). It sends Shift: a key the game takes as "any key" in
// the introduction and at "Druk op een toets" but that types nothing in an answer field. Held until released.
let padHeld = false;
function pollGamepad() {
  const pads = navigator.getGamepads ? navigator.getGamepads() : [];
  let down = false;
  for (const g of pads) if (g && g.buttons[2] && g.buttons[2].pressed) down = true;
  if (down === padHeld) return;
  padHeld = down;
  if (!active || active.exited) return;
  // a press under an open panel or dialog of the page does nothing; a release always reaches the game
  if (!down || !document.querySelector('.overlay:not([hidden])')) active.input({ type: down ? 'keydown' : 'keyup', vk: 0x10, scan: 0x2a });
}
let padsSeen = false;
window.addEventListener('gamepadconnected', () => { padsSeen = true; });

function frameWork(t) {
  if (padsSeen) pollGamepad();
  for (const r of runners) r.ring.flush();
  if (!active || !renderer) return;
  const seq = Atomics.load(active.ctl, CTL.FRAME_SEQ);
  if (seq !== active.seq) {
    active.seq = seq;
    renderer.upload(active.frame.subarray((seq & 1) * SLOT, (seq & 1) * SLOT + SLOT));
    stats.workerFrames++;
  }
  if (renderer.gl || renderer.dirtyDraw !== active.seq || renderer.lastBuf !== canvas.width * 1e5 + canvas.height) { renderer.draw(); renderer.dirtyDraw = active.seq; renderer.lastBuf = canvas.width * 1e5 + canvas.height; }
  stats.frames++; stats.lastFrameAt = t;
}

function layout() {
  if (!renderer) return;
  const css = canvas.getBoundingClientRect(), dpr = window.devicePixelRatio || 1;
  const scale = Math.max(25, Math.min(200, settings.renderScale)) / 100;
  let bw, bh, whole = 0;
  const target = RESOLUTIONS[settings.resolution] || 0;
  const nearest = settings.scaling === 'nearest';
  if (nearest) {
    // pixel perfect: the buffer is the canvas in device pixels and the game is a whole multiple of 640x480 in it
    // (Resolutie: Automatisch = the largest that fits, a preset = its multiple rounded down, at most what fits);
    // the rest stays black. Render scale does not apply.
    [bw, bh] = devicePixels || [css.width * dpr, css.height * dpr];
    const fit = Math.max(1, Math.floor(Math.min(Math.round(bw) / W, Math.round(bh) / H)));
    whole = target ? Math.max(1, Math.min(fit, Math.floor(target / H))) : fit;
  } else if (!target) { bw = css.width * dpr * scale; bh = css.height * dpr * scale; }
  else {   // a fixed stage resolution: the buffer grows with the viewport so that the 4:3 stage gets `target` lines
    const stageCssH = Math.min(css.height, css.width * 3 / 4);
    const k = target / stageCssH * scale; bw = css.width * k; bh = css.height * k;
  }
  renderer.nearest = nearest; renderer.dirtyDraw = -1;
  canvas.style.imageRendering = nearest ? 'pixelated' : '';
  renderer.resize(Math.round(bw), Math.round(bh), whole);
  scaleIn.disabled = nearest;
  resSel.querySelector('[value="960x720"]').disabled = nearest;   // 1.5x: not a whole multiple
  const s = renderer.stage, kx = css.width / canvas.width, ky = css.height / canvas.height;
  stats.stageCss = { x: s.x * kx, y: s.y * ky, w: s.w * kx, h: s.h * ky };
  stats.buffer = [canvas.width, canvas.height];
  stats.stage = { w: s.w, h: s.h };
  $('#res-out').textContent = `${s.w} × ${s.h} (${+(s.w / W).toFixed(2)}×)`;
  placeKeypad();
  applyCursor();
}

// ---------------- input ----------------
function toStage(e) {
  const r = canvas.getBoundingClientRect(), s = stats.stageCss;
  return { x: Math.floor((e.clientX - r.left - s.x) * W / s.w), y: Math.floor((e.clientY - r.top - s.y) * H / s.h) };
}
let lastPt = { x: -1, y: -1 };
function pointer(type, e) {
  if (!active) return;
  const p = toStage(e);
  if (type === 'move' && p.x === lastPt.x && p.y === lastPt.y) return;
  lastPt = p;
  const button = e.button === 2 ? 2 : 0;
  if (type !== 'move') active.input({ type: 'move', x: p.x, y: p.y });
  active.input({ type, x: p.x, y: p.y, button });
}
canvas.addEventListener('pointerdown', e => {
  audio.unlock(); canvas.focus();
  if (e.pointerType === 'touch') touchUsed();
  canvas.setPointerCapture(e.pointerId); pointer('down', e); e.preventDefault();
});
canvas.addEventListener('pointermove', e => { for (const c of e.getCoalescedEvents?.() || [e]) pointer('move', c); });
canvas.addEventListener('pointerup', e => { pointer('up', e); e.preventDefault(); });
canvas.addEventListener('pointercancel', e => pointer('up', e));
canvas.addEventListener('contextmenu', e => e.preventDefault());
canvas.addEventListener('dblclick', e => e.preventDefault());

const PASS = new Set(['F11', 'F12']);
function keyHandler(type, e) {
  if (!active || e.target.closest?.('#panel, dialog, .overlay') || PASS.has(e.code)) return;
  if (e.target === $('#textin')) return;
  const k = translateKey(e); if (!k) return;
  audio.unlock();
  active.input({ type, vk: k.vk, scan: k.scan, ch: type === 'keydown' ? k.ch : 0, repeat: e.repeat });
  e.preventDefault();
}
window.addEventListener('keydown', e => keyHandler('keydown', e));
window.addEventListener('keyup', e => keyHandler('keyup', e));

// system keyboard of phones and tablets: a hidden text field, its input sent as characters
const textin = $('#textin');
textin.addEventListener('input', () => {
  const v = textin.value; textin.value = '';
  for (const c of v) for (const ev of charEvents(c)) active?.input(ev);
});
textin.addEventListener('keydown', e => {
  const map = { Backspace: 8, Enter: 13, Escape: 27, Tab: 9 };
  if (map[e.key]) { for (const ev of keyEvents(map[e.key])) active?.input(ev); e.preventDefault(); }
});

// on-screen keypad for number entry on touch screens
const keypad = $('#keypad');
let touchSeen = matchMedia('(pointer: coarse)').matches;
function touchUsed() { if (!touchSeen) { touchSeen = true; placeKeypad(); } }
keypad.addEventListener('pointerdown', e => {
  const b = e.target.closest('button'); if (!b) return;
  e.preventDefault(); audio.unlock();
  const k = b.dataset.key;
  if (k === 'abc') { textin.focus(); return; }
  if (k === 'hide') { settings.keypad = 'off'; saveSettings(); placeKeypad(); return; }
  const evs = k === 'bs' ? keyEvents(8) : k === 'enter' ? keyEvents(13) : charEvents(k);
  for (const ev of evs) active?.input(ev);
});
function placeKeypad() {
  const show = settings.keypad === 'on' || (settings.keypad === 'auto' && touchSeen);
  keypad.hidden = !show;
  $('#kp-toggle').checked = show;
  if (!show || !stats.stageCss) return;
  const s = stats.stageCss, r = canvas.getBoundingClientRect();
  const side = r.width - (s.x + s.w);
  keypad.classList.toggle('side', side >= 120);
}

// ---------------- pause on focus loss and hidden page ----------------
const isHidden = () => document.hidden || (settings.pauseOnBlur && !document.hasFocus() && !params.has('keeprunning'));
function syncPause() {
  const p = document.hidden || (settings.pauseOnBlur && !params.has('keeprunning') && !document.hasFocus() && !panelOpen());
  if (active) active.setPaused(p);
  if (p) audio.pause(); else audio.resume();
  $('#paused').hidden = !p || document.hidden;
}
const panelOpen = () => !$('#panel').hidden;
document.addEventListener('visibilitychange', syncPause);
window.addEventListener('blur', syncPause);
window.addEventListener('focus', syncPause);
window.addEventListener('pagehide', () => active?.setPaused(true));
$('#paused').addEventListener('pointerdown', () => { window.focus(); canvas.focus(); setTimeout(syncPause, 0); });

// ---------------- cursor ----------------
const cursorCache = new Map();
function applyCursor() {
  if (!active) { canvas.style.cursor = 'default'; return; }
  const c = active.cursor;
  if (typeof c === 'string') { canvas.style.cursor = c; return; }
  const k = Math.max(1, Math.min(Math.floor(128 / Math.max(c.w, c.h)), Math.round((stats.stageCss?.w || W) / W)));
  const key = c.id + ':' + k;
  let css = cursorCache.get(key);
  if (!css) {
    const cv = document.createElement('canvas'); cv.width = c.w * k; cv.height = c.h * k;
    const g = cv.getContext('2d'), img = new ImageData(new Uint8ClampedArray(c.rgba), c.w, c.h);
    const tmp = document.createElement('canvas'); tmp.width = c.w; tmp.height = c.h; tmp.getContext('2d').putImageData(img, 0, 0);
    g.imageSmoothingEnabled = false; g.drawImage(tmp, 0, 0, c.w * k, c.h * k);
    css = `url(${cv.toDataURL()}) ${c.hot[0] * k} ${c.hot[1] * k}, default`; cursorCache.set(key, css);
  }
  canvas.style.cursor = css;
}

// ---------------- printing ----------------
function showPrint(doc) {
  const box = $('#print-pages'); box.replaceChildren();
  for (const p of doc.pages) {
    const cv = document.createElement('canvas'); cv.width = p.w; cv.height = p.h;
    cv.getContext('2d').putImageData(new ImageData(new Uint8ClampedArray(p.rgba), p.w, p.h), 0, 0);
    const img = document.createElement('img'); img.src = cv.toDataURL('image/png'); img.alt = doc.name || 'Afdruk';
    box.append(img);
  }
  $('#print-title').textContent = doc.name ? `Afdruk: ${doc.name}` : 'Afdruk';
  $('#print').hidden = false;
  if (active) active.setPaused(true);
}
$('#print-go').onclick = () => window.print();
$('#print-save').onclick = () => {
  [...$('#print-pages').querySelectorAll('img')].forEach((img, i) => download(dataUrlToBlob(img.src), `afdruk-${i + 1}.png`));
};
$('#print-close').onclick = () => { $('#print').hidden = true; syncPause(); canvas.focus(); };

// WinHelp: the topics of the original .HLP (text only, converted at build time by winhelp_to_text.py --json).
// HELP_CONTEXT opens the mapped topic; HELP_INDEX, HELP_CONTENTS, HELP_HELPONHELP and unknown contexts show the topic
// list; HELP_QUIT (sent by MFC when a program closes) closes the viewer.
const helpCache = new Map();
let helpDoc = null;
async function showHelp(file, cmd, data) {
  const HELP_QUIT = 2, HELP_CONTEXT = 1, HELP_CONTEXTPOPUP = 8;
  if (cmd === HELP_QUIT) { $('#help').hidden = true; return; }
  const name = (file || '').replace(/^.*[\\/:]/, '').toUpperCase().replace(/\.HLP$/, '');
  if (!name) return;
  let doc = helpCache.get(name);
  if (!doc) {
    try { doc = await gate.json(new URL(`game/help/${name}.json`, BASE)); }
    catch (e) {
      if (e instanceof HttpError && e.busy) { loadFailed(e, () => showHelp(file, cmd, data)); return; }
      doc = null;
    }
    helpCache.set(name, doc);
  }
  if (!doc) { $('#help-title').textContent = 'Help'; $('#help-index').replaceChildren(); $('#help-text').textContent = `Het Help-bestand ${name}.HLP is niet gevonden.`; $('#help').hidden = false; return; }
  helpDoc = doc;
  $('#help-title').textContent = doc.title || name;
  const nav = $('#help-index'); nav.replaceChildren();
  doc.topics.forEach((t, i) => { if (!t.title) return; const b = document.createElement('button'); b.textContent = t.title; b.dataset.i = i; b.onclick = () => helpTopic(i); nav.append(b); });
  const ctx = (cmd === HELP_CONTEXT || cmd === HELP_CONTEXTPOPUP) ? doc.contexts[String(data >>> 0)] : undefined;
  helpTopic(ctx ?? 0);
  $('#help').hidden = false;
}
function helpTopic(i) {
  const t = helpDoc.topics[i]; if (!t) return;
  const art = $('#help-text'); art.replaceChildren();
  const h = document.createElement('h3'); h.textContent = t.title; art.append(h);
  art.append(document.createTextNode(t.text || (i === 0 ? 'Kies een onderwerp uit de lijst.' : '')));
  art.scrollTop = 0;
  for (const b of $('#help-index').children) b.classList.toggle('current', +b.dataset.i === i);
  $('#help-index').querySelector('.current')?.scrollIntoView({ block: 'nearest' });
}
$('#help-contents').onclick = () => helpTopic(0);
$('#help-close').onclick = () => { $('#help').hidden = true; canvas.focus(); };

// ---------------- menu panel ----------------
function updateMenu() {
  for (const b of document.querySelectorAll('[data-launch]')) b.classList.toggle('current', active?.file === b.dataset.launch);
}
$('#menu-btn').onclick = () => { $('#panel').hidden = !$('#panel').hidden; syncPause(); };
$('#panel-close').onclick = () => { $('#panel').hidden = true; canvas.focus(); syncPause(); };
for (const b of document.querySelectorAll('[data-launch]')) b.onclick = () => { $('#panel').hidden = true; audio.unlock(); launch(b.dataset.launch, '', null); syncPause(); canvas.focus(); };
$('#readme-btn').onclick = async () => {
  let t;
  try { t = new TextDecoder('windows-1252').decode(await gate.get(new URL('game/d/LEESMIJ.TXT', BASE))); }
  catch (e) { loadFailed(e, () => $('#readme-btn').onclick()); return; }
  $('#readme-text').textContent = t; $('#readme').hidden = false;
};
$('#readme-close').onclick = () => { $('#readme').hidden = true; };
$('#fs-btn').onclick = () => { if (desktop) desktop.toggleFullScreen(); else if (document.fullscreenElement) document.exitFullscreen(); else document.documentElement.requestFullscreen?.({ navigationUI: 'hide' }).catch(() => {}); };

const resSel = $('#res'), scaleIn = $('#scale'), scaleOut = $('#scale-out');
resSel.value = settings.resolution; scaleIn.value = settings.renderScale; scaleOut.textContent = settings.renderScale + '%';
const scalingSel = $('#scaling'); scalingSel.value = settings.scaling;
resSel.onchange = () => { settings.resolution = resSel.value; saveSettings(); layout(); fitWindow(); };
scaleIn.oninput = () => { settings.renderScale = +scaleIn.value; scaleOut.textContent = scaleIn.value + '%'; saveSettings(); layout(); fitWindow(); };
scalingSel.onchange = () => { settings.scaling = scalingSel.value; saveSettings(); layout(); fitWindow(); };

// Desktop shell (electron/preload.cjs): with nearest neighbour and a fixed resolution the window's inner size is the
// game at that whole multiple, one screen pixel per rendered pixel; outside full screen only (the shell keeps that apart).
const desktop = window.zrsDesktop || null;
function fitWindow() {
  if (!desktop) return;
  const lines = RESOLUTIONS[settings.resolution] || 0, dpr = window.devicePixelRatio || 1, k = Math.max(1, Math.floor(lines / H));
  desktop.fit(settings.scaling === 'nearest' && lines ? { width: W * k / dpr, height: H * k / dpr } : null);
}
$('#blur-pause').checked = settings.pauseOnBlur;
$('#blur-pause').onchange = e => { settings.pauseOnBlur = e.target.checked; saveSettings(); };
$('#kp-toggle').onchange = e => { settings.keypad = e.target.checked ? 'on' : 'off'; saveSettings(); placeKeypad(); };
$('#mute').checked = settings.muted; audio.setMuted(settings.muted);
$('#mute').onchange = e => { settings.muted = e.target.checked; audio.setMuted(settings.muted); saveSettings(); };

// files: export and import of drive C: (student records, saved sums, MB4.INI)
function download(blob, name) {
  const a = document.createElement('a'); a.href = URL.createObjectURL(blob); a.download = name; a.click();
  setTimeout(() => URL.revokeObjectURL(a.href), 10000);
}
function dataUrlToBlob(u) { const [h, d] = u.split(','); const b = atob(d); return new Blob([Uint8Array.from(b, c => c.charCodeAt(0))], { type: h.slice(5, h.indexOf(';')) }); }
function listFiles() {
  const ul = $('#file-list'); ul.replaceChildren();
  for (const [p, v] of drive.entries().sort()) {
    const li = document.createElement('li'), a = document.createElement('a');
    a.href = '#'; a.textContent = `${p}  (${v.data.length} bytes)`;
    a.onclick = e => { e.preventDefault(); download(new Blob([v.data]), p.slice(p.lastIndexOf('\\') + 1)); };
    li.append(a); ul.append(li);
  }
}
$('#files-btn').onclick = () => { listFiles(); $('#files').hidden = false; };
$('#files-close').onclick = () => { $('#files').hidden = true; };
$('#export-btn').onclick = () => {
  const files = drive.entries().map(([p, v]) => ({ name: p.slice(3).replace(/\\/g, '/'), data: v.data, time: v.time }));
  download(makeZip(files), 'zoeken-naar-robot-spot-C.zip');
};
$('#import-in').onchange = async e => {
  const msgs = [];
  for (const f of e.target.files) {
    const data = new Uint8Array(await f.arrayBuffer());
    try {
      if (/\.zip$/i.test(f.name)) {
        for (const z of await readZip(data)) putFile('C:\\' + z.name.replace(/\//g, '\\').toUpperCase(), z.data, z.time || dosNow());
        msgs.push(`${f.name}: uitgepakt naar C:`);
      } else {
        const name = dosName(f.name);
        putFile('C:\\MBWINCD\\' + name, data, dosNow(new Date(f.lastModified)));
        msgs.push(`${f.name} → C:\\MBWINCD\\${name}`);
      }
    } catch (err) { msgs.push(`${f.name}: ${err.message}`); }
  }
  e.target.value = '';
  $('#import-msg').textContent = msgs.join('\n'); listFiles();
};
function dosName(n) {
  const clean = s => s.toUpperCase().replace(/[^A-Z0-9_\-!#$%&'()@^`{}~]/g, '_');
  const i = n.lastIndexOf('.'); const base = clean(i > 0 ? n.slice(0, i) : n).slice(0, 8) || 'BESTAND', ext = i > 0 ? clean(n.slice(i + 1)).slice(0, 3) : '';
  return ext ? base + '.' + ext : base;
}
function putFile(path, data, time) {
  const entry = { data, time };
  for (let i = path.indexOf('\\', 3); i > 0; i = path.indexOf('\\', i + 1)) {
    const d = path.slice(0, i + 1);
    if (!drive.files.has(d)) { const de = { dir: true, time }; drive.set(d, de); for (const r of runners) r.ring.file(d, de); }
  }
  drive.set(path, entry);
  for (const r of runners) r.ring.file(path, entry);
}
$('#reset-btn').onclick = async () => {
  if (!confirm('Alle resultaten, namen en eigen sommen op C: wissen? Dit kan niet ongedaan worden gemaakt.')) return;
  for (const r of [...runners]) { Atomics.store(r.ctl, CTL.QUIT, 1); r.setPaused(false); r.worker.terminate(); r.exited = true; }
  runners.length = 0; active = null;
  await drive.reset(); location.reload();
};

// For the desktop shell: closing its window asks the program to close as Windows would (Alt+F4 to the active
// program, so the game's own Afsluiten questions and saves run), and reports when every program has ended.
window.__game = {
  state: () => ({ running: runners.some(r => !r.exited) }),
  close() {
    if (!active || active.exited) return false;
    window.dispatchEvent(new Event('focus'));
    // spaced like real keystrokes: the host reads the Alt state when it handles F4
    const r = active, evs = [{ type: 'keydown', vk: 0x12, ch: 0, scan: 0x38 }, { type: 'keydown', vk: 0x73, ch: 0, scan: 0x3e },
      { type: 'keyup', vk: 0x73, scan: 0x3e }, { type: 'keyup', vk: 0x12, scan: 0x38 }];
    evs.forEach((ev, i) => setTimeout(() => { if (!r.exited) r.input(ev); }, i * 60));
    return true;
  },
};
function showEnded(r) {
  $('#ended-title').textContent = `${r.info.title} is afgesloten.`;
  $('#ended').hidden = false; document.title = 'Zoeken naar robot Spot';
}
$('#restart-btn').onclick = () => launch('MB4.EXE', '', null);

function fatal(text, stack) {
  console.error(text, stack || '');
  $('#error-text').textContent = text; $('#error').hidden = false; $('#loading').hidden = true;
}
$('#error-close').onclick = () => { $('#error').hidden = true; };

// ---------------- start ----------------
async function main() {
  if (!crossOriginIsolated || typeof SharedArrayBuffer === 'undefined') {
    fatal('Deze pagina heeft gedeeld geheugen nodig (cross-origin isolation). Open hem via https met de juiste serverkoppen.'); return;
  }
  try { renderer = params.get('renderer') === '2d' ? new Renderer2D(canvas) : new Renderer(canvas); }
  catch (e) { try { renderer = new Renderer2D(canvas); } catch { fatal(e.message); return; } }
  stats.renderer = renderer instanceof Renderer2D ? 'canvas2d' : 'webgl2';
  new ResizeObserver(entries => {
    const d = entries[0]?.devicePixelContentBoxSize?.[0];   // exact device pixels where the browser reports them
    devicePixels = d ? [d.inlineSize, d.blockSize] : null; layout();
  }).observe(canvas);
  window.addEventListener('resize', layout);
  screen.orientation?.addEventListener?.('change', layout);
  const watchDpr = () => matchMedia(`(resolution: ${devicePixelRatio}dppx)`).addEventListener('change', () => { layout(); fitWindow(); watchDpr(); }, { once: true });
  watchDpr();
  layout(); fitWindow();
  await drive.load();
  requestAnimationFrame(frameLoop);
  const start = params.get('program');
  launch(start === 'mb4edit' ? 'MB4EDIT.EXE' : start === 'mb4recs' ? 'MB4RECS.EXE' : 'MB4.EXE', '', null);
  canvas.focus();
  syncPause();
}
main();
