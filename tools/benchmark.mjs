#!/usr/bin/env node
// Performance measurement from docs/request.txt: 800x360 CSS px, devicePixelRatio 2, 8x CPU throttle, resolution
// Auto (native) and render scale 100%. A bot signs in, skips the intro (Esc, as the game allows) and plays
// "Vuilnis Vernietigen" (Optellen, niveau 1): it answers the sums and fires the tractor beams at the garbage.
//   node tools/benchmark.mjs --out validation/performance/run.json [--throttle 8] [--seconds 40] [--warm 8]
//     [--size 800x360] [--dpr 2] [--gpu] [--url http://127.0.0.1:4181/zoekennaarrobotspot/]
import { chromium } from 'playwright';
import fs from 'node:fs';
import path from 'node:path';

const opt = (n, d) => { const k = process.argv.indexOf('--' + n); return k < 0 ? d : process.argv[k + 1]; };
const [w, h] = opt('size', '800x360').split('x').map(Number);
const dpr = +opt('dpr', 2), throttle = +opt('throttle', 8), seconds = +opt('seconds', 40), warm = +opt('warm', 8);
const out = opt('out', 'validation/performance/run.json');
const url = opt('url', 'http://127.0.0.1:4181/zoekennaarrobotspot/') + '?keeprunning&debug=text' + (opt('renderer') ? '&renderer=' + opt('renderer') : '');
const gpu = process.argv.includes('--gpu');
const args = ['--autoplay-policy=no-user-gesture-required', '--ignore-gpu-blocklist'];
if (gpu) args.push('--use-angle=vulkan', '--enable-features=Vulkan,DefaultANGLEVulkan,VulkanFromANGLE');
else args.push('--use-angle=swiftshader', '--enable-unsafe-swiftshader');
const browser = await chromium.launch({ headless: true, args });
const context = await browser.newContext({ viewport: { width: w, height: h }, deviceScaleFactor: dpr, isMobile: dpr > 1, hasTouch: dpr > 1 });
const page = await context.newPage();
const errors = [];
page.on('pageerror', e => errors.push(e.message));
page.on('console', m => { if (m.type() === 'error') errors.push(m.text().slice(0, 200)); });
await page.addInitScript(() => {
  const s = window.__bench = { frames: [], worker: [], recording: false, last: 0, lastW: 0, phase: [] };
  const loop = t => {
    if (s.recording && s.last) {
      s.frames.push(t - s.last);
      const z = window.__zrs; if (z) { s.worker.push(z.workerFrames - s.lastW); s.lastW = z.workerFrames; }
    }
    s.last = t; requestAnimationFrame(loop);
  };
  requestAnimationFrame(loop);
});
await page.goto(url);
await page.waitForFunction(() => window.__zrs && __zrs.stageCss && __zrs.runners.length, null, { timeout: 120000 });
await page.waitForTimeout(6000);
const stagePt = ([x, y]) => page.evaluate(([x, y]) => { const s = __zrs.stageCss, r = document.querySelector('#screen').getBoundingClientRect(); return [r.left + s.x + (x + 0.5) * s.w / 640, r.top + s.y + (y + 0.5) * s.h / 480]; }, [x, y]);
const tap = async p => { const [x, y] = await stagePt(p); await page.touchscreen.tap(x, y); };
// sign in: the name field of "Aanmelden", then Enter; Esc skips the introduction
await tap([318, 243]);
await page.keyboard.type('Bench', { delay: 50 });
await page.keyboard.press('Enter');
await page.waitForTimeout(4000);
await page.keyboard.press('Escape');
await page.waitForTimeout(3000);

// CPU throttle on the page and on the program worker
const cdp = await context.newCDPSession(page);
const throttled = { page: false, worker: false };
if (throttle > 1) {
  await cdp.send('Emulation.setCPUThrottlingRate', { rate: throttle }); throttled.page = true;
  try {
    const bcdp = await browser.newBrowserCDPSession();
    const { targetInfos } = await bcdp.send('Target.getTargets');
    for (const t of targetInfos.filter(t => t.type === 'worker')) {
      const { sessionId } = await bcdp.send('Target.attachToTarget', { targetId: t.targetId, flatten: true });
      await bcdp.send('Emulation.setCPUThrottlingRate', { rate: throttle }, sessionId).then(() => { throttled.worker = true; }).catch(e => { throttled.workerError = String(e.message || e); });
    }
  } catch (e) { throttled.workerError = String(e.message || e); }
}

// the bot: answer the sum the game drew last; when no sum is shown, fire at the biggest piece of garbage
const FIND = `(() => { const r = __zrs.runners[0], seq = Atomics.load(r.ctl, 2), f = r.frame.subarray((seq & 1) * (640*480+784));
  const pal = f.subarray(640*480); const cells = new Map();
  for (let y = 24; y < 230; y += 2) for (let x = 0; x < 640; x += 2) { const i = f[y*640+x]; const s = pal[i*3]+pal[i*3+1]+pal[i*3+2]; if (s > 250 && !(pal[i*3]>200&&pal[i*3+1]>200&&pal[i*3+2]>200)) { const k = (x>>4)+','+(y>>4); cells.set(k,(cells.get(k)||0)+1); } }
  const best = [...cells].filter(c => c[1] > 6).sort((a,b)=>b[1]-a[1])[0]; if (!best) return null; const [cx, cy] = best[0].split(',').map(Number); return [cx*16+8, cy*16+8]; })()`;
const stats = { answered: 0, fired: 0, phases: [] };
let stop = false;
async function bot() {
  let lastSum = null, lastSumAt = Date.now();
  while (!stop) {
    const texts = await page.evaluate(() => (window.__zrs.texts || []).splice(0));
    const sums = texts.map(t => /^\s*(\d+)\s*([+-])\s*(\d+)\s*=\s*_?\s*$/.exec(t)).filter(Boolean);
    if (sums.length) { lastSum = sums[sums.length - 1]; lastSumAt = Date.now(); }
    if (lastSum) {
      const v = lastSum[2] === '+' ? +lastSum[1] + +lastSum[3] : +lastSum[1] - +lastSum[3];
      await page.keyboard.type(String(v), { delay: 40 }); await page.keyboard.press('Enter');
      stats.answered++; lastSum = null; stats.phases.push(['sum', Date.now()]);
      await page.waitForTimeout(1200); continue;
    }
    if (Date.now() - lastSumAt > 2500) {
      const p = await page.evaluate(FIND);
      if (p) { await tap(p); stats.fired++; stats.phases.push(['fire', Date.now()]); }
      await page.waitForTimeout(900); continue;
    }
    await page.waitForTimeout(250);
  }
}
const running = bot();
await page.waitForTimeout(warm * 1000);
await page.evaluate(() => { __bench.recording = true; __bench.frames.length = 0; __bench.worker.length = 0; __bench.lastW = __zrs.workerFrames; __zrs.work = []; const c = __zrs.runners[0].ctl; __bench.idle0 = Atomics.load(c, 6); __bench.run0 = Atomics.load(c, 7); });
const t0 = Date.now();
await page.waitForTimeout(seconds * 1000);
const report = await page.evaluate(() => {
  const b = __bench; b.recording = false;
  return { frames: b.frames, worker: b.worker, buffer: __zrs.buffer, stage: __zrs.stageCss, renderer: __zrs.renderer, settings: __zrs.settings,
    dpr: devicePixelRatio, css: [innerWidth, innerHeight], ua: navigator.userAgent, audioEvents: __zrs.audio || 0, work: __zrs.work,
    workerBusy: (() => { const c = __zrs.runners[0].ctl, di = Atomics.load(c, 6) - b.idle0, dr = Atomics.load(c, 7) - b.run0; return Math.round((1 - di / Math.max(1, dr)) * 1000) / 10; })() };
});
stop = true; await running;
const shot = out.replace(/\.json$/, '.png');
await page.screenshot({ path: shot });
const stat = v => { const a = [...v].sort((x, y) => x - y); const at = p => a[Math.min(a.length - 1, Math.floor(p * a.length))] ?? 0; const r = x => Math.round(x * 100) / 100;
  return { n: a.length, mean: r(a.reduce((s, x) => s + x, 0) / Math.max(1, a.length)), p50: r(at(0.5)), p95: r(at(0.95)), p99: r(at(0.99)), max: r(a[a.length - 1] || 0) }; };
const ft = stat(report.frames), wk = stat(report.work || []);
const result = {
  date: new Date().toISOString(), url, viewportCss: [w, h], dpr, throttle, throttled, seconds, warm,
  drawingBuffer: report.buffer, stageCss: report.stage, renderer: report.renderer, settings: report.settings,
  frameTimeMs: ft, mainThreadWorkPerFrameMs: wk, fps: { mean: Math.round(1000 / ft.mean * 10) / 10, p95FrameFps: Math.round(1000 / ft.p95 * 10) / 10 },
  slowFrames: { over33ms: report.frames.filter(x => x > 33.4).length, over50ms: report.frames.filter(x => x > 50).length },
  workerBusyPercent: report.workerBusy, gameFramesPresented: report.worker.reduce((a, b) => a + b, 0), gameFramesPerSecond: Math.round(report.worker.reduce((a, b) => a + b, 0) / seconds * 10) / 10,
  bot: { answered: stats.answered, fired: stats.fired, during: Math.round((Date.now() - t0) / 1000) }, audioEvents: report.audioEvents,
  errors, ua: report.ua, screenshot: path.basename(shot),
};
fs.mkdirSync(path.dirname(out), { recursive: true });
fs.writeFileSync(out, JSON.stringify(result, null, 1) + '\n');
console.log(JSON.stringify({ fps: result.fps, frameTimeMs: ft, workMs: wk, mainThreadWorkPerFrameMs: wk, slowFrames: result.slowFrames, gameFps: result.gameFramesPerSecond, workerBusyPercent: result.workerBusyPercent, buffer: result.drawingBuffer, renderer: result.renderer, throttled, bot: result.bot, errors: errors.slice(0, 3) }, null, 1));
await browser.close();
