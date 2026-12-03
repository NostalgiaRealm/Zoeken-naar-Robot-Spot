// builds an input script: node mkscript.mjs out.json "t:type:text" "t:key:VK" "t:click:x,y" "t:shot:name"
import fs from 'node:fs';
const out = []; const [file, ...steps] = process.argv.slice(2);
for (const s of steps) {
  const [t0, kind, arg] = s.split(':'); let t = +t0;
  if (kind === 'type') for (const ch of arg) { const up = ch.toUpperCase(); const vk = /[A-Z0-9 ]/.test(up) ? up.charCodeAt(0) : 0xbd; out.push({ t, type: 'keydown', vk, ch: ch.charCodeAt(0), scan: 0 }); out.push({ t: t + 20, type: 'keyup', vk, scan: 0 }); t += 60; }
  if (kind === 'key') { const vk = +arg; out.push({ t, type: 'keydown', vk, ch: vk === 13 ? 13 : vk === 27 ? 27 : vk === 8 ? 8 : 0, scan: 0 }); out.push({ t: t + 30, type: 'keyup', vk, scan: 0 }); }
  if (kind === 'click') { const [x, y] = arg.split(',').map(Number); out.push({ t, type: 'move', x, y }); out.push({ t: t + 10, type: 'down', x, y, button: 0 }); out.push({ t: t + 80, type: 'up', x, y, button: 0 }); }
  if (kind === 'move') { const [x, y] = arg.split(',').map(Number); out.push({ t, type: 'move', x, y }); }
  if (kind === 'shot') out.push({ t, type: 'shot', name: arg });
}
fs.writeFileSync(file, JSON.stringify(out.sort((a, b) => a.t - b.t), null, 0));
