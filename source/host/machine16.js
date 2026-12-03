// One Win16 program (task + its DLLs) recompiled to WebAssembly: selectors, global and local heaps, host thunks,
// callbacks into the original code and KERNEL Catch/Throw. The memory layout and selector numbering come from
// tools/recomp/loader16.py (meta.json); the Windows API itself lives in kernel16.js, user16.js, gdi16.js, sound16.js.
import { Cpu, AX, CX, DX, BX, SP, BP, SI, DI, ES, CS, SS, DS, REGS } from './cpu.js';

export class GameExit extends Error {
  constructor(code) { super('program exit ' + code); this.name = 'GameExit'; this.code = code; }
}

const PTR_TYPES = new Set(['ptr', 'str', 'segptr', 'segstr', 'long']);
const MEM_SIZE = 64 << 20;
const GMEM_MOVEABLE = 0x2, GMEM_ZEROINIT = 0x40;

export class Machine16 {
  /** meta: <program>.meta.json, api: win16-api.json, module: compiled WebAssembly.Module */
  constructor({ meta, api, module, log = () => {} }) {
    this.meta = meta; this.apiInfo = api.api; this.module = module; this.log = log;
    this.handlers = {};          // 'USER.176' -> fn(args) | {register: fn()}
    this.apiCalls = new Map();
    this.traceApi = null;        // fn(name, args, result) for relay-style logging
    this.thunkInfo = meta.thunks.map(([dll, which]) => {
      const key = dll + '.' + which; const i = this.apiInfo[key] || {};
      return { key, dll, which, name: i.name || key, args: i.args || [], argBytes: i.argBytes || 0,
        register: (i.flags || []).includes('-register'), ret16: (i.flags || []).includes('-ret16'), varargs: i.conv === 'varargs' };
    });
    this.byName = {};
    this.thunkInfo.forEach((t, id) => { this.byName[t.dll + '.' + t.name] = id; });
    // selectors: build-time ones are fixed; dynamic ones follow
    let maxIdx = 0x20;
    for (const s of meta.segments) maxIdx = Math.max(maxIdx, (s.sel >> 3) + 1);
    this.selUsed = new Uint8Array(8192); this.selUsed.fill(1, 0, maxIdx);
    this.globals = new Map();    // selector -> {base, size, flags, lock, nsel, owner}
    this.freeBlocks = [];        // linear heap free list [{base, size}]
    this.heapTop = meta.heap_base;
    this.localHeaps = new Map(); // DGROUP selector -> LocalHeap
    this.modulesByName = new Map();
    this.modules = meta.modules.map(m => {
      const segs = meta.segments.filter(s => s.module === m.name);
      const mod = { ...m, segs, hModule: 0, hInstance: 0, dgroup: m.dgroup_sel, loaded: false, usage: 0 };
      this.modulesByName.set(m.name, mod);
      return mod;
    });
    this.catchBufs = new Map();  // linear address of CATCHBUF -> saved state
    this.frameTok = 1; this.pendingCatch = new Map(); this.throwTo = null;
    this.hostProcs = [];         // host window procedures callable through far pointers (HOSTPROC_SEL)
    this.ticks0 = 0;
  }

  async instantiate() {
    this.tag = new WebAssembly.Tag({ parameters: ['i32'] });
    const api = {};
    this.thunkInfo.forEach((t, id) => { api[t.key] = () => this.callThunk(id); });
    const rt = {
      int: n => this.interrupt(n),
      trap: c => { throw new Error('trap ' + c + ' at ' + this.where()); },
      badfar: (sel, off) => this.badFar(sel, off),
      trace: (sel, off) => { if (this.onTrace) this.onTrace(sel, off); },
      throw: this.tag,
      frame_token: () => this.frameTok++,
      catch_site: (tok, blk) => { this.pendingCatch.set('next', { tok, blk }); },
      catch_resume: tok => this.catchResume(tok),
    };
    this.instance = await WebAssembly.instantiate(this.module, { api, rt: this.cpuImports(rt) });
    this.ex = this.instance.exports;
    this.cpu = new Cpu(this.ex.memory);
    this.u8 = this.cpu.u8;
    this.HOSTRET = this.meta.hostret_sel; this.THUNK = this.meta.thunk_sel;
    this.HOSTPROC = (0x1D << 3) | 7;
    return this;
  }

  cpuImports(rt) {
    // the Cpu needs the memory, which exists only after instantiation: bind lazily
    const self = this; const names = ['zsopa', 'zsp', 'fpush', 'fpop', 'fget', 'fset', 'fcom', 'fsw', 'fround', 'fxam', 'ld80', 'st80',
      'fdecstp', 'fincstp', 'fscale', 'fprem', 'f2xm1', 'fyl2x'];
    for (const n of names) rt[n] = (...a) => self.cpuRt[n](...a);
    Object.defineProperty(this, 'cpuRt', { get() { const r = self.cpu.imports({}); Object.defineProperty(self, 'cpuRt', { value: r }); return r; }, configurable: true });
    return rt;
  }

  // ---------------- registers and memory ----------------
  reg(r) { return this.cpu.reg(r); }
  setReg(r, v) { this.cpu.setReg(r, v); }
  sreg(s) { return this.cpu.sreg(s); }
  setSreg(s, v) { this.cpu.setSreg(s, v); }
  lin(fp) { return this.cpu.lin(fp >>> 16, fp & 0xffff); }
  linOf(sel, off) { return this.cpu.lin(sel, off); }
  rd8(fp) { return this.u8[this.lin(fp)]; }
  rd16(fp) { const a = this.lin(fp); return this.u8[a] | (this.u8[a + 1] << 8); }
  rd16s(fp) { return (this.rd16(fp) << 16) >> 16; }
  rd32(fp) { return (this.rd16(fp) | (this.rd16(fp + 2) << 16)) >>> 0; }
  wr8(fp, v) { this.u8[this.lin(fp)] = v; }
  wr16(fp, v) { const a = this.lin(fp); this.u8[a] = v; this.u8[a + 1] = v >> 8; }
  wr32(fp, v) { this.wr16(fp, v & 0xffff); this.wr16(fp + 2, v >>> 16); }
  /** NUL-terminated ANSI string at a far pointer (Windows-1252) */
  str(fp, max = 0x10000) {
    if (!fp) return null;
    let a = this.lin(fp), s = '';
    for (let i = 0; i < max; i++) { const c = this.u8[a + i]; if (!c) break; s += CP1252[c]; }
    return s;
  }
  /** write a string with terminating NUL, at most max bytes including NUL; returns characters written */
  putStr(fp, s, max = 0x10000) {
    if (!fp || max <= 0) return 0;
    const a = this.lin(fp); const n = Math.min(s.length, max - 1);
    for (let i = 0; i < n; i++) this.u8[a + i] = toCP1252(s.charCodeAt(i));
    this.u8[a + n] = 0;
    return n;
  }
  bytes(fp, n) { const a = this.lin(fp); return this.u8.slice(a, a + n); }
  putBytes(fp, b) { this.u8.set(b, this.lin(fp)); }

  // ---------------- selectors and the global heap ----------------
  allocSel(base, n = 1) {
    for (let i = 0x40; i < 8192 - n; i++) {
      let ok = true;
      for (let k = 0; k < n; k++) if (this.selUsed[i + k]) { ok = false; i += k; break; }
      if (!ok) continue;
      for (let k = 0; k < n; k++) { this.selUsed[i + k] = 1; this.cpu.setBase(((i + k) << 3) | 7, base + k * 0x10000); }
      return (i << 3) | 7;
    }
    throw new Error('out of selectors');
  }
  freeSel(sel, n = 1) {
    for (let k = 0; k < n; k++) { this.selUsed[(sel >> 3) + k] = 0; this.cpu.setBase(sel + 8 * k, 0); }
  }
  linAlloc(size) {
    size = (size + 15) & ~15;
    for (let i = 0; i < this.freeBlocks.length; i++) {
      const b = this.freeBlocks[i];
      if (b.size >= size) {
        const base = b.base; b.base += size; b.size -= size;
        if (!b.size) this.freeBlocks.splice(i, 1);
        return base;
      }
    }
    const base = this.heapTop; this.heapTop += size;
    if (this.heapTop > MEM_SIZE - 0x10000) throw new Error('out of memory (' + (this.heapTop >> 20) + ' MB)');
    return base;
  }
  linFree(base, size) {
    size = (size + 15) & ~15;
    this.freeBlocks.push({ base, size });
    this.freeBlocks.sort((a, b) => a.base - b.base);
    for (let i = 0; i < this.freeBlocks.length - 1; i++) {
      const a = this.freeBlocks[i], b = this.freeBlocks[i + 1];
      if (a.base + a.size === b.base) { a.size += b.size; this.freeBlocks.splice(i + 1, 1); i--; }
    }
  }
  /** GlobalAlloc: returns a handle (selector-1 for moveable blocks, as Windows 3.1 in enhanced mode) */
  globalAlloc(flags, size, owner = 0) {
    size = Math.max(size >>> 0, 1);
    if (size > 0xff0000) return 0;
    const nsel = Math.ceil(size / 0x10000);
    // whole 64 KiB windows for each selector so that offsets up to 0xFFFF stay inside the block
    const span = nsel > 1 ? nsel * 0x10000 : Math.max(size, 16);
    const alloc = nsel > 1 ? span : 0x10000 <= span ? span : span;
    const base = this.linAlloc(alloc);
    this.u8.fill(0, base, base + alloc);
    const sel = this.allocSel(base, nsel);
    this.globals.set(sel, { base, size, alloc, flags, lock: 0, nsel, owner });
    return (flags & GMEM_MOVEABLE) ? sel - 1 : sel;
  }
  gsel(h) { h &= 0xffff; if (!h) return 0; const s = h | 7; return this.globals.has(s) ? s : (this.globals.has(h) ? h : 0); }
  globalFree(h) {
    const sel = this.gsel(h); const g = this.globals.get(sel);
    if (!g) return h;
    this.globals.delete(sel); this.freeSel(sel, g.nsel); this.linFree(g.base, g.alloc);
    return 0;
  }
  globalReAlloc(h, size, flags) {
    const sel = this.gsel(h); const g = this.globals.get(sel);
    if (!g) return 0;
    size = Math.max(size >>> 0, 1);
    if (flags & 0x80) { g.flags = (g.flags & ~0x0f00) | (flags & 0x0f00); return h; }   // GMEM_MODIFY
    const nsel = Math.ceil(size / 0x10000);
    if (nsel === g.nsel && size <= g.alloc) {
      if ((flags & GMEM_ZEROINIT) && size > g.size) this.u8.fill(0, g.base + g.size, g.base + size);
      g.size = size; return h;
    }
    // move: new block, copy, keep the selector numbers when the count is unchanged
    const alloc = nsel > 1 ? nsel * 0x10000 : Math.max(size, 16);
    const base = this.linAlloc(alloc);
    this.u8.fill(0, base, base + alloc);
    this.u8.copyWithin(base, g.base, g.base + Math.min(g.size, size));
    this.linFree(g.base, g.alloc);
    if (nsel === g.nsel) {
      for (let k = 0; k < nsel; k++) this.cpu.setBase(sel + 8 * k, base + k * 0x10000);
      Object.assign(g, { base, size, alloc });
      this.refreshSegBases();
      return h;
    }
    this.freeSel(sel, g.nsel); this.globals.delete(sel);
    const ns = this.allocSel(base, nsel);
    this.globals.set(ns, { ...g, base, size, alloc, nsel });
    this.refreshSegBases();
    return (h & 1) ? ns : ns - 1;
  }
  /** segment register caches hold linear bases; refresh them when a selector moves */
  refreshSegBases() { for (const s of [ES, SS, DS]) this.setSreg(s, this.sreg(s)); }
  globalSize(h) { const g = this.globals.get(this.gsel(h)); return g ? g.size : 0; }

  // ---------------- local heaps (inside a DGROUP or another segment) ----------------
  localInit(sel, start, end) {
    this.localHeaps.set(sel | 7, new LocalHeap(start, end));
    return 1;
  }
  localHeap(ds) {
    let h = this.localHeaps.get(ds | 7);
    if (!h) { h = new LocalHeap(0x100, 0xfff0); this.localHeaps.set(ds | 7, h); }
    return h;
  }

  // ---------------- calls between the host and the original code ----------------
  callThunk(id) {
    const t = this.thunkInfo[id];
    const h = this.handlers[t.dll + '.' + t.name];
    if (!h) throw new Error('Win16 API not implemented: ' + t.dll + '.' + t.name + ' (' + t.key + ') called from ' + this.retAddr());
    this.apiCalls.set(t.key, (this.apiCalls.get(t.key) || 0) + 1);
    if (t.register) { h.call(this, t); this.setReg(SP, this.reg(SP) + 4 + t.argBytes); return; }   // handler sees SS:SP at the return address
    const sp = this.reg(SP), ss = this.sreg(SS);
    const args = new Array(t.args.length);
    if (t.varargs) {
      let o = sp + 4;
      for (let i = 0; i < t.args.length; i++) {
        const w = PTR_TYPES.has(t.args[i]) ? 4 : 2;
        args[i] = w === 4 ? this.cpu.rd32(ss, o) : this.cpu.rd16(ss, o); o += w;
      }
      args.push(o);   // address of the remaining variable arguments (SS offset)
    } else {
      let o = sp + 4;
      for (let i = t.args.length - 1; i >= 0; i--) {
        const ty = t.args[i];
        if (PTR_TYPES.has(ty)) { args[i] = this.cpu.rd32(ss, o); o += 4; }
        else { const v = this.cpu.rd16(ss, o); args[i] = ty === 's_word' ? (v << 16) >> 16 : v; o += 2; }
      }
    }
    if (this.traceEnter) this.traceEnter(t, args);
    const r = h.apply(this, args);
    if (this.traceApi) this.traceApi(t, args, r);
    this.setReg(SP, sp + 4 + (t.varargs ? 0 : t.argBytes));
    if (r !== undefined) {
      this.setReg(AX, r & 0xffff);
      if (!t.ret16) this.setReg(DX, (r >>> 16) & 0xffff);
    }
  }

  /** far call from the host into original code: pascal-style word arguments (pushed in order), returns DX:AX */
  callFar(sel, off, words = [], { ds = 0, ax = undefined } = {}) {
    const save = this.u8.slice(REGS, REGS + 0x50);
    try {
      let sp = this.reg(SP);
      const ss = this.sreg(SS);
      for (const w of words) { sp = (sp - 2) & 0xffff; this.cpu.wr16(ss, sp, w); }
      sp = (sp - 2) & 0xffff; this.cpu.wr16(ss, sp, this.HOSTRET);
      sp = (sp - 2) & 0xffff; this.cpu.wr16(ss, sp, 0);
      this.setReg(SP, sp);
      const dg = ds || this.dgroupOfSel(sel);
      this.setReg(AX, ax !== undefined ? ax : dg);
      if (dg) this.setSreg(DS, dg);
      this.u8[0x144] = 0;                      // DF clear
      if (sel === this.HOSTPROC) return this.callHostProc(off, words);
      this.ex.callfar(sel, off);
      return (this.reg(AX) | (this.reg(DX) << 16)) >>> 0;
    } finally {
      const ax = this.reg(AX), dx = this.reg(DX);
      this.u8.set(save, REGS);
      this.setReg(AX, ax); this.setReg(DX, dx);
    }
  }
  dgroupOfSel(sel) {
    for (const m of this.modules) if (m.segs.some(s => s.sel === (sel | 7))) return m.dgroup || this.task?.dgroup || 0;
    return this.task?.dgroup || 0;
  }
  /** a far pointer that is not lifted code: host thunks called through pointers, host window procedures */
  badFar(sel, off) {
    if (sel === this.THUNK) {
      // a far call through a pointer to an imported function: the return address is already on the stack
      return this.callThunk(off >> 2);
    }
    if (sel === this.HOSTPROC) {
      const sp = this.reg(SP), ss = this.sreg(SS);
      // pascal (HWND, UINT, WPARAM, LPARAM) after the far return address
      const lp = this.cpu.rd32(ss, sp + 4), wp = this.cpu.rd16(ss, sp + 8), msg = this.cpu.rd16(ss, sp + 10), hw = this.cpu.rd16(ss, sp + 12);
      const r = this.hostProcs[off >> 2](hw, msg, wp, lp);
      this.setReg(SP, sp + 4 + 10);
      this.setReg(AX, r & 0xffff); this.setReg(DX, (r >>> 16) & 0xffff);
      return;
    }
    if (sel === this.HOSTRET) throw new Error('return to host address called');
    throw new Error('call to unknown far address ' + hex4(sel) + ':' + hex4(off) + ' from ' + this.retAddr());
  }
  callHostProc(off, words) {
    const [hw, msg, wp, lph, lpl] = words;
    return this.hostProcs[off >> 2](hw, msg, wp, ((lph << 16) | lpl) >>> 0) >>> 0;
  }
  /** register a JS window procedure and return a far pointer to it */
  hostProc(fn) { this.hostProcs.push(fn); return ((this.HOSTPROC << 16) | ((this.hostProcs.length - 1) << 2)) >>> 0; }

  retAddr() {
    const sp = this.reg(SP), ss = this.sreg(SS);
    return hex4(this.cpu.rd16(ss, sp + 2)) + ':' + hex4(this.cpu.rd16(ss, sp));
  }
  where() { return 'SS:SP ' + hex4(this.sreg(SS)) + ':' + hex4(this.reg(SP)) + ' ret ' + this.retAddr(); }

  // ---------------- KERNEL Catch / Throw ----------------
  // Catch(lpCatchBuf): the lifted caller announced (frame token, continuation block) through rt.catch_site.
  kCatch() {
    const site = this.pendingCatch.get('next');
    const sp = this.reg(SP), ss = this.sreg(SS);
    const buf = this.cpu.rd32(ss, sp + 4);
    const st = { tok: site?.tok, blk: site?.blk, sp: (sp + 4 + 4) & 0xffff, ss, bp: this.reg(BP), si: this.reg(SI), di: this.reg(DI), ds: this.sreg(DS) };
    const key = this.lin(buf);
    this.catchBufs.set(key, st);
    // keep the 9-word buffer meaningful (SP, BP, SI, DI, DS, SS, IP, CS, token) for code that inspects it
    const ws = [st.sp, st.bp, st.si, st.di, st.ds, ss, this.cpu.rd16(ss, sp), this.cpu.rd16(ss, sp + 2), st.tok & 0xffff];
    ws.forEach((w, i) => this.wr16(buf + 2 * i, w));
    this.setReg(AX, 0);
  }
  kThrow() {
    const sp = this.reg(SP), ss = this.sreg(SS);
    const ret = this.cpu.rd16(ss, sp + 4), buf = this.cpu.rd32(ss, sp + 6);
    const st = this.catchBufs.get(this.lin(buf));
    if (!st) throw new Error('Throw without a matching Catch');
    this.throwTo = { st, ret };
    throw new WebAssembly.Exception(this.tag, [st.tok]);
  }
  catchResume(tok) {
    const { st, ret } = this.throwTo; this.throwTo = null;
    if (st.tok !== tok) throw new Error('catch token mismatch');
    this.setSreg(SS, st.ss); this.setReg(SP, st.sp); this.setReg(BP, st.bp); this.setReg(SI, st.si); this.setReg(DI, st.di);
    this.setSreg(DS, st.ds); this.setReg(AX, ret);
    return st.blk;
  }

  // ---------------- software interrupts executed by the code (INT 21h etc.) ----------------
  interrupt(n) {
    const h = this.handlers['INT' + n.toString(16).toUpperCase()];
    if (!h) throw new Error('INT ' + hex2(n) + ' AX=' + hex4(this.reg(AX)) + ' not implemented at ' + this.where());
    h.call(this);
  }
}

/** Windows local heap: first-fit allocator over [start, end) of one segment; handles are offsets (fixed blocks) */
export class LocalHeap {
  constructor(start, end) {
    this.start = (start + 3) & ~3; this.end = end & ~3;
    this.blocks = new Map();     // offset -> size
    this.free = [{ off: this.start, size: this.end - this.start }];
  }
  alloc(size) {
    size = Math.max(4, (size + 3) & ~3);
    for (let i = 0; i < this.free.length; i++) {
      const f = this.free[i];
      if (f.size >= size) {
        const off = f.off; f.off += size; f.size -= size;
        if (!f.size) this.free.splice(i, 1);
        this.blocks.set(off, size);
        return off;
      }
    }
    return 0;
  }
  release(off) {
    const size = this.blocks.get(off);
    if (size === undefined) return false;
    this.blocks.delete(off);
    this.free.push({ off, size });
    this.free.sort((a, b) => a.off - b.off);
    for (let i = 0; i < this.free.length - 1; i++) {
      const a = this.free[i], b = this.free[i + 1];
      if (a.off + a.size === b.off) { a.size += b.size; this.free.splice(i + 1, 1); i--; }
    }
    return true;
  }
  size(off) { return this.blocks.get(off) || 0; }
}

export const hex2 = v => (v & 0xff).toString(16).padStart(2, '0');
export const hex4 = v => (v & 0xffff).toString(16).padStart(4, '0');

// Windows-1252 (the ANSI code page of Dutch Windows 3.1)
export const CP1252 = [];
{
  const hi = '€\u0081‚ƒ„…†‡ˆ‰Š‹Œ\u008dŽ\u008f\u0090‘’“”•–—˜™š›œ\u009džŸ';
  for (let i = 0; i < 256; i++) CP1252.push(i >= 0x80 && i < 0xa0 ? hi[i - 0x80] : String.fromCharCode(i));
}
const REV = new Map(CP1252.map((c, i) => [c.charCodeAt(0), i]));
export function toCP1252(code) { return REV.get(code) ?? 0x3f; }
