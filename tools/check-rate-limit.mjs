#!/usr/bin/env node
// Plays the game from a host with a request limit (a SIMULATED limit, local only): past --limit requests in --window
// seconds the proxy answers --status (429 or 503) to everything, with Retry-After when --retry-after is set.
// Route: cold start to the sign-in screen, sign in (C: is written), Esc into Vuilnis Vernietigen, answer sums, then
// open Sommenmaker from the menu (a second program: new .wasm and CD files) and go back. Checks: the game gets through,
// the CD files the programs read are byte for byte the release files, no error page was kept, each CD file was read
// once per program, the student was saved. --block refuses everything until the retry button shows, then lets go.
//   node tools/check-rate-limit.mjs [--dir dist] [--limit 8] [--window 10] [--status 429] [--retry-after 0]
//                                   [--block] [--json out.json]
// --limit 0: no limit, only counts the requests.
import { createServer, request } from 'node:http';
import { spawn } from 'node:child_process';
import { readFileSync, writeFileSync, mkdirSync } from 'node:fs';
import { createHash } from 'node:crypto';
import { join, dirname, resolve } from 'node:path';
import { fileURLToPath } from 'node:url';
import { chromium } from 'playwright';
import { leaveGame, readDrive, studentSaved } from './game-steps.mjs';

const ROOT = join(dirname(fileURLToPath(import.meta.url)), '..');
const opt = (n, d) => { const k = process.argv.indexOf('--' + n); return k < 0 ? d : process.argv[k + 1]; };
const dir = resolve(opt('dir', join(ROOT, 'dist')));
const limit = Number(opt('limit', 8)), windowMs = Number(opt('window', 10)) * 1000;
const status = Number(opt('status', 429)), retryAfter = opt('retry-after', '');
const block = process.argv.includes('--block');
// --switch-refusals N: also refuse the first N requests after the activity starts and after Sommenmaker is opened,
// so the transitions are refused even when the time window has emptied by then
const switchRefusals = Number(opt('switch-refusals', 0));
let refuseNext = 0;
const INNER = Number(opt('inner-port', 47281)), PORT = Number(opt('port', 47282));
const PREFIX = '/zoekennaarrobotspot/';

const times = [];
let phase = 'cold';
const counts = {};
const log = [];
let blocking = block;
const proxy = createServer((req, res) => {
  const now = Date.now();
  const c = counts[phase] ||= { requests: 0, refused: 0 };
  c.requests++;
  while (times.length && times[0] <= now - windowMs) times.shift();
  const path = req.url.replace(PREFIX, '');
  // --block spares the page shell (index.html, main.js, style.css, favicon): it loads before any code can wait
  const shell = /^(\?.*)?$|^(src\/main\.js|src\/style\.css|favicon\.ico)$/.test(path);
  if (refuseNext > 0 && !shell) {
    refuseNext--; c.refused++; log.push([phase, path, status]);
    res.writeHead(status, { 'Content-Type': 'text/html', ...(retryAfter !== '' ? { 'Retry-After': retryAfter } : {}) });
    res.end(`<h1>${status} refused</h1>`);
    return;
  }
  if ((blocking && !shell) || (limit && times.length >= limit)) {
    c.refused++; log.push([phase, path, status]);
    res.writeHead(status, { 'Content-Type': 'text/html', ...(retryAfter !== '' ? { 'Retry-After': retryAfter } : {}) });
    res.end(`<h1>${status} refused</h1>`);
    return;
  }
  times.push(now); log.push([phase, path, 200]);
  req.pipe(request({ port: INNER, path: req.url, method: req.method, headers: req.headers }, inner => {
    res.writeHead(inner.statusCode, inner.headers); inner.pipe(res);
  }).on('error', () => res.destroy()));
});
const server = spawn(process.execPath, [join(ROOT, 'tools/serve.mjs'), '--dir', dir], { env: { ...process.env, PORT: String(INNER) }, stdio: 'ignore' });
await new Promise(r => proxy.listen(PORT, '127.0.0.1', r));
await new Promise(r => setTimeout(r, 800));

const checks = [];
const check = (name, ok, detail = '') => { checks.push({ name, ok: !!ok, detail: String(detail) }); console.log(ok ? 'ok  ' : 'FAIL', name, detail); };
const browser = await chromium.launch({ headless: true, args: ['--autoplay-policy=no-user-gesture-required', '--use-angle=swiftshader', '--enable-unsafe-swiftshader'] });
let failed = true;
const t0 = Date.now(), secs = () => ((Date.now() - t0) / 1000).toFixed(1);
try {
  const ctx = await browser.newContext({ viewport: { width: 1024, height: 768 } });
  const page = await ctx.newPage();
  const errors = [];
  page.on('pageerror', e => errors.push(e.message));
  page.on('console', m => { if (m.type() === 'error' && !/status of (429|503)/.test(m.text())) errors.push(m.text().slice(0, 200)); });
  if (process.env.ZRS_DEBUG) page.on('console', m => console.log('[c]', m.text().slice(0, 200)));
  await page.goto(`http://127.0.0.1:${PORT}${PREFIX}?keeprunning&debug=text`);
  let busyShown = false;
  const watchBusy = setInterval(() => page.evaluate(() => !document.querySelector('#netwait')?.hidden).then(v => { busyShown ||= v; }, () => {}), 300);
  if (block) {
    const shown = await page.waitForSelector('#stalled:not([hidden])', { timeout: 150000 }).then(() => true, () => false);
    const text = shown ? await page.textContent('#stalled-text') : '';
    check('all refused: the retry dialog names file and status', shown && /HTTP (429|503)/.test(text), `${text} after ${secs()} s`);
    blocking = false;
    await page.click('#stalled-retry');
  }
  const started = await page.waitForFunction(() => window.__zrs && __zrs.runners.length && document.querySelector('#loading').hidden && __zrs.workerFrames > 2,
    null, { timeout: 240000 }).then(() => true, () => false);
  check('cold start reaches the game', started, `after ${secs()} s`);
  if (!started) throw new Error('no start: ' + await page.evaluate(() => document.querySelector('#stalled-text')?.textContent + ' ' + document.querySelector('#error-text')?.textContent));
  // the sign-in screen is up when the program has drawn its text
  await page.waitForFunction(() => (__zrs.texts || []).length > 0, null, { timeout: 120000 }).catch(() => {});
  await page.waitForTimeout(3000);
  phase = 'activity'; refuseNext = switchRefusals;
  const stagePt = ([x, y]) => page.evaluate(([x, y]) => { const s = __zrs.stageCss, r = document.querySelector('#screen').getBoundingClientRect(); return [r.left + s.x + (x + 0.5) * s.w / 640, r.top + s.y + (y + 0.5) * s.h / 480]; }, [x, y]);
  const click = async p => { const [x, y] = await stagePt(p); await page.mouse.click(x, y); };
  await click([318, 243]);
  await page.keyboard.type('Limiet', { delay: 50 });
  await page.keyboard.press('Enter');
  await page.waitForTimeout(5000);
  await page.keyboard.press('Escape');
  // answer sums until three were taken (the activity runs on what it read)
  let answered = 0;
  const until = Date.now() + 180000;
  while (answered < 3 && Date.now() < until) {
    const texts = await page.evaluate(() => (__zrs.texts || []).splice(0));
    const sum = texts.map(t => /^\s*(\d+)\s*([+-])\s*(\d+)\s*=\s*_?\s*$/.exec(t)).filter(Boolean).pop();
    if (sum) {
      await page.keyboard.type(String(sum[2] === '+' ? +sum[1] + +sum[3] : +sum[1] - +sum[3]), { delay: 40 });
      await page.keyboard.press('Enter'); answered++;
      await page.waitForTimeout(1500);
    } else await page.waitForTimeout(400);
  }
  check('Vuilnis Vernietigen plays: sums answered', answered >= 3, `${answered} at ${secs()} s`);
  // the CD files a program read (posted by the active worker on a test command: a blocked worker cannot be evaluated)
  const dumpCd = async () => {
    const before = await page.evaluate(() => (__zrs.cd ||= []).length);
    await page.evaluate(() => __zrs.runners.find(r => !r.exited && Atomics.load(r.ctl, 1) === 0)?.ring.command({ cmd: 'dumpcd' }));
    await page.waitForFunction(n => __zrs.cd.length > n, before, { timeout: 20000 }).catch(() => {});
  };
  await dumpCd();
  phase = 'program'; refuseNext = switchRefusals;
  await page.click('#menu-btn', { timeout: 15000 }).catch(e => console.log('menu:', e.message.split('\n').slice(0, 8).join(' / ')));
  await page.click('[data-launch="MB4EDIT.EXE"]', { timeout: 15000 }).catch(e => console.log('launch:', e.message.split('\n').slice(0, 8).join(' / ')));
  const second = await page.waitForFunction(() => __zrs.runners.length === 2 && __zrs.runners[1].worker && document.querySelector('#loading').hidden
    && document.querySelector('#stalled').hidden, null, { timeout: Number(opt('timeout', 240)) * 1000 }).then(() => true, () => false);
  await page.waitForTimeout(4000);
  check('Sommenmaker starts as second program', second, `at ${secs()} s` + (second ? '' : ' ' + JSON.stringify(await page.evaluate(() => ({
    runners: __zrs.runners.map(r => [r.file, !!r.worker, r.exited]), loading: !document.querySelector('#loading').hidden,
    stalled: document.querySelector('#stalled').hidden ? '' : document.querySelector('#stalled-text').textContent, panel: !document.querySelector('#panel').hidden })))));
  clearInterval(watchBusy);
  if (limit || block) check('the limit was reached (requests refused)', Object.values(counts).some(c => c.refused > 0), JSON.stringify(counts));
  if (limit && !block) check('the player saw the waiting notice', busyShown);
  // CD files the workers read, against the release files
  await dumpCd();
  const read = await page.evaluate(async () => Promise.all(__zrs.cd.map(async ([id, p, d]) => [p, d.length,
    [...new Uint8Array(await crypto.subtle.digest('SHA-256', d))].map(b => b.toString(16).padStart(2, '0')).join(''), id])));
  const wrong = read.filter(([p, n, h]) => createHash('sha256').update(readFileSync(join(dir, 'game/d', p.slice(3)))).digest('hex') !== h);
  check('CD files read match the release files', read.length > 0 && wrong.length === 0, `${read.length} reads, ${wrong.length} wrong`);
  const cdGets = log.filter(([, p, s]) => s === 200 && p.startsWith('game/d/') && p !== 'game/d/index.json').map(([, p]) => p);
  check('each CD file fetched once per page (no extra synchronous reads)', cdGets.length === new Set(cdGets).size && new Set(cdGets).size === new Set(read.map(r => r[0])).size, `${cdGets.length} fetched, ${new Set(read.map(r => r[0])).size} distinct read`);
  check('both programs left normally (Alt+F4, Ja)', await leaveGame(page));
  const saved = await readDrive(page);
  check('the student was saved on C: (MB4.INI)', studentSaved(saved, 'Limiet'), Object.keys(saved).join(' '));
  const st = await page.evaluate(() => ({ stale: !!__zrs.stale, stalled: __zrs.stalled || 0 }));
  check('no stale-version notice', !st.stale);
  check('no errors on the page', errors.length === 0, errors.slice(0, 3).join(' | '));
  console.log('requests', JSON.stringify(counts));
  failed = checks.some(c => !c.ok);
  const out = opt('json', '');
  if (out) {
    mkdirSync(dirname(out), { recursive: true });
    writeFileSync(out, JSON.stringify({ simulated: true, date: new Date().toISOString(), dir: dir.replace(ROOT + '/', ''), limit, switchRefusals, windowS: windowMs / 1000, status, retryAfter, block, counts, seconds: Number(secs()), checks, log }, null, 1) + '\n');
  }
} catch (e) {
  check('run', false, e.message);
} finally {
  await browser.close(); proxy.close(); server.kill();
}
process.exit(failed ? 1 : 0);
