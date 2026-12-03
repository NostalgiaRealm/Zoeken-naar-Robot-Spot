#!/usr/bin/env node
// Launch check of a desktop build (Linux): the page loads from robotspot:// cross-origin isolated, the game boots
// to the sign-in, a student signs in, Vuilnis Vernietigen shows sums and the answers typed reach the game; then closing the
// window runs the game's own exit (Alt+F4, its question answered) and a second start with the same profile finds the student again (drive C: persisted), and
// Schaling Naaste buur draws whole multiples of 640x480 on black and, at a fixed resolution, fits and fixes the window
// (released in full screen and by the bilinear filter). A launch check: it does not play
// a mission through and says nothing about Windows or macOS.
//   node tools/check-desktop.mjs --exe release/1.1.0/linux-unpacked/zoekennaarrobotspot [--out validation/desktop/linux] [--headless]
import { mkdirSync, mkdtempSync, rmSync, writeFileSync } from 'node:fs';
import { tmpdir } from 'node:os';
import { join, resolve } from 'node:path';
import { _electron as electron } from 'playwright';

const W = 640, H = 480;
const opt = (name, def) => { const k = process.argv.indexOf('--' + name); return k < 0 ? def : process.argv[k + 1]; };
const exe = opt('exe');
const out = opt('out', 'validation/desktop/linux');
mkdirSync(out, { recursive: true });
const report = { exe, errors: [], http: [], checks: {} };
// --headless: Chromium's headless Ozone platform instead of X11, for machines without an X server.
const graphics = ['--no-sandbox', process.argv.includes('--headless') ? '--ozone-platform=headless' : '--ozone-platform=x11',
  '--disable-dev-shm-usage', '--use-angle=swiftshader', '--enable-unsafe-swiftshader', '--ignore-gpu-blocklist', '--autoplay-policy=no-user-gesture-required'];
const profile = mkdtempSync(join(tmpdir(), 'zrs-desktop-'));

async function start() {
  const env = { ...process.env, ZRS_USER_DATA: profile };
  delete env.ELECTRON_RUN_AS_NODE; delete env.WAYLAND_DISPLAY;
  const app = await electron.launch({ ...(exe ? { executablePath: resolve(exe) } : {}), args: exe ? [...graphics, '--game-query=debug=text'] : ['.', ...graphics, '--game-query=debug=text'], env, timeout: 180000 });
  const page = await app.firstWindow({ timeout: 60000 });
  page.on('pageerror', e => report.errors.push('pageerror: ' + e.message));
  page.on('console', m => { if (m.type() === 'error') report.errors.push('console: ' + m.text().slice(0, 300)); });
  page.on('response', r => { if (r.status() >= 400) report.http.push(`${r.status()} ${r.url()}`); });
  await page.waitForFunction(() => window.__zrs && __zrs.stageCss && __zrs.runners.length, null, { timeout: 120000 });
  await page.waitForTimeout(6000);
  return { app, page };
}
// a call into a page that closes meanwhile can wait forever: give each one a deadline
const within = (p, ms) => Promise.race([p.catch(() => undefined), new Promise(r => setTimeout(r, ms))]);
const texts = page => page.evaluate(() => (window.__zrs.texts || []).splice(0));
const click = async (page, [x, y]) => {
  const p = await page.evaluate(([x, y]) => { const s = __zrs.stageCss, r = document.querySelector('#screen').getBoundingClientRect();
    return [r.left + s.x + (x + 0.5) * s.w / 640, r.top + s.y + (y + 0.5) * s.h / 480]; }, [x, y]);
  await page.mouse.click(p[0], p[1]);
};

// First start: sign in and answer sums.
{
  const { app, page } = await start();
  Object.assign(report, await app.evaluate(({ app }) => ({ packaged: app.isPackaged, version: app.getVersion(), name: app.getName(),
    electron: process.versions.electron, chrome: process.versions.chrome })));
  report.checks.url = page.url();
  report.checks.crossOriginIsolated = await page.evaluate(() => crossOriginIsolated);
  await click(page, [318, 243]);
  await page.keyboard.type('Test', { delay: 60 }); await page.keyboard.press('Enter');
  await page.waitForTimeout(5000); await page.keyboard.press('Escape'); await page.waitForTimeout(5000);
  const seen = [], answered = [];
  for (let i = 0; i < 40 && answered.length < 3; i++) {
    const t = await texts(page); seen.push(...t);
    const sum = t.map(s => /^\s*(\d+)\s*([+-])\s*(\d+)\s*=\s*_?\s*$/.exec(s)).filter(Boolean).at(-1);
    if (sum) {
      const v = sum[2] === '+' ? +sum[1] + +sum[3] : +sum[1] - +sum[3];
      await page.keyboard.type(String(v), { delay: 50 }); await page.keyboard.press('Enter');
      answered.push(`${sum[0].trim()} ${v}`); await page.waitForTimeout(2500);
    } else await page.waitForTimeout(500);
  }
  report.checks.sumsAnswered = answered;
  report.checks.statusTexts = [...new Set(seen.filter(s => /verzameld|Score|Optellen/.test(s)))].slice(0, 8);
  await page.screenshot({ path: join(out, 'vv.png') });
  // Close the window as a player would: the game gets Alt+F4 and asks "Wil je Zoeken naar robot Spot verlaten?";
  // answer Ja (J) until the app has exited by itself.
  const exited = new Promise(r => app.process().once('exit', () => r(true)));
  await within(app.evaluate(({ BrowserWindow }) => BrowserWindow.getAllWindows()[0].close()), 5000);
  let gone = false, shot = false;
  for (let i = 0; i < 20 && !gone; i++) {
    gone = await Promise.race([exited, new Promise(r => setTimeout(() => r(false), 1500))]);
    if (gone) break;
    if (!shot) { await within(page.screenshot({ path: join(out, 'close-question.png') }), 5000); shot = true; }
    await within(page.keyboard.press('j'), 3000);
  }
  report.checks.closedThroughGame = gone;
  if (!gone) app.process().kill('SIGKILL');
}

// Second start, same profile: the sign-in lists the student from drive C:.
{
  const { app, page } = await start();
  // drive C: lives in IndexedDB; the student's section in C:\MBWINCD\MB4.INI must have survived the restart
  await page.waitForTimeout(3000);
  report.checks.studentKept = await within(page.evaluate(() => new Promise(ok => {
    const r = indexedDB.open('zoekennaarrobotspot-cdrive');
    r.onerror = () => ok(false);
    r.onsuccess = () => {
      const db = r.result, names = [...db.objectStoreNames], found = [];
      if (!names.length) return ok(false);
      const tx = db.transaction(names);
      for (const name of names) tx.objectStore(name).openCursor().onsuccess = e => {
        const c = e.target.result; if (!c) return;
        const v = c.value, d = v?.data ?? v;
        if (/MB4\.INI$/i.test(String(c.key)) && d) found.push(typeof d === 'string' ? d : new TextDecoder('latin1').decode(d));
        c.continue();
      };
      tx.oncomplete = () => ok(found.some(t => /^Student=Test\r?$|^\[Test\]/m.test(t)));
      tx.onerror = () => ok(false);
    };
  })), 15000).catch(() => false);
  await within(page.screenshot({ path: join(out, 'signin-again.png') }), 5000).catch(() => {});
  // Schaling: nearest neighbour at a fixed resolution fits the window's inner area to the rendering resolution and
  // fixes its size; full screen is left alone and leaving it restores the fit; the bilinear filter frees the window.
  const set = (scaling, resolution) => page.evaluate(([a, b]) => {
    for (const [id, v] of [['#res', b], ['#scaling', a]]) { const e = document.querySelector(id); e.value = v; e.dispatchEvent(new Event('change')); }
  }, [scaling, resolution]).then(() => page.waitForTimeout(1500));
  const win = () => app.evaluate(({ BrowserWindow }) => { const w = BrowserWindow.getAllWindows()[0];
    return { content: w.getContentSize(), resizable: w.isResizable(), fullScreen: w.isFullScreen() }; });
  const view = () => page.evaluate(() => ({ dpr: devicePixelRatio, inner: [innerWidth, innerHeight], buffer: __zrs.buffer,
    stage: __zrs.stage, shown: document.querySelector('#res-out').textContent }));
  // colours in a screenshot of the stage: nearest neighbour shows palette colours only, the bilinear edges add blends
  const colours = async () => { const png = (await page.screenshot()).toString('base64');
    return page.evaluate(async b64 => {
      const bm = await createImageBitmap(await (await fetch('data:image/png;base64,' + b64)).blob());
      const c = new OffscreenCanvas(bm.width, bm.height), g = c.getContext('2d'); g.drawImage(bm, 0, 0);
      const d = g.getImageData(0, 0, bm.width, bm.height).data, seen = new Set();
      for (let y = 0, i = 0; y < bm.height; y++) for (let x = 0; x < bm.width; x++, i += 4)
        if (!(x >= bm.width - 60 && y < 60)) seen.add(d[i] << 16 | d[i + 1] << 8 | d[i + 2]);   // without the menu button
      return seen.size;
    }, png); };
  const scaling = report.checks.scaling = {};
  await set('nearest', '640x480'); scaling.nearest640 = { window: await win(), view: await view() };
  await page.evaluate(() => window.zrsDesktop.toggleFullScreen()); await page.waitForTimeout(2500);
  scaling.fullScreen640 = { window: await win(), view: await view() };   // Xvfb has no window manager: the window does not grow
  await page.evaluate(() => window.zrsDesktop.toggleFullScreen()); await page.waitForTimeout(2500);
  scaling.afterFullScreen = { window: await win(), view: await view() };
  // Automatisch leaves the window free: a 1500x1100 inner area holds 2x (1280x960), centred, the rest black
  await set('nearest', 'auto');
  await app.evaluate(({ BrowserWindow }) => BrowserWindow.getAllWindows()[0].setContentSize(1500, 1100)); await page.waitForTimeout(1500);
  scaling.freeAuto = { window: await win(), view: await view(), colours: await colours(),
    corners: await page.evaluate(() => [__zrs.stageCss.x, __zrs.stageCss.y]) };
  await within(page.screenshot({ path: join(out, 'nearest-auto-1500x1100.png') }), 5000).catch(() => {});
  await set('nearest', '1280x960'); scaling.nearest1280 = { window: await win(), view: await view(), colours: await colours() };
  await set('nearest', '960x720'); scaling.nearest960 = { window: await win(), view: await view() };
  await set('sharp', '960x720'); scaling.sharp960 = { window: await win(), view: await view(), colours: await colours() };
  await set('sharp', 'auto');
  // whole multiple k: window inner area 640k x 480k (fitted, fixed), buffer = that area, stage exactly 640k x 480k
  const fit = (r, k) => r.window.resizable === false && r.window.content[0] === Math.round(W * k / r.view.dpr)
    && r.window.content[1] === Math.round(H * k / r.view.dpr) && r.view.stage.w === W * k && r.view.stage.h === H * k;
  const whole = (r, k) => r.view.stage.w === W * k && r.view.stage.h === H * k;
  scaling.pass = fit(scaling.nearest640, 1) && fit(scaling.afterFullScreen, 1) && fit(scaling.nearest1280, 2) && fit(scaling.nearest960, 1)
    && scaling.fullScreen640.window.fullScreen && scaling.fullScreen640.window.resizable && whole(scaling.fullScreen640, 1)
    && scaling.freeAuto.window.resizable && scaling.freeAuto.view.buffer[0] === 1500 && whole(scaling.freeAuto, 2)
    && scaling.freeAuto.corners[0] === 110 && scaling.freeAuto.corners[1] === 70
    && scaling.nearest1280.colours <= 256 && scaling.freeAuto.colours <= 256
    && scaling.sharp960.window.resizable === true;
  app.process().kill('SIGKILL');
}
rmSync(profile, { recursive: true, force: true });

const c = report.checks;
report.pass = !report.errors.length && !report.http.length && c.crossOriginIsolated && c.sumsAnswered.length >= 3 && c.closedThroughGame && c.studentKept && c.scaling?.pass;
writeFileSync(join(out, 'summary.json'), JSON.stringify(report, null, 2) + '\n');
console.log(JSON.stringify(report, null, 2));
process.exit(report.pass ? 0 : 1);
