#!/usr/bin/env node
// Drives the Windows desktop build running under Wine over its DevTools port (tools/check-wine.sh).
//   play:   sign in as "Wine", Esc, answer sums, then Afsluiten (Alt+F4, Ja, Ja): the student is saved
//   verify: after a restart in the same prefix, the student is in MB4.INI on drive C:
//   node tools/check-wine-play.mjs PORT play|verify SCREENSHOT
import { chromium } from 'playwright';
import { signIn, answerSums, leaveGame, readDrive, studentSaved } from './game-steps.mjs';

const [port, mode, shot] = process.argv.slice(2);
let browser;
for (let i = 0; i < 60 && !browser; i++) {
  try { browser = await chromium.connectOverCDP(`http://127.0.0.1:${port}`); } catch { await new Promise(r => setTimeout(r, 1000)); }
}
if (!browser) { console.log('   FAIL no DevTools connection'); process.exit(1); }
let page;
for (let i = 0; i < 60 && !page; i++) { page = browser.contexts()[0]?.pages()[0]; if (!page) await new Promise(r => setTimeout(r, 1000)); }
const up = await page.waitForFunction(() => window.__zrs && __zrs.workerFrames > 2 && document.querySelector('#loading').hidden, null, { timeout: 120000 }).then(() => true, () => false);
console.log(up ? '   ok  ' : '   FAIL', 'game up', await page.evaluate(() => ({ isolated: crossOriginIsolated, renderer: window.__zrs?.renderer, audio: window.__zrs?.settings && 'ok' })).catch(() => ''));
let ok = up;
if (mode === 'play' && up) {
  // started with --game-query=debug=text (tools/check-wine.sh), so the bot can read the sums
  await signIn(page, 'Wine');
  const answered = await answerSums(page, 3, { wrong: 1, timeout: 120000 });
  console.log(answered === 3 ? '   ok  ' : '   FAIL', 'sums answered', answered);
  ok = ok && answered === 3;
  const audio = await page.evaluate(() => window.__zrs.audio || 0);
  console.log(audio > 0 ? '   ok  ' : '   FAIL', 'sound events', audio);
  await page.screenshot({ path: shot });
  const left = await leaveGame(page);
  const saved = studentSaved(await readDrive(page), 'Wine');
  console.log(left && saved ? '   ok  ' : '   FAIL', 'Afsluiten saved the student', JSON.stringify({ left, saved }));
  ok = ok && audio > 0 && left && saved;
}
if (mode === 'verify' && up) {
  const saved = studentSaved(await readDrive(page), 'Wine');
  console.log(saved ? '   ok  ' : '   FAIL', 'student kept after restart');
  // a CDP screenshot can stall under Wine; the desktop screenshots from check-wine.sh cover the screen
  await page.screenshot({ path: shot, timeout: 15000 }).catch(e => console.log('   note screenshot skipped:', e.name));
  ok = ok && saved;
}
await browser.close().catch(() => {});
process.exit(ok ? 0 : 1);
