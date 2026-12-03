// Sprongen Maken bot: reads "a op b = " and the four exhaust labels; keeps the pointer under the right exhaust and
// holds the button to fly up, releasing now and then to retry.
export default ({ push, log }) => {
  let sum = null, labels = [], target = null, since = 0, down = false, solved = 0, lastSum = '', lastMove = 0;
  const calc = s => { const m = s.match(/^\s*(-?\d+)\s*([-+x×:÷*\/])\s*(-?\d+)\s*=\s*$/); if (!m) return null; const a = +m[1], b = +m[3];
    return { '+': a + b, '-': a - b, 'x': a * b, '×': a * b, '*': a * b, ':': a / b, '÷': a / b, '/': a / b }[m[2]]; };
  return {
    onText(kind, str, xy, hdc, t) {
      if (!xy) return;
      if (/=\s*$/.test(str)) { sum = str; labels = []; return; }
      if (sum && xy[1] > 100 && xy[1] < 130 && /^-?\d+$/.test(str.trim())) {
        labels.push({ v: +str, x: xy[0] });
        if (labels.length === 4) {
          const ans = calc(sum), hit = labels.find(l => l.v === ans);
          const key = sum + labels.map(l => l.v).join(',');
          if (key !== lastSum) { lastSum = key; solved++; since = t; log(`BOT #${solved} ${sum}${ans} -> ${hit ? hit.x : 'none'} (${labels.map(l => l.v)})`); }
          target = hit ? hit.x + 4 : null;
        }
      }
    },
    onFrame(t) {
      if (target == null || t - lastMove < 40) return; lastMove = t;
      const phase = (t - since) % 5000;
      const y = 400;
      push({ t, type: 'move', x: target, y });
      if (phase > 1500 && phase < 4500 && !down) { push({ t, type: 'down', x: target, y, button: 0 }); down = true; }
      if ((phase <= 1500 || phase >= 4500) && down) { push({ t, type: 'up', x: target, y, button: 0 }); down = false; }
    },
  };
};
