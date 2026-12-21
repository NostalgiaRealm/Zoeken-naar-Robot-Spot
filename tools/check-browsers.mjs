#!/usr/bin/env node
// The representative route in Playwright Chromium, Firefox and WebKit against the built site: start, sign in, Esc
// past the introduction, answer sums in Vuilnis Vernietigen (with sound events), reload, and check that the student
// is still in MB4.INI and the setting kept. Starts its own server on an unused port.
//   node tools/check-browsers.mjs [--dir dist | --url http://localhost:8080/robotspot/] [--engines chromium,firefox,webkit] [--json out.json]
import { chromium, firefox, webkit } from 'playwright';
import { spawn } from 'node:child_process';
import { writeFileSync, mkdirSync } from 'node:fs';
import { join, dirname, resolve } from 'node:path';
import { fileURLToPath } from 'node:url';
import { gameUp, signIn, answerSums, leaveGame, readDrive, studentSaved } from './game-steps.mjs';

const ROOT = join(dirname(fileURLToPath(import.meta.url)), '..');
const opt = (n, d) => { const k = process.argv.indexOf('--' + n); return k < 0 ? d : process.argv[k + 1]; };
const dir = resolve(opt('dir', join(ROOT, 'dist')));
const PORT = Number(opt('port', 47293));
const engines = { chromium, firefox, webkit };
// --url: test a copy served elsewhere (for example by a stock web server, docs/hosting.md) instead of starting one
const base = opt('url', '');
const server = base ? null : spawn(process.execPath, [join(ROOT, 'tools/serve.mjs'), '--dir', dir], { env: { ...process.env, PORT: String(PORT) }, stdio: 'ignore' });
if (server) await new Promise(r => setTimeout(r, 800));
const URL_ = (base || `http://127.0.0.1:${PORT}/zoekennaarrobotspot/`) + '?keeprunning&debug=text';
const results = {};
let failed = false;
for (const name of opt('engines', 'chromium,firefox,webkit').split(',')) {
  const r = results[name] = { checks: [] };
  const check = (n, ok, detail = '') => { r.checks.push({ name: n, ok: !!ok, detail: String(detail) }); if (!ok) failed = true; console.log(name.padEnd(8), ok ? 'ok  ' : 'FAIL', n, detail); };
  const browser = await engines[name].launch({ args: name === 'chromium' ? ['--autoplay-policy=no-user-gesture-required', '--use-angle=swiftshader', '--enable-unsafe-swiftshader'] : [],
    firefoxUserPrefs: name === 'firefox' ? { 'media.autoplay.default': 0 } : undefined });
  r.version = browser.version();
  try {
    const ctx = await browser.newContext({ viewport: { width: 1024, height: 768 } });
    const p = await ctx.newPage();
    const errors = [];
    p.on('pageerror', e => errors.push(e.message));
    p.on('console', m => { if (m.type() === 'error') errors.push(m.text().slice(0, 200)); });
    await p.goto(URL_);
    check('starts (cross-origin isolated)', await gameUp(p, 90000) && await p.evaluate(() => crossOriginIsolated), await p.evaluate(() => __zrs.renderer));
    await signIn(p, 'Browser');
    const answered = await answerSums(p, 3, { wrong: 1, timeout: 90000 });
    check('Vuilnis Vernietigen: sums answered', answered === 3, answered);
    const audio = await p.evaluate(() => __zrs.audio || 0);
    check('sound events played', audio > 0, audio);
    await p.screenshot({ path: join(ROOT, `validation/browsers/${name}.png`) });
    await p.click('#menu-btn'); await p.selectOption('#scaling', 'nearest'); await p.click('#panel-close');   // a page setting
    check('left normally (Alt+F4, Ja, Ja)', await leaveGame(p));
    await p.reload();
    check('restarts after reload', await gameUp(p, 90000));
    const kept = { student: studentSaved(await readDrive(p), 'Browser'), scaling: await p.evaluate(() => __zrs.settings.scaling) };
    check('student and setting kept', kept.student && kept.scaling === 'nearest', JSON.stringify(kept));
    check('no errors', errors.length === 0, errors.slice(0, 3).join(' | '));
    await ctx.close();
  } catch (e) { check('run', false, e.message); }
  await browser.close();
}
server?.kill();
const out = opt('json', '');
if (out) { mkdirSync(dirname(out), { recursive: true }); writeFileSync(out, JSON.stringify({ date: new Date().toISOString(), ...(base ? { url: base } : { dir: dir.replace(ROOT + '/', '') }), results }, null, 1) + '\n'); }
process.exit(failed ? 1 : 0);
