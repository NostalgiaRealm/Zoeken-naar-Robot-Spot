// Runs lifted functions for difftest.py. stdin: JSON {wasm, cases:[{sel,off,regs,sregs,mem:[[addr,hex]],dump:[[addr,len]]}]}
// Each case runs in a worker thread with a time limit, so a lifted function that never returns is reported
// as 'timeout' instead of hanging the run.
import fs from 'node:fs';
import { Worker, isMainThread, parentPort, workerData } from 'node:worker_threads';
import { Cpu } from '../../../source/host/cpu.js';

function runCase(mod, t, tracing) {
  let cpu; const trace = [];
  const rt = {
    trace: (sel, off) => { if (trace.length < 20000) trace.push([sel, off]); },
    int: n => { throw new Error('int ' + n); }, trap: c => { throw new Error('trap ' + c); },
    throw: new WebAssembly.Tag({ parameters: ['i32'] }), frame_token: () => 1, catch_site: () => {}, catch_resume: () => { throw new Error('catch_resume'); },
    badfar: (s, o) => { throw new Error('badfar ' + s.toString(16) + ':' + o.toString(16)); },
  };
  const api = new Proxy({}, { get: (_, name) => () => { throw new Error('api call ' + String(name)); } });
  const inst = new WebAssembly.Instance(mod, { api, rt: new Proxy(rt, { get: (o, k) => o[k] ?? ((...a) => cpu.imports({})[k](...a)) }) });
  cpu = new Cpu(inst.exports.memory);
  for (const [a, hex] of t.mem) cpu.u8.set(Buffer.from(hex, 'hex'), a);
  t.regs.forEach((v, i) => cpu.setReg(i, v));
  cpu.setSreg(0, t.sregs[0]); cpu.setSreg(2, t.sregs[2]); cpu.setSreg(3, t.sregs[3]);
  cpu.u32[0x144 >> 2] = 0;
  let err = null;
  try { inst.exports.callfar(t.sel, t.off); } catch (e) { err = String(e.message || e); }
  return {
    trace, err, regs: [0, 1, 2, 3, 4, 5, 6, 7].map(i => cpu.reg(i)), sregs: [0, 1, 2, 3].map(i => cpu.sreg(i)),
    dump: t.dump.map(([a, n]) => Buffer.from(cpu.u8.subarray(a, a + n)).toString('hex')),
  };
}

if (!isMainThread) {
  const mod = workerData.mod;
  parentPort.on('message', t => parentPort.postMessage(runCase(mod, t, workerData.tracing)));
} else {
  // difftest.py killed or gone: stop too instead of running on as an orphan (one did, for three days)
  const parent = process.ppid;
  setInterval(() => { if (process.ppid !== parent) process.exit(2); }, 1000).unref();
  const job = JSON.parse(fs.readFileSync(0, 'utf8'));
  const mod = new WebAssembly.Module(fs.readFileSync(job.wasm));
  const LIMIT = job.timeout_ms || 3000;
  let w = null;
  const spawn = () => { w = new Worker(new URL(import.meta.url), { workerData: { mod, tracing: job.trace } }); };
  const out = [];
  for (const t of job.cases) {
    if (!w) spawn();
    const r = await new Promise(res => {
      const timer = setTimeout(() => { w.terminate(); w = null; res({ err: 'timeout', regs: t.regs, sregs: t.sregs, dump: t.dump.map(() => '') }); }, LIMIT);
      w.once('message', m => { clearTimeout(timer); res(m); });
      w.postMessage(t);
    });
    out.push(r);
  }
  if (w) await w.terminate();
  process.stdout.write(JSON.stringify(out));
}
