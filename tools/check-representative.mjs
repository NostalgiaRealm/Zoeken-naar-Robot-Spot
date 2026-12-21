#!/usr/bin/env node
// The representative play of AGENTS.md (testing scope) in one browser with a disposable persistent profile:
// fresh sign-in, Bestand > Uitslagen bijhouden on, Vuilnis Vernietigen (Optellen, niveau 1) played to the scorebord
// with wrong answers, Afsluiten (Ja, Ja), relaunch, then the student, the recorded results and the settings are
// checked and Bestand > Uitslagen bekijken opens the results program.
//   node tools/check-representative.mjs [--dir dist] [--engine chromium] [--out validation/representative]
import { chromium, firefox, webkit } from 'playwright';
import { spawn } from 'node:child_process';
import { writeFileSync, mkdirSync, rmSync } from 'node:fs';
import { join, dirname, resolve } from 'node:path';
import { fileURLToPath } from 'node:url';
import { gameUp, signIn, leaveGame, readDrive, studentSaved, stagePoint } from './game-steps.mjs';

const ROOT = join(dirname(fileURLToPath(import.meta.url)), '..');
const opt = (n, d) => { const k = process.argv.indexOf('--' + n); return k < 0 ? d : process.argv[k + 1]; };
const dir = resolve(opt('dir', join(ROOT, 'dist')));
const engineName = opt('engine', 'chromium');
const out = resolve(opt('out', join(ROOT, 'validation/representative')));
const profile = resolve(opt('profile', join(out, '.profile-' + engineName)));
const PORT = Number(opt('port', 47295));
mkdirSync(out, { recursive: true });
rmSync(profile, { recursive: true, force: true });
const server = spawn(process.execPath, [join(ROOT, 'tools/serve.mjs'), '--dir', dir], { env: { ...process.env, PORT: String(PORT) }, stdio: 'ignore' });
await new Promise(r => setTimeout(r, 800));
const URL_ = `http://127.0.0.1:${PORT}/zoekennaarrobotspot/?keeprunning&debug=text`;
const NAME = 'Proef';
const checks = [];
const check = (n, ok, detail = '') => { checks.push({ name: n, ok: !!ok, detail: String(detail) }); console.log(ok ? 'ok  ' : 'FAIL', n, detail); };
const engine = { chromium, firefox, webkit }[engineName];
const launch = () => engine.launchPersistentContext(profile, { headless: true, viewport: { width: 1024, height: 768 },
  args: engineName === 'chromium' ? ['--autoplay-policy=no-user-gesture-required', '--use-angle=swiftshader', '--enable-unsafe-swiftshader'] : [] });
const t0 = Date.now(), secs = () => Math.round((Date.now() - t0) / 1000);
const errors = [];
const watch = p => { p.on('pageerror', e => errors.push(e.message)); p.on('console', m => { if (m.type() === 'error') errors.push(m.text().slice(0, 200)); }); };
const shot = (p, n) => p.screenshot({ path: join(out, n + '.png') });
// the brightest garbage on screen (as tools/benchmark.mjs): where a tractor beam is fired
const FIND = `(() => { const r = __zrs.runners[0], seq = Atomics.load(r.ctl, 2), f = r.frame.subarray((seq & 1) * (640*480+784));
  const pal = f.subarray(640*480); const cells = new Map();
  for (let y = 24; y < 230; y += 2) for (let x = 0; x < 640; x += 2) { const i = f[y*640+x]; const s = pal[i*3]+pal[i*3+1]+pal[i*3+2]; if (s > 250 && !(pal[i*3]>200&&pal[i*3+1]>200&&pal[i*3+2]>200)) { const k = (x>>4)+','+(y>>4); cells.set(k,(cells.get(k)||0)+1); } }
  const best = [...cells].filter(c => c[1] > 6).sort((a,b)=>b[1]-a[1])[0]; if (!best) return null; const [cx, cy] = best[0].split(',').map(Number); return [cx*16+8, cy*16+8]; })()`;

let failed = true;
try {
  let ctx = await launch(); let p = ctx.pages()[0] || await ctx.newPage(); watch(p);
  await p.goto(URL_);
  check('fresh profile: game starts', await gameUp(p));
  await shot(p, '01-signin');
  await signIn(p, NAME);
  await p.waitForTimeout(2500);
  // results are kept for an activity played on its own (MBHELP: "als individuele activiteit"); during the mission the
  // game greys Uitslagen bijhouden. Activiteit > Vuilnis Vernietigen, Nee to saving the mission, then Bestand >
  // Uitslagen bijhouden.
  await p.keyboard.press('Alt+a'); await p.waitForTimeout(700); await p.keyboard.press('v'); await p.waitForTimeout(2500);
  await p.keyboard.press('n'); await p.waitForTimeout(5000);
  await p.keyboard.press('Alt+b'); await p.waitForTimeout(800);
  await shot(p, '02-bestand-menu');
  await p.keyboard.press('u');
  await p.waitForTimeout(1500);
  await p.evaluate(() => { __zrs.texts = []; });
  await p.keyboard.press('Alt+b'); await p.waitForTimeout(800);
  await shot(p, '03-tracking-on');
  await p.keyboard.press('Escape'); await p.keyboard.press('Escape'); await p.waitForTimeout(1500);
  // play: wrong answers first, then right ones; fire at garbage when no sum is shown; until a .REC file appears
  let wrong = 3, answered = 0, fired = 0, lastSumAt = Date.now(), rec = null, full = false;
  const until = Date.now() + 8 * 60000;
  while (Date.now() < until) {
    const texts = await p.evaluate(() => (__zrs.texts || []).splice(0));
    const s = texts.map(t => /^\s*(\d+)\s*([+-])\s*(\d+)\s*=\s*_?\s*$/.exec(t)).filter(Boolean).pop();
    if (s) {
      const v = s[2] === '+' ? +s[1] + +s[3] : +s[1] - +s[3];
      const give = wrong > 0 ? v + 1 : v;
      await p.keyboard.type(String(give), { delay: 40 }); await p.keyboard.press('Enter');
      if (wrong > 0) wrong--; else answered++;
      lastSumAt = Date.now(); await p.waitForTimeout(wrong >= 0 && give !== v ? 2500 : 1200); continue;
    }
    if (Date.now() - lastSumAt > 2500) {
      const pt = await p.evaluate(FIND);
      if (pt) { const [x, y] = await stagePoint(p, pt); await p.mouse.click(x, y); fired++; }
      await p.waitForTimeout(900);
    } else await p.waitForTimeout(300);
    if (texts.some(t => /^\s*(\d+) van de \1 verzameld/.test(t))) { full = true; break; }   // the round is complete
  }
  await p.waitForTimeout(8000);
  await shot(p, '04-scorebord');
  // Scorebord: Hoofdscherm (H) closes it; the results file is written then
  await p.keyboard.press('h'); await p.waitForTimeout(5000);
  const drv = await readDrive(p);
  rec = Object.keys(drv).find(k => /\.REC$/i.test(k));
  // regression check for the Y2K fix (GAME_FIXES in tools/recomp/loader16.py): the date text MB4 stores in the results
  // file (and shows on the scorebord) has the full year, not 19 + two digits
  const year = String(new Date().getFullYear());
  const dates = rec ? (drv[rec].match(/[a-z]+ \d{1,2}, \d{4}/g) || []) : [];
  check('results date has the full year', dates.length > 0 && dates.every(d => d.endsWith(year)), dates.slice(-1)[0] || 'no date in the results file');
  await shot(p, '04b-hoofdscherm');
  check('round played to the scorebord, results file written', full && !!rec, `${rec || 'no .REC'}: ${answered} right, 3 wrong first, ${fired} beams, ${secs()} s`);
  check('Afsluiten: questions answered, game ended', await leaveGame(p));
  await shot(p, '05-ended');
  await ctx.close();

  // relaunch with the same profile
  ctx = await launch(); p = ctx.pages()[0] || await ctx.newPage(); watch(p);
  await p.goto(URL_);
  check('relaunch: game starts', await gameUp(p));
  const d = await readDrive(p);
  const sect = (d['C:\\MBWINCD\\MB4.INI'] || '').split(/\r?\n\[/).find(x => x.startsWith(`[${NAME}]`) || x.startsWith(NAME + ']')) || '';
  check(`relaunch: student kept (C:\\WINDOWS\\MB4.INI Student=${NAME})`, studentSaved(d, NAME) && /Student=Proef/.test(d['C:\\WINDOWS\\MB4.INI'] || ''));
  check('relaunch: tracking setting kept (Record keeping=1)', /Record keeping=1/.test(sect), sect.split(/\r?\n/).filter(l => /Record keeping|Level|Subject|Activity/.test(l)).join(', '));
  check('relaunch: results file kept', Object.keys(d).some(k => /\.REC$/i.test(k)), Object.keys(d).filter(k => /\.REC$/i.test(k)).join(' '));
  await p.waitForTimeout(4000);
  await shot(p, '06-relaunch-signin');
  await signIn(p, NAME);
  await p.waitForTimeout(2000);
  await p.keyboard.press('Alt+b'); await p.waitForTimeout(600); await p.keyboard.press('i');   // Uitslagen bekijken
  const recs = await p.waitForFunction(() => __zrs.runners.some(r => r.file === 'MB4RECS.EXE' && r.worker), null, { timeout: 60000 }).then(() => true, () => false);
  await p.waitForTimeout(6000);
  await shot(p, '07-uitslagen');
  check('Uitslagen bekijken opens the results program', recs);
  check('no errors', errors.length === 0, errors.slice(0, 3).join(' | '));
  await leaveGame(p);
  await ctx.close();
  failed = checks.some(c => !c.ok);
} catch (e) { check('run', false, e.stack || e.message); }
server.kill();
rmSync(profile, { recursive: true, force: true });
writeFileSync(join(out, `result-${engineName}.json`), JSON.stringify({ date: new Date().toISOString(), engine: engineName, dir: dir.replace(ROOT + '/', ''), seconds: secs(), checks }, null, 1) + '\n');
process.exit(failed ? 1 : 0);
