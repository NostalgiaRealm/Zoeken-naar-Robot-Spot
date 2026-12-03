// Starts run-node.mjs under the inspector, pauses it after --after seconds and prints the call stack (Wasm
// function names are the original addresses), to find loops that make no API calls.
//   node pause-stack.mjs --after 60 -- <run-node args>
import { spawn } from 'node:child_process';
import path from 'node:path';
import { fileURLToPath } from 'node:url';
const here = path.dirname(fileURLToPath(import.meta.url));
const i = process.argv.indexOf('--'); const rest = i < 0 ? [] : process.argv.slice(i + 1);
const after = +(process.argv[process.argv.indexOf('--after') + 1] || 30);
const port = 9339; let samples = 0; const count = +(process.argv[process.argv.indexOf('--count') + 1] || 1), depth = +(process.argv[process.argv.indexOf('--depth') + 1] || 25);
const child = spawn(process.execPath, [`--inspect=127.0.0.1:${port}`, path.join(here, 'run-node.mjs'), ...rest], { stdio: ['ignore', 'inherit', 'pipe'] });
await new Promise(r => child.stderr.on('data', d => { if (String(d).includes('Debugger listening')) r(); }));
const list = await (await fetch(`http://127.0.0.1:${port}/json/list`)).json();
const ws = new WebSocket(list[0].webSocketDebuggerUrl);
await new Promise(r => ws.onopen = r);
let id = 0; const pending = new Map();
const send = (method, params = {}) => new Promise(r => { const k = ++id; pending.set(k, r); ws.send(JSON.stringify({ id: k, method, params })); });
ws.onmessage = ev => {
  const m = JSON.parse(ev.data);
  if (m.id && pending.has(m.id)) { pending.get(m.id)(m.result); pending.delete(m.id); }
  if (m.method === 'Debugger.paused') {
    console.log('--- sample ' + (++samples));
    for (const f of m.params.callFrames.slice(0, depth)) console.log(f.functionName || '(anon)', f.location.columnNumber);
    const ev = process.argv.indexOf('--eval');
    if (ev > 0) {
      const jsFrame = m.params.callFrames[m.params.callFrames.length - 1];
      send('Debugger.evaluateOnCallFrame', { callFrameId: jsFrame.callFrameId, expression: process.argv[ev + 1], returnByValue: true })
        .then(r => { console.log(JSON.stringify(r.result?.value ?? r, null, 1)); if (samples >= count) { child.kill('SIGKILL'); process.exit(0); } });
      if (samples >= count) return;
    }
    if (samples >= count) { child.kill('SIGKILL'); process.exit(0); }
    send('Debugger.resume').then(() => setTimeout(() => send('Debugger.pause'), 1500));
  }
};
await send('Debugger.enable');
setTimeout(() => send('Debugger.pause'), after * 1000);
