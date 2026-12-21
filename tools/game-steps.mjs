// Steps the browser checks share (tools/check-*.mjs). The page is opened with ?keeprunning&debug=text, so the game
// reports the strings it draws (window.__zrs.texts) and a bot can read the sum it shows.

/** page coordinates of a point on the 640x480 game screen */
export const stagePoint = (p, [x, y]) => p.evaluate(([x, y]) => {
  const s = __zrs.stageCss, r = document.querySelector('#screen').getBoundingClientRect();
  return [r.left + s.x + (x + 0.5) * s.w / 640, r.top + s.y + (y + 0.5) * s.h / 480];
}, [x, y]);

/** the game is drawing and the loading notice is gone */
export const gameUp = (p, timeout = 120000) => p.waitForFunction(() => window.__zrs && __zrs.runners.length
  && document.querySelector('#loading').hidden && __zrs.workerFrames > 2, null, { timeout }).then(() => true, () => false);

/** Aanmelden: name, Enter; Esc skips the introduction (the game allows any key) */
export async function signIn(p, name) {
  await p.waitForTimeout(4000);
  const [x, y] = await stagePoint(p, [318, 243]);
  await p.mouse.click(x, y);
  await p.keyboard.type(name, { delay: 50 }); await p.keyboard.press('Enter');
  await p.waitForTimeout(5000); await p.keyboard.press('Escape');
}

/** answers n sums of the arithmetic activity (wrong ones first when wrong > 0); returns the number answered */
export async function answerSums(p, n, { wrong = 0, timeout = 120000 } = {}) {
  let answered = 0, wrongLeft = wrong, lastSum = Date.now();
  const until = Date.now() + timeout;
  while (answered < n && Date.now() < until) {
    // a story scene (the introduction, or the scene that resumes a saved mission) is skipped by any key (MBHELP);
    // one Space when no sum came for 15 s
    if (Date.now() - lastSum > 15000) { await p.keyboard.press('Space'); lastSum = Date.now(); }
    const texts = await p.evaluate(() => (__zrs.texts || []).splice(0));
    const s = texts.map(t => /^\s*(\d+)\s*([+-])\s*(\d+)\s*=\s*_?\s*$/.exec(t)).filter(Boolean).pop();
    if (s) {
      lastSum = Date.now();
      const v = s[2] === '+' ? +s[1] + +s[3] : +s[1] - +s[3];
      if (wrongLeft > 0) { wrongLeft--; await p.keyboard.type(String(v + 1), { delay: 40 }); await p.keyboard.press('Enter'); await p.waitForTimeout(2500); continue; }
      await p.keyboard.type(String(v), { delay: 40 }); await p.keyboard.press('Enter');
      answered++; await p.waitForTimeout(1500);
    } else await p.waitForTimeout(400);
  }
  return answered;
}

/** Leaves every program as a player would: Alt+F4 (the page's close hook), then Enter on the game's own questions
 *  ("Wil je deze kleine opdracht opslaan?", "… verlaten?": Ja is the default). True when all programs ended. */
export async function leaveGame(p) {
  for (let round = 0; round < 4; round++) {
    if (!(await p.evaluate(() => __zrs.runners.length))) return true;
    await p.evaluate(() => window.__game.close());
    for (let k = 0; k < 3; k++) {
      await p.waitForTimeout(2500);
      if (!(await p.evaluate(() => __zrs.runners.length))) return true;
      await p.keyboard.press('Enter');
    }
  }
  return !(await p.evaluate(() => __zrs.runners.length));
}

/** drive C: from IndexedDB: { path: latin-1 text } */
export const readDrive = p => p.evaluate(() => new Promise(res => {
  const rq = indexedDB.open('zoekennaarrobotspot-cdrive');
  rq.onsuccess = () => {
    const db = rq.result, name = db.objectStoreNames[0];
    if (!name) return res({});
    const st = db.transaction(name).objectStore(name), out = {};
    const c = st.openCursor();
    c.onsuccess = () => { const cur = c.result; if (!cur) return res(out); out[cur.key] = cur.value && cur.value.data ? new TextDecoder('latin1').decode(cur.value.data) : ''; cur.continue(); };
    c.onerror = () => res(out);
  };
  rq.onerror = () => res({});
}));

/** the student named in an MB4.INI on drive C: */
export const studentSaved = (drive, name) => Object.entries(drive).some(([k, v]) => /MB4\.INI$/i.test(k) && v.includes(name));
