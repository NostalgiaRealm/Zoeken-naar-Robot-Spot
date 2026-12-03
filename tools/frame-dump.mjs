#!/usr/bin/env node
// Runs scripted steps (tools/shot.mjs format) and saves the program's own 640x480 8-bit screen (the frame the worker
// presents, before scaling) as PNG at each {frame:name} step, for pixel comparison with a reference capture.
//   node tools/frame-dump.mjs --steps steps.json --out dir [--url ...]
import { chromium } from 'playwright';
import fs from 'node:fs';
import path from 'node:path';
import zlib from 'node:zlib';

const opt = (n, d) => { const k = process.argv.indexOf('--' + n); return k < 0 ? d : process.argv[k + 1]; };
const out = opt('out', 'validation/reference-dosbox/port'); fs.mkdirSync(out, { recursive: true });
const url = opt('url', 'http://127.0.0.1:4181/zoekennaarrobotspot/?keeprunning');
const steps = JSON.parse(fs.readFileSync(opt('steps'), 'utf8'));
const browser = await chromium.launch({ headless: true, args: ['--autoplay-policy=no-user-gesture-required', '--use-angle=swiftshader', '--enable-unsafe-swiftshader'] });
const page = await (await browser.newContext({ viewport: { width: 1280, height: 960 } })).newPage();
const errors = []; page.on('pageerror', e => errors.push(e.message));
await page.goto(url);
await page.waitForFunction(() => window.__zrs && __zrs.stageCss && __zrs.runners.length, null, { timeout: 60000 });
const pt = ([x, y]) => page.evaluate(([x, y]) => { const s = __zrs.stageCss, r = document.querySelector('#screen').getBoundingClientRect(); return [r.left + s.x + (x + 0.5) * s.w / 640, r.top + s.y + (y + 0.5) * s.h / 480]; }, [x, y]);
function png(w, h, rgb) {
  const raw = Buffer.alloc((w * 3 + 1) * h); for (let y = 0; y < h; y++) rgb.copy(raw, y * (w * 3 + 1) + 1, y * w * 3, (y + 1) * w * 3);
  const crc = b => { let c = ~0; for (const x of b) { c ^= x; for (let k = 0; k < 8; k++) c = (c >>> 1) ^ (0xedb88320 & -(c & 1)); } return ~c >>> 0; };
  const chunk = (t, d) => { const l = Buffer.alloc(4); l.writeUInt32BE(d.length); const td = Buffer.concat([Buffer.from(t), d]); const c = Buffer.alloc(4); c.writeUInt32BE(crc(td)); return Buffer.concat([l, td, c]); };
  const ih = Buffer.alloc(13); ih.writeUInt32BE(w, 0); ih.writeUInt32BE(h, 4); ih[8] = 8; ih[9] = 2;
  return Buffer.concat([Buffer.from([137, 80, 78, 71, 13, 10, 26, 10]), chunk('IHDR', ih), chunk('IDAT', zlib.deflateSync(raw)), chunk('IEND', Buffer.alloc(0))]);
}
for (const s of steps) {
  if (s.wait) await page.waitForTimeout(s.wait);
  if (s.type) await page.keyboard.type(s.type, { delay: 80 });
  if (s.key) await page.keyboard.press(s.key);
  if (s.click) { const [x, y] = await pt(s.click); await page.mouse.click(x, y); }
  if (s.palette) {   // palette index at given points, and the whole presented palette
    const r = await page.evaluate(pts => { const r = __zrs.runners[0], seq = Atomics.load(r.ctl, 2), f = r.frame.subarray((seq & 1) * (640 * 480 + 784));
      const pal = Array.from(f.subarray(640 * 480, 640 * 480 + 768)); return { at: pts.map(([x, y]) => [x, y, f[y * 640 + x]]), pal }; }, s.palette);
    fs.writeFileSync(path.join(out, 'palette.json'), JSON.stringify(r));
  }
  if (s.frame) {
    const rgb = Buffer.from(await page.evaluate(() => { const r = __zrs.runners[0], seq = Atomics.load(r.ctl, 2), f = r.frame.subarray((seq & 1) * (640 * 480 + 784));
      const pal = f.subarray(640 * 480), o = new Uint8Array(640 * 480 * 3); for (let i = 0; i < 640 * 480; i++) { const c = f[i] * 3; o[i * 3] = pal[c]; o[i * 3 + 1] = pal[c + 1]; o[i * 3 + 2] = pal[c + 2]; } return Array.from(o); }));
    fs.writeFileSync(path.join(out, s.frame + '.png'), png(640, 480, rgb));
  }
}
if (errors.length) console.log('errors', errors);
await browser.close();
