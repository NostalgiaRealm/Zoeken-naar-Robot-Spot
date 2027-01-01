#!/usr/bin/env node
// Play on a simulated mobile connection with an empty cache. A download must never stop the game: the page plays each
// sound whole, so what can go wrong is the program standing still for a CD file. The worker reports each file it opens
// and how long it waited (__zrs.reads). Route: cold start, sign in, sums, the three other activities, Sommenmaker.
//   quiet-audio node tools/check-slow.mjs [--dir dist] [--lines 4g,3g] [--engine chromium] [--fast] [--json out.json]
// --fast: go to every activity at once, before its files can be there; then only getting through counts.
import * as pw from 'playwright';
import { spawn } from 'node:child_process';
import { writeFileSync } from 'node:fs';
import { join, dirname, resolve } from 'node:path';
import { fileURLToPath } from 'node:url';
import { gameUp, signIn, answerSums } from './game-steps.mjs';

const ROOT = join(dirname(fileURLToPath(import.meta.url)), '..');
const opt = (n, d) => { const k = process.argv.indexOf('--' + n); return k < 0 ? d : process.argv[k + 1]; };
const LINES = { '4g': [70, 12e6 / 8], '3g': [200, 3e6 / 8] };
const dir = resolve(opt('dir', join(ROOT, 'dist'))), engine = opt('engine', 'chromium'), fast = process.argv.includes('--fast');
const PORT = 47311, LIMIT = 200;
const results = [];

for (const line of opt('lines', '4g,3g').split(',')) {
  const checks = [], parts = {};
  const check = (name, ok, detail = '') => { checks.push({ name, ok: !!ok, detail: String(detail) }); console.log(ok ? 'ok  ' : 'FAIL', `${line} ${name}`, detail); };
  const [delay, rate] = LINES[line];
  const server = spawn(process.execPath, [join(ROOT, 'tools/serve.mjs'), '--dir', dir, '--delay', delay, '--rate', rate], { env: { ...process.env, PORT: String(PORT) }, stdio: 'ignore' });
  await new Promise(r => setTimeout(r, 800));
  const browser = await pw[engine].launch(engine === 'chromium' ? { args: ['--autoplay-policy=no-user-gesture-required', '--use-angle=swiftshader', '--enable-unsafe-swiftshader'] } : {});
  try {
    const p = await browser.newPage({ viewport: { width: 1024, height: 768 } }), errors = [];
    p.on('pageerror', e => errors.push(e.message));
    p.on('console', m => { if (m.type() === 'error') errors.push(m.text().slice(0, 200)); });
    let seen = 0;
    const part = async name => {
      const reads = await p.evaluate(n => (__zrs.reads || []).slice(n), seen); seen += reads.length;
      parts[name] = { waited: Math.round(reads.reduce((a, r) => a + r.waited, 0)), files: reads.map(r => `${r.path.slice(3)} ${Math.round(r.waited)}`) };
      console.log('    ', line, name, `waited ${parts[name].waited} ms:`, parts[name].files.join(', '));
      return parts[name].waited;
    };
    const t0 = Date.now();
    await p.goto(`http://127.0.0.1:${PORT}/zoekennaarrobotspot/?keeprunning&debug=text`);
    check('game starts', await gameUp(p), `${((Date.now() - t0) / 1000).toFixed(1)} s`);
    let waited = await part('start');
    check('no black screen for files after "Laden…"', waited < LIMIT, `${waited} ms`);
    waited = 0;
    await signIn(p, 'Mobiel');
    if (!fast) check('sums answered', await answerSums(p, 3) === 3);
    waited += await part('Vuilnis Vernietigen');
    let first = true;
    for (const [key, name] of [['r', 'Grotten Zoeken'], ['g', 'Getallen Recyclen'], ['s', 'Sprongen Maken']]) {
      const a0 = await p.evaluate(() => __zrs.audio || 0);
      await p.keyboard.press('Alt+a'); await p.waitForTimeout(700); await p.keyboard.press(key);
      if (first) { await p.waitForTimeout(2500); await p.keyboard.press('n'); first = false; }   // "Wil je deze kleine opdracht opslaan?" Nee
      await p.waitForTimeout(fast ? 1500 : 8000); await p.keyboard.press('Escape'); await p.waitForTimeout(fast ? 500 : 3000);
      waited += await part(name);
      if (!fast) { const a1 = await p.evaluate(() => __zrs.audio || 0); check(`${name}: sound events`, a1 > a0, a1 - a0); }
    }
    await p.waitForTimeout(fast ? 15000 : 0);
    const f0 = await p.evaluate(() => __zrs.workerFrames);
    for (const k of ['5', 'Enter', 'ArrowLeft', 'ArrowRight', 'Space']) { await p.keyboard.press(k); await p.waitForTimeout(500); }
    await p.waitForTimeout(2000);
    const f1 = await p.evaluate(() => __zrs.workerFrames);
    check('the last activity plays', f1 > f0, `${f0} -> ${f1} frames`);
    await p.keyboard.press('Alt+b'); await p.waitForTimeout(700); await p.keyboard.press('o');
    const second = await p.waitForFunction(() => __zrs.runners.length === 2 && __zrs.runners[1].seq > 0, null, { timeout: 60000 }).then(() => true, () => false);
    check('Sommenmaker opens', second);
    waited += await part('Sommenmaker');
    if (!fast) check('play never waits for a download', waited < LIMIT, `${waited} ms`);
    check('no errors', !errors.length, errors.slice(0, 3).join(' | '));
  } catch (e) { check('run', false, e.message); }
  await browser.close(); server.kill();
  results.push({ line, simulated: { delayMs: delay, bytesPerSecond: rate, gzip: true }, engine, fast, parts, checks });
}
if (opt('json', '')) writeFileSync(opt('json'), JSON.stringify({ date: new Date().toISOString(), dir: dir.replace(ROOT + '/', ''), results }, null, 1) + '\n');
process.exit(results.some(r => r.checks.some(c => !c.ok)) ? 1 : 0);
