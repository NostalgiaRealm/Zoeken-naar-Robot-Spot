#!/usr/bin/env node
// Website upgrade rehearsal on local HTTPS staging (docs/functional-parity.md, "Website upgrade"). Staging is
// https://games.nostalgiarealm.com:47443/zoekennaarrobotspot/ mapped to 127.0.0.1 in the browser only, served by
// tools/staging-server.mjs (Nginx-like validators, no-cache, gzip). Three persistent disposable profiles:
//   returning: plays the old build, saves, changes a setting, closes the browser; reopens after the switch
//   open tab:  plays the old build and stays open across the switch, then continues and opens Sommenmaker
//   clean:     only the new build
// The switch is an rsync of the new build over the old one, with the deploy flags of tools/deploy-website.sh
// (--deploy new: --no-times, identical files keep their validators) or those of 1.2.1 and older (--deploy old).
//   node tools/check-upgrade.mjs --old <old build folder> --new dist --work <scratch folder> [--deploy new|old]
//        [--json out.json]
import { chromium } from 'playwright';
import { spawn, execFileSync } from 'node:child_process';
import { mkdirSync, existsSync, readFileSync, writeFileSync, rmSync } from 'node:fs';
import { createHash } from 'node:crypto';
import { join, resolve, dirname } from 'node:path';
import { fileURLToPath } from 'node:url';
import { gameUp as upNow, signIn, answerSums, leaveGame, readDrive, studentSaved } from './game-steps.mjs';

const ROOT = join(dirname(fileURLToPath(import.meta.url)), '..');
const opt = (n, d) => { const k = process.argv.indexOf('--' + n); return k < 0 ? d : process.argv[k + 1]; };
const oldDir = resolve(opt('old')), newDir = resolve(opt('new', join(ROOT, 'dist'))), work = resolve(opt('work'));
const deploy = opt('deploy', 'new');
const PORT = Number(opt('port', 47443));
const HOST = 'games.nostalgiarealm.com';
const URL_ = `https://${HOST}:${PORT}/zoekennaarrobotspot/?keeprunning&debug=text`;
rmSync(join(work, 'stage'), { recursive: true, force: true });
rmSync(join(work, 'profiles'), { recursive: true, force: true });
const stage = join(work, 'stage', 'zoekennaarrobotspot');
mkdirSync(stage, { recursive: true });
const logFile = join(work, `requests-${deploy}.jsonl`);
rmSync(logFile, { force: true });

// certificate for the staging name, trusted by its key hash in these browser runs only
const cert = join(work, 'cert.pem'), key = join(work, 'key.pem');
if (!existsSync(cert)) execFileSync('openssl', ['req', '-x509', '-newkey', 'rsa:2048', '-nodes', '-days', '30', '-subj', `/CN=${HOST}`,
  '-addext', `subjectAltName=DNS:${HOST}`, '-keyout', key, '-out', cert], { stdio: 'ignore' });
const spki = execFileSync('sh', ['-c', `openssl x509 -in '${cert}' -pubkey -noout | openssl pkey -pubin -outform der | openssl dgst -sha256 -binary | base64`]).toString().trim();

// the old build as deployed (file times kept)
execFileSync('rsync', ['-a', '--delete', oldDir + '/', stage + '/']);
const server = spawn(process.execPath, [join(ROOT, 'tools/staging-server.mjs'), '--root', join(work, 'stage'), '--cert', cert, '--key', key, '--port', String(PORT), '--log', logFile], { stdio: 'ignore' });
await new Promise(r => setTimeout(r, 800));
let phase = 'setup';
const marks = [];
const mark = p => { phase = p; marks.push([p, Date.now()]); console.log('--', p); };

const checks = [];
const check = (name, ok, detail = '') => { checks.push({ name, ok: !!ok, detail: String(detail) }); console.log(ok ? 'ok  ' : 'FAIL', name, detail); };
const args = [`--host-resolver-rules=MAP ${HOST} 127.0.0.1`, `--ignore-certificate-errors-spki-list=${spki}`,
  '--autoplay-policy=no-user-gesture-required', '--use-angle=swiftshader', '--enable-unsafe-swiftshader'];
const open = name => chromium.launchPersistentContext(join(work, 'profiles', name), { headless: true, args, viewport: { width: 1024, height: 768 } });
const errorsOf = new Map();
async function page(ctx, name) {
  const p = ctx.pages()[0] || await ctx.newPage();
  const errs = []; errorsOf.set(name, errs);
  p.on('pageerror', e => errs.push(e.message));
  p.on('console', m => { if (m.type() === 'error') errs.push(m.text().slice(0, 200)); });
  return p;
}
const gameUp = async p => { await p.goto(URL_); return upNow(p); };
const sums = (p, n) => answerSums(p, n, { wrong: 1 });
/** Activiteit > Getallen Recyclen through the game's own menu (Alt+A, G); true when the program keeps drawing */
async function otherActivity(p, shot) {
  // leaving the mission asks "Wil je deze kleine opdracht opslaan?": Nee. Getallen Recyclen waits for input, so the
  // check is that it reacts to the arrow keys and Enter (MBHELP topic 17)
  await p.keyboard.press('Alt+a'); await p.waitForTimeout(600); await p.keyboard.press('g');
  await p.waitForTimeout(2500); await p.keyboard.press('n'); await p.waitForTimeout(6000);
  await p.keyboard.press('Escape'); await p.waitForTimeout(2000);
  const f0 = await p.evaluate(() => __zrs.workerFrames);
  for (const k of ['ArrowRight', 'ArrowDown', 'ArrowLeft', 'Enter']) { await p.keyboard.press(k); await p.waitForTimeout(600); }
  await p.waitForTimeout(2000);
  await p.screenshot({ path: join(work, shot + '.png') });
  return (await p.evaluate(() => __zrs.workerFrames)) > f0 + 5;
}
async function sommenmaker(p) {
  await p.click('#menu-btn'); await p.click('[data-launch="MB4EDIT.EXE"]');
  const ok = await p.waitForFunction(() => __zrs.runners.length === 2 && __zrs.runners.every(r => !r.exited) && document.querySelector('#stalled')?.hidden !== false, null, { timeout: 60000 }).then(() => true, () => false);
  await p.waitForTimeout(5000);
  const frames = await p.evaluate(() => Atomics.load(__zrs.runners[1].ctl, 2));
  return ok && frames > 0;
}
const drive = readDrive, iniHas = studentSaved;
const pageInfo = p => p.evaluate(() => ({ build: __zrs.build || null, scaling: __zrs.settings.scaling, stale: !!__zrs.stale }));

let failed = true;
const t0 = Date.now();
try {
  // ---- before the switch: old build
  mark('old: returning profile plays');
  let rctx = await open('returning'); let rp = await page(rctx, 'returning');
  check('old build starts (returning profile)', await gameUp(rp));
  await signIn(rp, 'Terug');
  check('old build: sums answered', await sums(rp, 2) === 2);
  await rp.click('#menu-btn'); await rp.selectOption('#scaling', 'nearest'); await rp.click('#panel-close');
  check('old build: game left normally (Afsluiten questions answered)', await leaveGame(rp));
  const before = await drive(rp);
  check('old build: student saved before the switch', iniHas(before, 'Terug'), Object.keys(before).join(' '));
  await rctx.close();
  mark('old: open tab plays');
  const tctx = await open('opentab'); const tp = await page(tctx, 'opentab');
  check('old build starts (open tab)', await gameUp(tp));
  await signIn(tp, 'Open');
  check('open tab: sums answered before the switch', await sums(tp, 2) === 2);

  // ---- the switch
  mark('switch');
  const flags = deploy === 'new' ? ['-r', '--no-times', '--checksum', '--delete-delay', '--delay-updates']
    : ['-a', '--checksum', '--delete-delay', '--delay-updates'];
  execFileSync('rsync', [...flags, newDir + '/', stage + '/']);
  const same = execFileSync('sh', ['-c', `cd '${newDir}' && find . -type f | sort | xargs sha256sum`]).toString() === execFileSync('sh', ['-c', `cd '${stage}' && find . -type f | sort | xargs sha256sum`]).toString();
  check(`staging now holds the new build byte for byte (deploy flags: ${deploy})`, same);

  // ---- open tab continues without reload
  mark('open tab after switch');
  check('open tab: sums answered after the switch', await sums(tp, 2) === 2);
  check('open tab: another activity (Getallen Recyclen) runs', await otherActivity(tp, `opentab-gr-${deploy}`));
  check('open tab: Sommenmaker (not opened before) starts from the old page', await sommenmaker(tp));
  check('open tab: both programs left normally', await leaveGame(tp));
  const tdrive = await drive(tp);
  check('open tab: student saved', iniHas(tdrive, 'Open'));
  check('open tab: no errors', errorsOf.get('opentab').length === 0, errorsOf.get('opentab').slice(0, 3).join(' | '));
  await tctx.close();

  // ---- returning player
  mark('returning after switch');
  rctx = await open('returning'); rp = await page(rctx, 'returning');
  check('returning: new build starts', await gameUp(rp));
  let info = await pageInfo(rp);
  check('returning: page is the new build', info.build && info.build.id, JSON.stringify(info.build && { version: info.build.version, id: info.build.id }));
  check('returning: setting kept (nearest neighbour)', info.scaling === 'nearest', info.scaling);
  check('returning: earlier student kept', iniHas(await drive(rp), 'Terug'));
  await signIn(rp, 'Terug');
  check('returning: sums answered on the new build', await sums(rp, 2) === 2);
  check('returning: another activity (Getallen Recyclen) runs', await otherActivity(rp, `returning-gr-${deploy}`));
  check('returning: Sommenmaker (not opened before) starts', await sommenmaker(rp));
  check('returning: no stale-version notice', !(await pageInfo(rp)).stale);
  check('returning: programs left normally', await leaveGame(rp));
  check('returning: no errors', errorsOf.get('returning').length === 0, errorsOf.get('returning').slice(0, 3).join(' | '));
  await rctx.close();
  mark('returning restart');
  rctx = await open('returning'); rp = await page(rctx, 'returning');
  check('returning restart: starts', await gameUp(rp));
  info = await pageInfo(rp);
  check('returning restart: setting and student kept', info.scaling === 'nearest' && iniHas(await drive(rp), 'Terug'));
  await rctx.close();

  // ---- clean control
  mark('clean control');
  const cctx = await open('clean'); const cp = await page(cctx, 'clean');
  check('clean: new build starts', await gameUp(cp));
  await signIn(cp, 'Schoon');
  check('clean: sums answered', await sums(cp, 2) === 2);
  check('clean: Sommenmaker starts', await sommenmaker(cp));
  check('clean: programs left normally', await leaveGame(cp));
  check('clean: student saved', iniHas(await drive(cp), 'Schoon'));
  check('clean: no errors', errorsOf.get('clean').length === 0, errorsOf.get('clean').slice(0, 3).join(' | '));
  await cctx.close();
  mark('end');
  failed = checks.some(c => !c.ok);
} catch (e) {
  check('run', false, e.stack || e.message);
} finally {
  server.kill();
}

// ---- traffic per phase from the server log
const reqs = existsSync(logFile) ? readFileSync(logFile, 'utf8').trim().split('\n').filter(Boolean).map(l => JSON.parse(l)) : [];
const phaseAt = t => { let p = 'setup'; for (const [n, at] of marks) if (t >= at) p = n; return p; };
const traffic = {};
for (const r of reqs) {
  const ph = traffic[phaseAt(r.t)] ||= { requests: 0, '200': 0, '304': 0, '206': 0, other: 0, bytes: 0, full: [] };
  ph.requests++; ph.bytes += r.bytes;
  if (['200', '304', '206'].includes(String(r.status))) ph[String(r.status)]++; else ph.other++;
  if (r.status === 200) ph.full.push(r.url.replace(/^\/zoekennaarrobotspot\//, '').replace(/\?.*$/, '') + ' ' + r.bytes);
}
const oldSums = execFileSync('sh', ['-c', `cd '${oldDir}' && find . -type f | sort | xargs sha256sum`]).toString();
const newSums = execFileSync('sh', ['-c', `cd '${newDir}' && find . -type f | sort | xargs sha256sum`]).toString();
const changed = newSums.split('\n').filter(l => l && !oldSums.includes(l)).map(l => l.split(/\s+/)[1].slice(2));
console.log(JSON.stringify(Object.fromEntries(Object.entries(traffic).map(([k, v]) => [k, { ...v, full: v.full.length }])), null, 1));
const out = opt('json', '');
if (out) {
  mkdirSync(dirname(out), { recursive: true });
  writeFileSync(out, JSON.stringify({ staging: true, date: new Date().toISOString(), url: URL_, deploy, old: oldDir.replace(/^.*\//, ''),
    browser: chromium.name() + ' (Playwright ' + JSON.parse(readFileSync(join(ROOT, 'node_modules/playwright/package.json'), 'utf8')).version + ')',
    changedFiles: changed, seconds: Math.round((Date.now() - t0) / 1000), checks, traffic,
    requests: reqs.map(r => ({ phase: phaseAt(r.t), url: r.url.replace(/\?.*$/, ''), status: r.status, ifNoneMatch: r.ifNoneMatch, etag: r.etag, lastModified: r.lastModified, range: r.range, contentRange: r.contentRange, encoding: r.encoding, bytes: r.bytes })) }, null, 1) + '\n');
}
void createHash;
process.exit(failed ? 1 : 0);
