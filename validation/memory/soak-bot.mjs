// Memory soak: sign in, then every STEP ms use the game's menus by keyboard (activities, topics, levels, new mission);
// message boxes and save questions are answered with Enter. Also answers Vuilnis Vernietigen sums when it sees one.
const STEP = +(process.env.SOAK_STEP || 12000);
const ACTIONS = [['a', 'v'], ['n', 'o'], ['a', 'g'], ['v', '3'], ['a', 'r'], ['n', 'v'], ['a', 's'], ['v', '6'], ['a', 'v'], ['n', 'd'],
  ['a', 'z', 'k'], ['n', 'b'], ['a', 'g'], ['v', '1'], ['a', 'r'], ['n', 'h'], ['a', 's'], ['n', 'a'], ['a', 'z', 'g'], ['n', 'g'], ['n', 's']];
export default ({ push, log }) => {
  let next = 15000, i = 0, mbox = 0, sum = null, answered = 0;
  const key = (t, vk, ch, alt) => {
    if (alt) push({ t, type: 'keydown', vk: 18, scan: 56 });
    push({ t: t + 10, type: 'keydown', vk, ch, scan: 0 }); push({ t: t + 40, type: 'keyup', vk, scan: 0 });
    if (alt) push({ t: t + 50, type: 'keyup', vk: 18, scan: 56 });
  };
  const letter = c => /\d/.test(c) ? c.charCodeAt(0) : c.toUpperCase().charCodeAt(0);
  const type = (t, s) => { for (const [k, c] of [...s].entries()) key(t + k * 80, letter(c), c.charCodeAt(0)); return t + s.length * 80; };
  let started = false;
  return {
    onText(kind, str, xy, hdc, t) {
      if (kind === 'MessageBox') { mbox++; key(t + 300, 13, 13); return; }
      const m = /^\s*(\d+)\s*([+-])\s*(\d+)\s*=\s*_?\s*$/.exec(str);
      if (m && str !== sum) { sum = str; const v = m[2] === '+' ? +m[1] + +m[3] : +m[1] - +m[3]; key(type(t + 400, String(v)) + 50, 13, 13); answered++; }
    },
    onFrame(t) {
      if (!started) { started = true; type(7000, 'test'); key(7500, 13, 13); key(10000, 27, 27); }
      if (t < next) return;
      next = t + STEP;
      const a = ACTIONS[i++ % ACTIONS.length];
      key(t, letter(a[0]), a[0].charCodeAt(0), true);
      a.slice(1).forEach((c, k) => key(t + 300 + k * 300, letter(c), c.charCodeAt(0)));
      key(t + 1500, 13, 13);   // a question that follows (save the mission?) gets its default answer
      if (i % 50 === 0) log(`SOAK actions=${i} msgboxes=${mbox} sums=${answered}`);
    },
  };
};
