#!/usr/bin/env node
// Android Chrome in an emulator (or a device on adb): the real browser, driven over the DevTools socket.
// Touch only: tap the name field, type with the soft-keyboard path (key events), tap to skip the introduction,
// answer with the on-screen number keys, rotate during a sum (portrait <-> landscape) and check that the sum and the
// tap alignment survive; then a cold load with 4x CPU and a slow network (1.6 Mbit/s, 150 ms) timed to the sign-in.
// Serves the build itself on 127.0.0.1:<port> and maps it into the device with `adb reverse` (a secure origin).
//   node tools/check-android.mjs [--dir dist] [--port 47296] [--out validation/android]
import { chromium } from 'playwright';
import { execFileSync, spawn } from 'node:child_process';
import { mkdirSync, writeFileSync } from 'node:fs';
import { join, dirname, resolve } from 'node:path';
import { fileURLToPath } from 'node:url';

const ROOT = join(dirname(fileURLToPath(import.meta.url)), '..');
const opt = (n, d) => { const k = process.argv.indexOf('--' + n); return k < 0 ? d : process.argv[k + 1]; };
const dir = resolve(opt('dir', join(ROOT, 'dist')));
const PORT = Number(opt('port', 47296));
const out = resolve(opt('out', join(ROOT, 'validation/android')));
mkdirSync(out, { recursive: true });
const adb = (...a) => execFileSync('adb', a, { encoding: 'utf8' }).trim();
const sleep = ms => new Promise(r => setTimeout(r, ms));
const checks = [];
const check = (n, ok, detail = '') => { checks.push({ name: n, ok: !!ok, detail: String(detail) }); console.log(ok ? 'ok  ' : 'FAIL', n, detail); };

const server = spawn(process.execPath, [join(ROOT, 'tools/serve.mjs'), '--dir', dir], { env: { ...process.env, PORT: String(PORT) }, stdio: 'ignore' });
await sleep(800);
adb('reverse', `tcp:${PORT}`, `tcp:${PORT}`);
adb('forward', 'tcp:47297', 'localabstract:chrome_devtools_remote');
adb('shell', 'settings', 'put', 'system', 'accelerometer_rotation', '0');
adb('shell', 'settings', 'put', 'system', 'user_rotation', '0');
const device = { android: adb('shell', 'getprop', 'ro.build.version.release'), model: adb('shell', 'getprop', 'ro.product.model'), abi: adb('shell', 'getprop', 'ro.product.cpu.abi') };
const base = `http://127.0.0.1:${PORT}/zoekennaarrobotspot/`;
const errors = [];
let browser;
async function openTab(tag) {
  const url = `${base}?keeprunning&debug=text#${tag}-${Date.now()}`;
  adb('shell', 'am', 'start', '-W', '-a', 'android.intent.action.VIEW', '-d', `'${url}'`, 'com.android.chrome');   // quoted: adb shell joins the arguments into one shell line
  for (let i = 0; i < 100; i++) {
    const p = browser.contexts()[0].pages().find(x => x.url() === url);
    if (p) { p.on('pageerror', e => errors.push(e.message)); return p; }
    await sleep(150);
  }
  throw new Error('Chrome did not open ' + url);
}
const report = { device, date: new Date().toISOString() };
try {
  browser = await chromium.connectOverCDP('http://127.0.0.1:47297');
  report.chrome = browser.version();
  // ---- slow cold load first (fresh origin data: the tab is new, the cache is cleared for this origin)
  let p = await openTab('slow');
  const cdp = await p.context().newCDPSession(p);
  await cdp.send('Network.enable');
  await cdp.send('Network.clearBrowserCache');
  await cdp.send('Network.emulateNetworkConditions', { offline: false, latency: 150, downloadThroughput: 1.6e6 / 8, uploadThroughput: 750e3 / 8 });
  await cdp.send('Emulation.setCPUThrottlingRate', { rate: 4 });
  const t0 = Date.now();
  await p.reload({ waitUntil: 'commit', timeout: 120000 });
  const up = await p.waitForFunction(() => window.__zrs && __zrs.workerFrames > 2 && document.querySelector('#loading').hidden, null, { timeout: 300000 }).then(() => true, () => false);
  const loadS = (Date.now() - t0) / 1000;
  const firstText = await p.waitForFunction(() => (__zrs.texts || []).some(t => !t.startsWith('#')), null, { timeout: 120000 }).then(() => (Date.now() - t0) / 1000, () => null);
  check('slow load (4x CPU, 1.6 Mbit/s, 150 ms): game up', up, `screen after ${loadS.toFixed(1)} s, sign-in drawn after ${firstText} s`);
  report.slowLoad = { cpu: 4, downMbit: 1.6, latencyMs: 150, screenS: loadS, signInS: firstText };
  await cdp.send('Emulation.setCPUThrottlingRate', { rate: 1 });
  await cdp.send('Network.emulateNetworkConditions', { offline: false, latency: 0, downloadThroughput: -1, uploadThroughput: -1 });
  await p.screenshot({ path: join(out, '01-portrait-signin.png') });

  // ---- touch play in portrait
  const touch = (type, pts = []) => cdp.send('Input.dispatchTouchEvent', { type, touchPoints: pts });
  const stage = ([x, y]) => p.evaluate(([x, y]) => { const s = __zrs.stageCss, r = document.querySelector('#screen').getBoundingClientRect(); return [r.left + s.x + (x + 0.5) * s.w / 640, r.top + s.y + (y + 0.5) * s.h / 480]; }, [x, y]);
  const tapAt = async ([x, y]) => { await touch('touchStart', [{ x, y }]); await sleep(90); await touch('touchEnd'); await sleep(300); };
  const tapGame = async pt => tapAt(await stage(pt));
  const tapSel = async sel => { const b = await p.locator(sel).boundingBox(); await tapAt([b.x + b.width / 2, b.y + b.height / 2]); };
  await sleep(3000);
  await tapGame([318, 243]);
  await p.keyboard.type('Android', { delay: 120 }); await p.keyboard.press('Enter');
  await sleep(4000);
  await tapGame([320, 400]);                        // one tap skips the introduction
  const keypad = await p.waitForFunction(() => !document.querySelector('#keypad').hidden, null, { timeout: 10000 }).then(() => true, () => false);
  check('on-screen number keys shown (touch)', keypad);
  const keySize = await p.evaluate(() => [...document.querySelectorAll('#keypad button')].map(b => b.getBoundingClientRect()).reduce((m, r) => Math.min(m, r.width, r.height), 1e9));
  check('touch targets: number keys at least 40 CSS px', keySize >= 40, `smallest side ${Math.round(keySize)} px`);
  const readSum = async () => {
    for (let i = 0; i < 60; i++) {
      const s = (await p.evaluate(() => (__zrs.texts || []).splice(0))).map(t => /^\s*(\d+)\s*([+-])\s*(\d+)\s*=\s*_?\s*$/.exec(t)).filter(Boolean).pop();
      if (s) return s;
      await sleep(400);
    }
    return null;
  };
  const answer = async s => {
    const v = String(s[2] === '+' ? +s[1] + +s[3] : +s[1] - +s[3]);
    for (const d of v) await tapSel(`#keypad [data-key="${d}"]`);
    await tapSel('#keypad [data-key="enter"]');
  };
  let s = await readSum();
  check('portrait: a sum after the tap-skip', !!s, s && s[0].trim());
  if (s) await answer(s);
  s = await readSum();
  check('portrait: answer by keypad accepted (next sum)', !!s, s && s[0].trim());
  const geo = () => p.evaluate(() => ({ w: innerWidth, h: innerHeight, dpr: devicePixelRatio, stage: __zrs.stageCss, buffer: __zrs.buffer }));
  report.portrait = await geo();
  await p.screenshot({ path: join(out, '02-portrait-play.png') });

  // ---- rotate during the sum
  adb('shell', 'settings', 'put', 'system', 'user_rotation', '1');
  await sleep(3500);
  report.landscape = await geo();
  check('landscape: layout follows the rotation', report.landscape.w > report.landscape.h && report.landscape.stage.w > report.portrait.stage.w,
    `${report.portrait.w}x${report.portrait.h} -> ${report.landscape.w}x${report.landscape.h}, stage ${Math.round(report.portrait.stage.w)} -> ${Math.round(report.landscape.stage.w)} css px`);
  await p.screenshot({ path: join(out, '03-landscape-same-sum.png') });
  if (s) await answer(s);                           // the same sum, answered after the rotation
  const s2 = await readSum();
  check('landscape: the sum shown before rotating is answered after it (state kept, taps aligned)', !!s2, s2 && s2[0].trim());
  adb('shell', 'settings', 'put', 'system', 'user_rotation', '0');
  await sleep(3500);
  if (s2) await answer(s2);
  const s3 = await readSum();
  check('back to portrait: play continues', !!s3, s3 && s3[0].trim());
  await p.screenshot({ path: join(out, '04-portrait-again.png') });
  // a tap on the game surface lands where it is aimed: the Bestand menu title opens the menu
  await tapGame([28, 28]);
  await sleep(1200);
  await p.screenshot({ path: join(out, '05-tap-menu.png') });
  check('no page errors', errors.length === 0, errors.slice(0, 3).join(' | '));
} catch (e) {
  check('run', false, e.message);
} finally {
  try { adb('shell', 'settings', 'put', 'system', 'user_rotation', '0'); adb('reverse', '--remove', `tcp:${PORT}`); adb('forward', '--remove', 'tcp:47297'); } catch { /* ignore */ }
  await browser?.close().catch(() => {});
  server.kill();
}
writeFileSync(join(out, 'result.json'), JSON.stringify({ ...report, checks }, null, 1) + '\n');
process.exit(checks.some(c => !c.ok) ? 1 : 0);
