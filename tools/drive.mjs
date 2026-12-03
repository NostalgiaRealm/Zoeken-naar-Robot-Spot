#!/usr/bin/env node
// Keeps one headless page of the game open and runs steps posted to http://127.0.0.1:4190/ (same step format as
// tools/shot.mjs), so a test can look at the screen, answer and continue in the same session.
//   node tools/drive.mjs [--url ...] [--size 1024x768] [--dpr 1] [--touch 1] [--out validation/drive]
import { chromium } from 'playwright';
import { createServer } from 'node:http';
import fs from 'node:fs';
import path from 'node:path';

const opt = (n, d) => { const k = process.argv.indexOf('--' + n); return k < 0 ? d : process.argv[k + 1]; };
const out = opt('out', 'validation/drive'); fs.mkdirSync(out, { recursive: true });
const [w, h] = opt('size', '1024x768').split('x').map(Number), dpr = +opt('dpr', 1), touch = opt('touch') === '1';
// steps also: {down:1} / {up:1} (mouse button at the current position), {weval:js, worker:n} (in program worker n, self.__sys)
const url = opt('url', 'http://127.0.0.1:4181/zoekennaarrobotspot/?keeprunning');
const browser = await chromium.launch({ headless: true, args: ['--autoplay-policy=no-user-gesture-required', '--use-angle=swiftshader', '--enable-unsafe-swiftshader', '--ignore-gpu-blocklist'] });
const ctx = await browser.newContext({ viewport: { width: w, height: h }, deviceScaleFactor: dpr, hasTouch: touch, isMobile: touch });
const page = await ctx.newPage();
const log = [];
page.on('console', m => log.push(`[${m.type()}] ${m.text()}`));
page.on('pageerror', e => log.push(`[pageerror] ${e.message}`));
await page.goto(url);
await page.waitForFunction(() => window.__zrs && window.__zrs.stageCss, null, { timeout: 60000 });
const stagePt = async ([x, y]) => page.evaluate(([x, y]) => { const s = __zrs.stageCss, r = document.querySelector('#screen').getBoundingClientRect(); return [r.left + s.x + (x + 0.5) * s.w / 640, r.top + s.y + (y + 0.5) * s.h / 480]; }, [x, y]);
async function run(steps) {
  const res = [];
  for (const s of steps) {
    if (s.wait) await page.waitForTimeout(s.wait);
    if (s.shot) await page.screenshot({ path: path.join(out, s.shot + '.png') });
    if (s.type) await page.keyboard.type(s.type, { delay: 80 });
    if (s.key) await page.keyboard.press(s.key);
    if (s.click) { const [x, y] = await stagePt(s.click); await page.mouse.move(x, y); await page.mouse.down(); await page.waitForTimeout(60); await page.mouse.up(); }
    if (s.down) await page.mouse.down();
    if (s.up) await page.mouse.up();
    if (s.move) { const [x, y] = await stagePt(s.move); await page.mouse.move(x, y); }
    if (s.tap) { const [x, y] = await stagePt(s.tap); await page.touchscreen.tap(x, y); }
    if (s.tapSel) { const b = await page.locator(s.tapSel).boundingBox(); await page.touchscreen.tap(b.x + b.width / 2, b.y + b.height / 2); }
    if (s.size) await page.setViewportSize({ width: s.size[0], height: s.size[1] });
    if (s.eval) res.push(await page.evaluate(s.eval));
    if (s.weval) res.push(await page.workers()[s.worker || 0].evaluate(s.weval));
    if (s.cdp) { const c = await ctx.newCDPSession(page); res.push(await c.send(s.cdp.method, s.cdp.params || {})); }
  }
  return { res, log: log.splice(0) };
}
createServer(async (req, resp) => {
  let body = ''; for await (const c of req) body += c;
  try {
    if (body === 'quit') { resp.end('bye'); await browser.close(); process.exit(0); }
    resp.end(JSON.stringify(await run(JSON.parse(body))));
  } catch (e) { resp.end(JSON.stringify({ error: String(e) })); }
}).listen(4190, '127.0.0.1', () => console.log('driver ready'));
