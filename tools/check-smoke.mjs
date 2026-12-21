#!/usr/bin/env node
// Smoke load of the activities not played by check-representative: Getallen Recyclen, Grotten Zoeken and Sprongen
// Maken from the Activiteit menu, then Sommenmaker from Bestand. For each: it opens, the screen changes, sound
// events play, a key is taken without a crash, and the game keeps drawing. Not a play-through.
//   node tools/check-smoke.mjs [--dir dist] [--port 47299] [--out validation/smoke]
import { chromium } from 'playwright';
import { spawn } from 'node:child_process';
import { mkdirSync, writeFileSync } from 'node:fs';
import { join, dirname, resolve } from 'node:path';
import { fileURLToPath } from 'node:url';
import { createHash } from 'node:crypto';
import { gameUp, signIn, leaveGame, stagePoint } from './game-steps.mjs';

const ROOT = join(dirname(fileURLToPath(import.meta.url)), '..');
const opt = (n, d) => { const k = process.argv.indexOf('--' + n); return k < 0 ? d : process.argv[k + 1]; };
const dir = resolve(opt('dir', join(ROOT, 'dist')));
const PORT = Number(opt('port', 47299));
const out = resolve(opt('out', join(ROOT, 'validation/smoke')));
mkdirSync(out, { recursive: true });
const checks = [];
const check = (n, ok, detail = '') => { checks.push({ name: n, ok: !!ok, detail: String(detail) }); console.log(ok ? 'ok  ' : 'FAIL', n, detail); };
const server = spawn(process.execPath, [join(ROOT, 'tools/serve.mjs'), '--dir', dir], { env: { ...process.env, PORT: String(PORT) }, stdio: 'ignore' });
await new Promise(r => setTimeout(r, 800));
const browser = await chromium.launch({ args: ['--autoplay-policy=no-user-gesture-required', '--use-angle=swiftshader', '--enable-unsafe-swiftshader'] });
const p = await browser.newPage({ viewport: { width: 1024, height: 768 } });
const errors = [];
p.on('pageerror', e => errors.push(e.message));
p.on('console', m => { if (m.type() === 'error') errors.push(m.text().slice(0, 200)); });
const shotHash = async name => { const b = await p.screenshot({ path: join(out, name + '.png') }); return createHash('sha1').update(b).digest('hex'); };
const state = () => p.evaluate(() => ({ frames: __zrs.workerFrames, audio: __zrs.audio || 0, status: (__zrs.texts || []).filter(t => /verzameld|Niveau|gevonden|sprong/i.test(t)).slice(-1)[0] || '' }));
try {
  await p.goto(`http://127.0.0.1:${PORT}/zoekennaarrobotspot/?keeprunning&debug=text`);
  check('game starts', await gameUp(p));
  await signIn(p, 'Smoke');
  await p.waitForTimeout(3000);
  let before = await shotHash('00-mission');
  let first = true;
  for (const [key, name] of [['g', 'Getallen Recyclen'], ['r', 'Grotten Zoeken'], ['s', 'Sprongen Maken']]) {
    const a0 = (await state()).audio;
    await p.keyboard.press('Alt+a'); await p.waitForTimeout(700); await p.keyboard.press(key); await p.waitForTimeout(2500);
    if (first) { await p.keyboard.press('n'); first = false; }      // "Wil je deze kleine opdracht opslaan?" Nee
    await p.waitForTimeout(6000);
    await p.keyboard.press('Escape'); await p.waitForTimeout(2500); // past the activity's introduction, if any
    const s0 = await state();
    const h = await shotHash(name.replace(/ /g, '-'));
    if (key === 'r') {                     // Grotten Zoeken is played with the mouse only (MBHELP topic 28 "Blasternaut bewegen")
      const [x, y] = await stagePoint(p, [300, 440]);
      await p.mouse.move(x, y); await p.mouse.down(); await p.waitForTimeout(900); await p.mouse.up();
    } else for (const k of ['5', 'Enter', 'ArrowLeft', 'ArrowRight', 'Space']) { await p.keyboard.press(k); await p.waitForTimeout(500); }
    await p.waitForTimeout(2000);
    const s1 = await state();
    check(`${name}: opens and draws a new screen`, h !== before, s0.status);
    check(`${name}: sound events`, s1.audio > a0, s1.audio - a0);
    check(`${name}: keeps running after input`, s1.frames > s0.frames, `${s0.frames} -> ${s1.frames} frames`);
    before = h;
  }
  await p.keyboard.press('Alt+b'); await p.waitForTimeout(700); await p.keyboard.press('o'); await p.waitForTimeout(8000);
  const prog = await p.evaluate(() => __zrs.runners.filter(r => !r.exited).map(r => r.file));
  await shotHash('Sommenmaker');
  check('Sommenmaker opens as second program', prog.includes('MB4EDIT.EXE'), prog.join(', '));
  check('leaves normally (Alt+F4, Ja)', await leaveGame(p));
  check('no errors', errors.length === 0, errors.slice(0, 3).join(' | '));
} catch (e) { check('run', false, e.message); }
await browser.close(); server.kill();
writeFileSync(join(out, 'result.json'), JSON.stringify({ date: new Date().toISOString(), dir: dir.replace(ROOT + '/', ''), checks }, null, 1) + '\n');
process.exit(checks.some(c => !c.ok) ? 1 : 0);
