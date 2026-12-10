// Node harness for the Win16 host: boots a recompiled program with a virtual clock and scripted input, logs the
// API calls (relay style, comparable with validation/reference-wine/*.log) and writes screen dumps as PNG.
// usage: node run-node.mjs [--program mb4] [--ms 20000] [--script file.json] [--out dir] [--relay] [--max-calls N] [--cmdline "D:\\MBDATA1.MBD"]
//   [--text] log drawn strings · [--bot bot.mjs] react to them with input · [--cdir dir] load/save drive C: · [--pixel x,y] who drew a screen pixel · [--probe "h:x,y;..."] surface values at the end
//   [--log-tail N] keep only the last N log lines · [--mem ms] sample memory use (global heap, selectors, local heaps, GDI and USER objects) every ms of virtual time into <prog>-mem.json and MEM log lines
import fs from 'node:fs';
import path from 'node:path';
import zlib from 'node:zlib';
import { fileURLToPath } from 'node:url';
import { createSystem } from '../../source/host/system16.js';
import { dosNow } from '../../source/host/vfs16.js';

const ROOT = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '../..');
const args = Object.fromEntries(process.argv.slice(2).reduce((a, x, i, all) => { if (x.startsWith('--')) a.push([x.slice(2), all[i + 1] && !all[i + 1].startsWith('--') ? all[i + 1] : true]); return a; }, []));
const prog = args.program || 'mb4';
const OUT = path.resolve(args.out || path.join(ROOT, 'validation/host-node'));
fs.mkdirSync(OUT, { recursive: true });
const DISC = path.join(ROOT, 'original-game-decompiled/original/disc-packard-bell/files');
const D_FILES = ['EDITOR.HLP', 'LEESMIJ.TXT', 'MB4.BMP', 'MB4.EXE', 'MB4DLL.DLL', 'MB4DLL2.DLL', 'MB4DLL3.DLL', 'MB4DLL4.DLL', 'MB4EDIT.EXE',
  'MB4RECS.EXE', 'MBDATA1.MBD', 'MBDATA2.MBD', 'MBEDIT.ICO', 'MBHELP.HLP', 'MBWIN.ICO', 'MESSAGE1.TXT', 'MESSAGE2.TXT', 'MESSAGE3.TXT',
  'MESSAGE4.TXT', 'MYRES.DLL', 'WANIM.DLL'];
const index = {};
for (const f of D_FILES) { const st = fs.statSync(path.join(DISC, f)); index['D:\\' + f] = { size: st.size, time: dosNow(st.mtime) }; }
const enc = s => Uint8Array.from(s, c => c.charCodeAt(0));
const files = new Map([
  ['C:\\WINDOWS\\MB4.INI', { data: enc('[Settings]\r\nRecord Directory=C:\\MBWINCD\\\r\nProgram Directory=D:\\\r\nStudent=\r\n'), time: dosNow() }],
  ['C:\\MBWINCD\\MB4.INI', { data: new Uint8Array([0x1a]), time: dosNow() }],
]);
// --cdir dir: start with the C: files in dir (C\WINDOWS\MB4.INI ...) and write C: back there at the end
const CDIR = args.cdir ? path.resolve(args.cdir) : null;
if (CDIR) for (const f of fs.readdirSync(CDIR, { recursive: true })) { const full = path.join(CDIR, f); if (fs.statSync(full).isFile()) files.set('C:\\' + f.split(path.sep).join('\\').toUpperCase(), { data: new Uint8Array(fs.readFileSync(full)), time: dosNow() }); }

let vclock = 0;
const script = args.script ? JSON.parse(fs.readFileSync(args.script, 'utf8')) : [];
const pending = script.map(e => ({ ...e })).sort((a, b) => a.t - b.t);
const limitMs = +(args.ms || 20000);
let frames = 0, lastShot = -1e9, shots = 0;
class Stop extends Error {}
const io = {
  clock: () => vclock,
  wait: ms => { vclock += Math.max(1, Math.min(ms, 50)); if (vclock > limitMs) throw new Stop('time limit'); },
  pollInput: () => { const out = []; while (pending.length && pending[0].t <= vclock) { const e = pending.shift(); if (e.type === 'shot') { shot(e.name); continue; } out.push({ time: vclock, ...e }); } return out; },
  present: gdi => { frames++; bot?.onFrame?.(vclock); memSample(); if (vclock - lastShot >= (+args.every || 5000)) { lastShot = vclock; shot('t' + String(vclock).padStart(6, '0')); } },
  canvas: null,
  audio: { available: true, play: (b, loop) => log('AUDIO play ' + b.length + ' bytes' + (loop ? ' loop' : '')), stop: () => log('AUDIO stop'), tones: l => log('TONES ' + l.length), stopTones: () => {} },
  beep: t => log('BEEP ' + t),
  printOut: doc => { log('PRINT ' + doc.name + ' pages=' + doc.pages.length); doc.pages.forEach((p, i) => writePng(path.join(OUT, `print-${i + 1}.png`), p.w, p.h, p.rgba)); },
  winExec: (cmd, show) => { log('WINEXEC ' + cmd + ' ' + show); return 33; },
  winHelp: (f, c, d) => log('WINHELP ' + f + ' ' + c),
  setCursor: c => {},
  log: (...a) => log(a.join(' ')),
  vfs: { index, fetchFile: p => new Uint8Array(fs.readFileSync(path.join(DISC, p.slice(3)))), files, onChange: (p, e) => log('VFS ' + (e ? 'write ' : 'delete ') + p + (e && e.data ? ' ' + e.data.length : '')) },
};
const logLines = [];
const logTail = +(args['log-tail'] || 0);   // --log-tail N: keep only the last N lines (long runs)
function log(s) { const l = `[${String(vclock).padStart(7)}] ${s}`; logLines.push(l); if (logTail && logLines.length > logTail * 2) logLines.splice(0, logLines.length - logTail); if (args.verbose) console.log(s); if (args.stream) fs.appendFileSync(path.join(OUT, `${prog}-stream.log`), l + '\n'); }

let gdiRef = null;
// --mem: memory use of the running program, sampled on presented frames
const memEvery = +(args.mem || 0), memRows = []; let memNext = 0;
function memStats() {
  const m = globalThis.__m, sys = globalThis.__sys; if (!m || !sys) return null;
  const free = m.freeBlocks.reduce((a, b) => a + b.size, 0), largest = m.freeBlocks.reduce((a, b) => Math.max(a, b.size), 0);
  let gBytes = 0; for (const g of m.globals.values()) gBytes += g.alloc;
  let sels = 0; for (let i = 0; i < m.selUsed.length; i++) sels += m.selUsed[i] ? 1 : 0;
  const locals = [...m.localHeaps].map(([sel, h]) => { const f = h.free.reduce((a, b) => a + b.size, 0); return { sel, used: h.end - h.start - f, free: f, largest: h.free.reduce((a, b) => Math.max(a, b.size), 0), blocks: h.blocks.size }; });
  const gdi = {}; for (const o of sys.gdi.objs.values()) if (!o.stock) gdi[o.type] = (gdi[o.type] || 0) + 1;
  return { t: vclock, heapTop: m.heapTop, freeListBytes: free, freeListLargest: largest, freeBlocks: m.freeBlocks.length, globals: m.globals.size, globalBytes: gBytes,
    selectors: sels, locals, gdi, gdiTotal: sys.gdi.objs.size, windows: sys.user.wins.size, timers: sys.user.timers.length, hooks: sys.user.hooks.length,
    menus: sys.user.menus.size, props: sys.user.props.size, catchBufs: m.catchBufs.size, jsHeapMB: (globalThis.gc?.(), +(process.memoryUsage().heapUsed / 1048576).toFixed(1)) };   // node --expose-gc: after a full collection
}
function memSample(force) {
  if (!memEvery || (!force && vclock < memNext)) return; memNext = vclock + memEvery;
  const st = memStats(); if (!st) return; memRows.push(st);
  const dg = st.locals.map(l => `${l.sel.toString(16)}:${l.used}/${l.largest}`).join(' ');
  log(`MEM top=${(st.heapTop / 1048576).toFixed(2)}MB freelist=${st.freeListBytes}(${st.freeBlocks}, max ${st.freeListLargest}) globals=${st.globals}/${(st.globalBytes / 1048576).toFixed(2)}MB sel=${st.selectors} gdi=${st.gdiTotal} ${JSON.stringify(st.gdi)} wins=${st.windows} timers=${st.timers} local[used/largest]=${dg} js=${st.jsHeapMB}MB`);
}
function shot(name) {
  if (!gdiRef) return;
  const g = gdiRef, s = g.screen, rgba = new Uint8Array(s.w * s.h * 4);
  for (let i = 0; i < s.w * s.h; i++) { const c = s.bits[i] * 3; rgba[i * 4] = g.sysPal[c]; rgba[i * 4 + 1] = g.sysPal[c + 1]; rgba[i * 4 + 2] = g.sysPal[c + 2]; rgba[i * 4 + 3] = 255; }
  writePng(path.join(OUT, `${prog}-${name}.png`), s.w, s.h, rgba); shots++;
}
function writePng(file, w, h, rgba) {
  const crcT = new Int32Array(256).map((_, n) => { let c = n; for (let k = 0; k < 8; k++) c = c & 1 ? 0xedb88320 ^ (c >>> 1) : c >>> 1; return c; });
  const crc = b => { let c = -1; for (const x of b) c = crcT[(c ^ x) & 0xff] ^ (c >>> 8); return (c ^ -1) >>> 0; };
  const chunk = (t, d) => { const b = Buffer.alloc(12 + d.length); b.writeUInt32BE(d.length, 0); b.write(t, 4, 'latin1'); Buffer.from(d).copy(b, 8); b.writeUInt32BE(crc(b.subarray(4, 8 + d.length)), 8 + d.length); return b; };
  const raw = Buffer.alloc((w * 4 + 1) * h); for (let y = 0; y < h; y++) { raw[y * (w * 4 + 1)] = 0; Buffer.from(rgba.buffer, rgba.byteOffset + y * w * 4, w * 4).copy(raw, y * (w * 4 + 1) + 1); }
  const ihdr = Buffer.alloc(13); ihdr.writeUInt32BE(w, 0); ihdr.writeUInt32BE(h, 4); ihdr[8] = 8; ihdr[9] = 6;
  fs.writeFileSync(file, Buffer.concat([Buffer.from([0x89, 0x50, 0x4e, 0x47, 0x0d, 0x0a, 0x1a, 0x0a]), chunk('IHDR', ihdr), chunk('IDAT', zlib.deflateSync(raw)), chunk('IEND', Buffer.alloc(0))]));
}

const meta = JSON.parse(fs.readFileSync(path.join(ROOT, `public/game/${prog}.meta.json`)));
const api = JSON.parse(fs.readFileSync(path.join(ROOT, 'source/host/win16-api.json')));
const module = await WebAssembly.compile(fs.readFileSync(path.join(ROOT, `public/game/${prog}.wasm`)));
const { m, sys } = await createSystem({ meta, api, module, io });
gdiRef = sys.gdi; globalThis.__m = m; globalThis.__sys = sys;
let calls = 0; const maxCalls = +(args['max-calls'] || 0);
const missing = new Map();
const wallMs = +(args.wall || 0) * 1000, tailN = +(args.tail || 0), tail = [];
if (wallMs || tailN) { const tw = Date.now(); let n = 0; m.traceEnter = (t, a) => { if (tailN) { tail.push(`[${String(vclock).padStart(7)}] CALL ${t.dll}.${t.name}(${a.map(x => (x >>> 0).toString(16)).join(',')})`); if (tail.length > tailN) tail.shift(); } if (wallMs && (++n & 1023) === 0 && Date.now() - tw > wallMs) throw new Stop('wall limit'); }; }
if (args.relay) { const flt = args.filter ? new RegExp(args.filter) : null; const tw = Date.now(); m.traceEnter = (t, a) => { calls++; if ((calls & 1023) === 0 && wallMs && Date.now() - tw > wallMs) throw new Stop('wall limit'); if (!flt || flt.test(t.name)) log(`CALL ${t.dll}.${t.name}(${a.map(x => (x >>> 0).toString(16)).join(',')})`); if (maxCalls && calls >= maxCalls) throw new Stop('call limit'); }; m.traceApi = (t, a, r) => { if (!flt || flt.test(t.name)) log(`RET  ${t.dll}.${t.name} = ${r === undefined ? '-' : (r >>> 0).toString(16)}` + (t.name === 'CreateFontIndirect' || t.name === 'GetObject' ? ` [${[...m.u8.subarray(m.lin(a[t.name === 'GetObject' ? 2 : 0] >>> 0), m.lin(a[t.name === 'GetObject' ? 2 : 0] >>> 0) + 18)].map(x => x.toString(16).padStart(2, '0')).join(' ')} ${JSON.stringify(m.str((a[t.name === 'GetObject' ? 2 : 0] + 18) >>> 0))}]` : '') + (/ProfileString/.test(t.name) ? ` [${a.slice(0, 4).map(x => { try { return x >>> 16 ? JSON.stringify(m.str(x >>> 0)) : String(x); } catch { return '?'; } }).join(' ')}]` : '')); }; }
if (args.pixel) {   // --pixel x,y: log every API call that changes that screen pixel (index and RGB), and dump palettes at the end
  const [px, py] = String(args.pixel).split(',').map(Number); let prevV = -1;
  const prevApi = m.traceApi; m.traceApi = (t, a, r) => { prevApi?.(t, a, r); const s = sys.gdi.screen; const v = s.bits[py * s.w + px]; if (v !== prevV) { const c = v * 3; log(`PIXEL ${px},${py} ${prevV} -> ${v} (${sys.gdi.sysPal[c]},${sys.gdi.sysPal[c + 1]},${sys.gdi.sysPal[c + 2]}) by ${t.dll}.${t.name}(${a.map(x => (x >>> 0).toString(16)).join(',')})`); prevV = v; } };
}
// --bot file.mjs: a module exporting default ({ push, log }) => ({ onText(kind, str, xy, hdc, t) }) that reacts to drawn text with input events
const bot = args.bot ? (await import(path.resolve(String(args.bot)))).default({ push: e => { pending.push({ ...e }); pending.sort((x, y) => x.t - y.t); }, log, sys, m }) : null;
if (args.text || bot) {   // --text: log the strings the program draws and its message boxes (as ?debug=text does in the page)
  for (const [name, si, ni] of [['GDI.TextOut', 3, 4], ['GDI.ExtTextOut', 5, 6], ['USER.DrawText', 1, 2], ['USER.MessageBox', 1, -1], ['USER.SetDlgItemText', 2, -1], ['USER.SetWindowText', 1, -1]]) {
    const orig = m.handlers[name]; if (!orig) continue;
    m.handlers[name] = (...a) => { try { const n = ni < 0 ? -1 : (a[ni] << 16) >> 16; const t = m.str(a[si] >>> 0, n < 0 ? 255 : n); const str = n < 0 ? t : t.slice(0, n); const xy = name.endsWith('TextOut') ? [(a[1] << 16) >> 16, (a[2] << 16) >> 16] : null; log(`TEXT ${name.split('.')[1]} ${JSON.stringify(str)}` + (xy ? ` @${xy}` : '')); bot?.onText?.(name.split('.')[1], str, xy, a[0], vclock); } catch { /* ignore */ } return orig(...a); };
  }
}
m.onMissing = name => { missing.set(name, (missing.get(name) || 0) + 1); };
if (args.watch) {   // --watch off: report when DGROUP:off changes (checked after every API call)
  const off = parseInt(args.watch, 16), dg = m.modules[0].dgroup, lin = () => m.lin(((dg << 16) | off) >>> 0);
  let prev = -1; const recent = [];
  const chk = (t, a) => { const v = m.u8[lin()] | (m.u8[lin() + 1] << 8) | (m.u8[lin() + 2] << 16) | (m.u8[lin() + 3] << 24); recent.push(`${t.dll}.${t.name}(${a.map(x => (x >>> 0).toString(16)).join(',')})`); if (recent.length > 12) recent.shift();
    if (v !== prev) { const bytes = [...m.u8.subarray(lin() - 24, lin() + 8)].map(b => b >= 32 && b < 127 ? String.fromCharCode(b) : '.').join(''); log(`WATCH ${off.toString(16)} ${(prev >>> 0).toString(16)} -> ${(v >>> 0).toString(16)} near '${bytes}' after ${recent.join(' | ')}`); prev = v; } };
  const prevEnter = m.traceEnter; m.traceEnter = (t, a) => { chk(t, a); prevEnter?.(t, a); };
}
let exitReason = 'returned';
const t0 = Date.now();
try { m.startTask(args.cmdline || ''); }
catch (e) { exitReason = e instanceof Stop ? e.message : (e.name === 'GameExit' ? 'exit ' + e.code : 'ERROR ' + (e.stack || e)); }
shot('final'); memSample(true);
if (memRows.length) fs.writeFileSync(path.join(OUT, `${prog}-mem.json`), JSON.stringify(memRows) + '\n');
if (CDIR) for (const [k, v] of files) if (k.startsWith('C:\\') && v && v.data) { const out = path.join(CDIR, ...k.slice(3).split('\\')); fs.mkdirSync(path.dirname(out), { recursive: true }); fs.writeFileSync(out, v.data); }
if (args.probe) for (const q of String(args.probe).split(';')) { const [h, xy] = q.split(':'); const [x, y] = xy.split(',').map(Number); const o = sys.gdi.get(parseInt(h, 16)); const sf = o && o.surf; log(`PROBE ${q} ` + (sf ? `bpp=${sf.bpp ?? '?'} ${sf.w}x${sf.h} row=${Array.from(sf.bits.subarray(y * sf.w + x - 8, y * sf.w + x + 8)).join(',')}` : 'none')); }
if (args.pixel) for (const o of sys.gdi.objs.values()) if (o.entries) log(`PALETTE ${o.h.toString(16)} n=${o.entries.length} map=${o.map ? Array.from(o.map).join(',') : '-'} entries=${o.entries.map(e => e.slice(0, 3).join('/')).join(' ')} flags=${o.entries.map(e => e[3] | 0).join(',')}`);
if (tail.length) logLines.push('--- last calls ---', ...tail);
fs.writeFileSync(path.join(OUT, `${prog}-run.log`), logLines.join('\n') + '\n');
console.log(JSON.stringify({ program: prog, exit: exitReason.split('\n').slice(0, 8).join('\n'), virtualMs: vclock, wallMs: Date.now() - t0, frames, shots, logLines: logLines.length,
  missing: Object.fromEntries(missing), classes: args.classes ? [...sys.user.classes.values()].filter(c => !c.system).map(c => `${c.name} style=${(c.style >>> 0).toString(16)} hbr=${(c.hbr >>> 0).toString(16)}`) : undefined, windows: [...sys.user.wins.values()].filter(w => !w.dead).map(w => `${w.hwnd.toString(16)} ${w.cls} '${w.text}' ${w.style.toString(16)} ${JSON.stringify(w.rect)}` + (args.fonts ? ` font=${(w.hFont || (w.dlg && w.dlg.font) || 0).toString(16)} ${(() => { const o = sys.gdi.get(w.hFont || (w.dlg && w.dlg.font)); return o ? o.face + ' ' + o.height + ' ' + o.weight : ''; })()}` : '')) }, null, 1));
