// Runtime support for the recompiled 16-bit code: register file access, lazy-flag evaluation and the x87
// register stack. Shared by the browser worker and the Node tools. Layout constants match tools/recomp/loader16.py.
export const REGS = 0x100, REG_SEG = 0x120, REG_SEGBASE = 0x130, REG_FLAGS = 0x140, REG_DF = 0x144;
export const FPU_TOP = 0x148, FPU_CW = 0x14c, FPU_SW = 0x150, FPU_ST = 0x160;
export const SELTAB = 0x10000, CODEMAPTAB = 0x18000, SCRATCH = 0x20000;
export const AX = 0, CX = 1, DX = 2, BX = 3, SP = 4, BP = 5, SI = 6, DI = 7;
export const ES = 0, CS = 1, SS = 2, DS = 3;

const K_ADD8 = 1, K_ADD16 = 2, K_SUB8 = 3, K_SUB16 = 4, K_LOG8 = 5, K_LOG16 = 6, K_MAT = 7, K_SBB8 = 8, K_SBB16 = 9, K_ADC8 = 10, K_ADC16 = 11;
const PARITY = new Uint8Array(256);
for (let i = 0; i < 256; i++) { let b = i, p = 1; while (b) { p ^= b & 1; b >>= 1; } PARITY[i] = p; }

export class Cpu {
  constructor(memory) {
    this.memory = memory;
    this.refresh();
  }
  refresh() {
    const b = this.memory.buffer;
    this.u8 = new Uint8Array(b); this.u16 = new Uint16Array(b); this.i32 = new Int32Array(b); this.u32 = new Uint32Array(b);
    this.f64 = new Float64Array(b); this.dv = new DataView(b);
  }
  // registers
  reg(r) { return this.u32[(REGS >> 2) + r] & 0xffff; }
  setReg(r, v) { this.u32[(REGS >> 2) + r] = v & 0xffff; }
  sreg(s) { return this.u32[(REG_SEG >> 2) + s] & 0xffff; }
  setSreg(s, v) { v &= 0xffff; this.u32[(REG_SEG >> 2) + s] = v; this.u32[(REG_SEGBASE >> 2) + s] = this.base(v); }
  get flags() { return this.u32[REG_FLAGS >> 2]; }
  set flags(v) { this.u32[REG_FLAGS >> 2] = v; }
  setCF(on) { this.flags = (this.flags & ~1) | (on ? 1 : 0); }
  // selectors
  base(sel) { return this.u32[(SELTAB >> 2) + ((sel & 0xfff8) >> 3)]; }
  setBase(sel, base) { this.u32[(SELTAB >> 2) + ((sel & 0xfff8) >> 3)] = base; }
  lin(sel, off) { return this.base(sel) + (off & 0xffff); }
  // memory helpers on far pointers
  rd8(sel, off) { return this.u8[this.lin(sel, off)]; }
  rd16(sel, off) { const a = this.lin(sel, off); return this.u8[a] | (this.u8[a + 1] << 8); }
  rd32(sel, off) { return (this.rd16(sel, off) | (this.rd16(sel, off + 2) << 16)) >>> 0; }
  wr8(sel, off, v) { this.u8[this.lin(sel, off)] = v; }
  wr16(sel, off, v) { const a = this.lin(sel, off); this.u8[a] = v; this.u8[a + 1] = v >> 8; }
  wr32(sel, off, v) { this.wr16(sel, off, v & 0xffff); this.wr16(sel, off + 2, v >>> 16); }
  // stack (SS:SP)
  ss() { return this.sreg(SS); }
  arg16(byteOff) { return this.rd16(this.ss(), this.reg(SP) + 4 + byteOff); }   // after a far return address
  push16(v) { const sp = (this.reg(SP) - 2) & 0xffff; this.setReg(SP, sp); this.wr16(this.ss(), sp, v); }
  pop16() { const sp = this.reg(SP); const v = this.rd16(this.ss(), sp); this.setReg(SP, sp + 2); return v; }

  // ---- lazy flags ----
  zsopa(k, a, b, r) {
    if (k === K_MAT) return r & 0x8d4;
    const w = (k === K_ADD8 || k === K_SUB8 || k === K_LOG8 || k === K_SBB8 || k === K_ADC8) ? 8 : 16;
    const mask = w === 8 ? 0xff : 0xffff, msb = w === 8 ? 0x80 : 0x8000;
    let f = 0;
    if ((r & mask) === 0) f |= 0x40;
    if (r & msb) f |= 0x80;
    if (PARITY[r & 0xff]) f |= 0x04;
    if (k === K_LOG8 || k === K_LOG16) return f;
    if ((a ^ b ^ r) & 0x10) f |= 0x10;
    let o;
    if (k === K_ADD8 || k === K_ADD16 || k === K_ADC8 || k === K_ADC16) o = (a ^ r) & (b ^ r) & msb;
    else o = (a ^ b) & (a ^ r) & msb;
    if (o) f |= 0x800;
    return f;
  }
  zsp(r, bits) {
    let f = 0;
    if ((r & (bits === 8 ? 0xff : 0xffff)) === 0) f |= 0x40;
    if (r & (bits === 8 ? 0x80 : 0x8000)) f |= 0x80;
    if (PARITY[r & 0xff]) f |= 0x04;
    return f;
  }

  // ---- x87 ----
  get top() { return this.u32[FPU_TOP >> 2] & 7; }
  set top(v) { this.u32[FPU_TOP >> 2] = v & 7; }
  fget(i) { return this.f64[(FPU_ST >> 3) + ((this.top + i) & 7)]; }
  fset(i, v) { this.f64[(FPU_ST >> 3) + ((this.top + i) & 7)] = v; }
  fpush(v) { this.top = this.top - 1; this.fset(0, v); }
  fpop() { const v = this.fget(0); this.top = this.top + 1; return v; }
  fcom(a, b) {
    let sw = this.u32[FPU_SW >> 2] & ~0x4500;
    if (Number.isNaN(a) || Number.isNaN(b)) sw |= 0x4500;
    else if (a < b) sw |= 0x0100;
    else if (a === b) sw |= 0x4000;
    this.u32[FPU_SW >> 2] = sw;
  }
  fsw() { return ((this.u32[FPU_SW >> 2] & ~0x3800) | (this.top << 11)) & 0xffff; }
  fround(v) {
    switch ((this.u32[FPU_CW >> 2] >> 10) & 3) {
      case 0: { const r = Math.round(v); return (Math.abs(v % 1) === 0.5) ? 2 * Math.round(v / 2) : r; }
      case 1: return Math.floor(v);
      case 2: return Math.ceil(v);
      default: return Math.trunc(v);
    }
  }
  fxam() {
    const v = this.fget(0); let sw = this.u32[FPU_SW >> 2] & ~0x4700;
    if (Number.isNaN(v)) sw |= 0x0100; else if (!Number.isFinite(v)) sw |= 0x0500; else if (v === 0) sw |= 0x4000; else sw |= 0x0400;
    if (v < 0 || Object.is(v, -0)) sw |= 0x0200;
    this.u32[FPU_SW >> 2] = sw;
  }
  ld80(a) {
    const lo = this.dv.getUint32(a, true), hi = this.dv.getUint32(a + 4, true), se = this.dv.getUint16(a + 8, true);
    const sign = se & 0x8000 ? -1 : 1, e = se & 0x7fff;
    if (e === 0 && lo === 0 && hi === 0) return sign * 0;
    if (e === 0x7fff) return (hi & 0x7fffffff) || lo ? NaN : sign * Infinity;
    return sign * (hi * 2 ** 32 + lo) * 2 ** (e - 16383 - 63);
  }
  st80(a, v) {
    let se = 0, mant = 0n;
    if (v < 0 || Object.is(v, -0)) { se = 0x8000; v = -v; }
    if (Number.isNaN(v)) { se |= 0x7fff; mant = 0xC000000000000000n; }
    else if (v === Infinity) { se |= 0x7fff; mant = 0x8000000000000000n; }
    else if (v !== 0) {
      let e = Math.floor(Math.log2(v)); let m = v / 2 ** e;
      if (m >= 2) { m /= 2; e++; } if (m < 1) { m *= 2; e--; }
      se |= (e + 16383) & 0x7fff; mant = BigInt(Math.round(m * 2 ** 52)) << 11n;
    }
    this.dv.setBigUint64(a, mant, true); this.dv.setUint16(a + 8, se, true);
  }
  fscale() { this.fset(0, this.fget(0) * 2 ** Math.trunc(this.fget(1))); }
  fprem() { const a = this.fget(0), b = this.fget(1); this.fset(0, a - b * Math.trunc(a / b)); this.u32[FPU_SW >> 2] &= ~0x400; }
  f2xm1() { this.fset(0, 2 ** this.fget(0) - 1); }
  fyl2x() { const x = this.fget(0), y = this.fget(1); this.fpop(); this.fset(0, y * Math.log2(x)); }

  // the `rt` import object for the module; int/trap/badfar are supplied by the caller
  imports(extra) {
    const self = this;
    return Object.assign({
      zsopa: (k, a, b, r) => self.zsopa(k, a, b, r),
      zsp: (r, bits) => self.zsp(r, bits),
      fpush: v => self.fpush(v), fpop: () => self.fpop(), fget: i => self.fget(i), fset: (i, v) => self.fset(i, v),
      fcom: (a, b) => self.fcom(a, b), fsw: () => self.fsw(), fround: v => self.fround(v), fxam: () => self.fxam(),
      ld80: a => self.ld80(a), st80: (a, v) => self.st80(a, v), fdecstp: () => { self.top = self.top - 1; }, fincstp: () => { self.top = self.top + 1; },
      fscale: () => self.fscale(), fprem: () => self.fprem(), f2xm1: () => self.f2xm1(), fyl2x: () => self.fyl2x(),
      trace: () => {},
    }, extra);
  }
}
