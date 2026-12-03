#!/usr/bin/env node
// Headless check of the page: opens it, runs scripted steps, saves screenshots and the page state.
//   node tools/shot.mjs --out validation/page [--url ...] [--size 1024x768] [--dpr 1] [--steps steps.json]
// steps: [{tapSel:css} | {size:[w,h]} | {wait:ms} | {shot:name} | {type:text} | {key:'Enter'} | {click:[x,y]} (stage pixels 0..639,0..479) | {tap:[x,y]} | {eval:js}]
import { chromium } from 'playwright';
import fs from 'node:fs';
import path from 'node:path';

const opt = (n, d) => { const k = process.argv.indexOf('--' + n); return k < 0 ? d : process.argv[k + 1]; };
const out = opt('out', 'validation/page'); fs.mkdirSync(out, { recursive: true });
const [w, h] = opt('size', '1024x768').split('x').map(Number), dpr = +opt('dpr', 1);
const url = opt('url', 'http://127.0.0.1:4181/zoekennaarrobotspot/?keeprunning');
const steps = opt('steps') ? JSON.parse(fs.readFileSync(opt('steps'), 'utf8')) : [{ wait: 8000 }, { shot: 'boot' }];
const browser = await chromium.launch({ headless: true, args: ['--autoplay-policy=no-user-gesture-required', '--use-angle=swiftshader', '--enable-unsafe-swiftshader', '--ignore-gpu-blocklist'] });
const ctx = await browser.newContext({ viewport: { width: w, height: h }, deviceScaleFactor: dpr, hasTouch: opt('touch') === '1', isMobile: opt('touch') === '1' });
const page = await ctx.newPage();
const log = [];
page.on('console', m => log.push(`[${m.type()}] ${m.text()}`));
page.on('pageerror', e => log.push(`[pageerror] ${e.message}`));
page.on('worker', wk => wk.on('console', m => log.push(`[worker ${m.type()}] ${m.text()}`)));
await page.goto(url);
await page.waitForFunction(() => window.__zrs && window.__zrs.stageCss, null, { timeout: 60000 });
const stagePt = async ([x, y]) => page.evaluate(([x, y]) => { const s = __zrs.stageCss, r = document.querySelector('#screen').getBoundingClientRect(); return [r.left + s.x + (x + 0.5) * s.w / 640, r.top + s.y + (y + 0.5) * s.h / 480]; }, [x, y]);
for (const s of steps) {
  if (s.wait) await page.waitForTimeout(s.wait);
  if (s.shot) await page.screenshot({ path: path.join(out, s.shot + '.png') });
  if (s.type) await page.keyboard.type(s.type, { delay: 60 });
  if (s.key) await page.keyboard.press(s.key);
  if (s.click) { const [x, y] = await stagePt(s.click); await page.mouse.move(x, y); await page.mouse.down(); await page.waitForTimeout(60); await page.mouse.up(); }
  if (s.move) { const [x, y] = await stagePt(s.move); await page.mouse.move(x, y); }
  if (s.tap) { const [x, y] = await stagePt(s.tap); await page.touchscreen.tap(x, y); }
  if (s.tapSel) { const b = await (await page.$(s.tapSel)).boundingBox(); await page.touchscreen.tap(b.x + b.width / 2, b.y + b.height / 2); }
  if (s.size) await page.setViewportSize({ width: s.size[0], height: s.size[1] });
  if (s.eval) log.push('[eval] ' + JSON.stringify(await page.evaluate(s.eval)));
}
const state = await page.evaluate(() => ({ renderer: __zrs.renderer, frames: __zrs.frames, workerFrames: __zrs.workerFrames, buffer: __zrs.buffer, stage: __zrs.stageCss,
  runners: __zrs.runners.map(r => r.file), error: document.querySelector('#error').hidden ? null : document.querySelector('#error-text').textContent }));
fs.writeFileSync(path.join(out, 'page.log'), log.join('\n') + '\n');
console.log(JSON.stringify(state), '\n' + log.slice(-15).join('\n'));
await browser.close();
