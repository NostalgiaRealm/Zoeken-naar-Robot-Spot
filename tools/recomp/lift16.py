"""16-bit x86 (8086/186/286 + x87) to WebAssembly lifter for Win16 code.

One Wasm function per original function, type () -> (). Registers live in Wasm locals inside a function and
in the memory register file (loader16.REGS...) across calls, returns and host calls. Segment registers hold
selectors; their linear bases are cached in locals and come from the selector table. Every memory operand
is base + (16-bit effective address).

Control flow: the function's basic blocks in address order inside nested Wasm blocks; forward branches
are `br`, backward branches and jump tables go through a `br_table` dispatcher at the loop head.

Flags: liveness per instruction decides which flags a producer must leave. CF is kept materialised in a
local; ZF/SF/OF/PF/AF are kept lazily as (kind, a, b, result) and evaluated by the consumer, inline when
the producer kind is statically known, else through a helper. Across calls the FLAGS word in memory is
the interface (DOS3Call/INT 21h report errors in CF).
"""
import struct
import capstone as C
from capstone import x86 as X
import wasmgen as W
from loader16 import REGS, REG_SEG, REG_SEGBASE, REG_FLAGS, REG_DF, FPU_TOP, FPU_CW, FPU_SW, FPU_ST, SELTAB, THUNK_SEL

MD = C.Cs(C.CS_ARCH_X86, C.CS_MODE_16); MD.detail = True

# local indices
AX, CX, DX, BX, SP, BP, SI, DI = range(8)
ES, CS, SS, DS = 8, 9, 10, 11
ESB, CSB, SSB, DSB = 12, 13, 14, 15
FK, FA, FB, FR, LC = 16, 17, 18, 19, 20
LBL = 21
T0 = 22                         # i32 temps T0..T0+11
NT = 12
F0 = T0 + NT                    # f64 temps
NF = 4
TOK = F0 + NF                   # i32: frame token of a function with KERNEL.Catch sites
NLOCALS_I32 = F0 - 0

R16 = {X.X86_REG_AX: AX, X.X86_REG_CX: CX, X.X86_REG_DX: DX, X.X86_REG_BX: BX, X.X86_REG_SP: SP, X.X86_REG_BP: BP, X.X86_REG_SI: SI, X.X86_REG_DI: DI}
R8 = {X.X86_REG_AL: (AX, 0), X.X86_REG_CL: (CX, 0), X.X86_REG_DL: (DX, 0), X.X86_REG_BL: (BX, 0),
      X.X86_REG_AH: (AX, 8), X.X86_REG_CH: (CX, 8), X.X86_REG_DH: (DX, 8), X.X86_REG_BH: (BX, 8)}
SREG = {X.X86_REG_ES: ES, X.X86_REG_CS: CS, X.X86_REG_SS: SS, X.X86_REG_DS: DS}
SBASE = {ES: ESB, CS: CSB, SS: SSB, DS: DSB}

# flag bits for liveness
FC, FZ, FS, FO, FP, FA_ = 1, 2, 4, 8, 16, 32
ALLF = 63
ZSOPA = FZ | FS | FO | FP | FA_

# lazy flag kinds
K_ADD8, K_ADD16, K_SUB8, K_SUB16, K_LOG8, K_LOG16, K_MAT = 1, 2, 3, 4, 5, 6, 7
K_SBB8, K_SBB16, K_ADC8, K_ADC16 = 8, 9, 10, 11

class Unsupported(Exception):
    pass

COND_JCC = {
    'je': ('z',), 'jne': ('nz',), 'jb': ('c',), 'jae': ('nc',), 'jbe': ('be',), 'ja': ('a',), 'jl': ('l',), 'jge': ('ge',),
    'jle': ('le',), 'jg': ('g',), 'js': ('s',), 'jns': ('ns',), 'jo': ('o',), 'jno': ('no',), 'jp': ('p',), 'jnp': ('np',)}
COND_USES = {'z': FZ, 'nz': FZ, 'c': FC, 'nc': FC, 'be': FC | FZ, 'a': FC | FZ, 'l': FS | FO, 'ge': FS | FO, 'le': FZ | FS | FO, 'g': FZ | FS | FO,
             's': FS, 'ns': FS, 'o': FO, 'no': FO, 'p': FP, 'np': FP}


ALIAS = {'cdq': 'cwd', 'cwde': 'cbw', 'pushaw': 'pusha', 'popaw': 'popa', 'pushfw': 'pushf', 'popfw': 'popf', 'xlat': 'xlatb', 'retfw': 'retf', 'lcallw': 'lcall', 'ljmpw': 'ljmp'}


class Insn:
    __slots__ = ('a', 'i', 'size', 'name', 'prefix', 'succ', 'uses', 'defs', 'live_out', 'kind_in', 'kind', 'leader', 'block', 'term')

    def __init__(self, a, i):
        self.a = a; self.i = i; self.size = i.size; self.name = ALIAS.get(i.insn_name(), i.insn_name()); self.prefix = i.prefix
        self.succ = []; self.uses = 0; self.defs = 0; self.live_out = 0; self.kind_in = None; self.kind = None
        self.leader = False; self.block = None; self.term = None


def flag_effect(ins):
    """(uses, defs, kind) of one instruction. kind: lazy kind it produces for ZSOP, or None."""
    n = ins.name; i = ins.i
    sz = i.operands[0].size if i.operands else 2
    b8 = sz == 1
    if n in ('add', 'inc'): return (0, ALLF if n == 'add' else ZSOPA, K_ADD8 if b8 else K_ADD16)
    if n in ('sub', 'cmp', 'neg', 'dec'): return (0, ALLF if n != 'dec' else ZSOPA, K_SUB8 if b8 else K_SUB16)
    if n == 'adc': return (FC, ALLF, K_ADC8 if b8 else K_ADC16)
    if n == 'sbb': return (FC, ALLF, K_SBB8 if b8 else K_SBB16)
    if n in ('and', 'or', 'xor', 'test'): return (0, ALLF, K_LOG8 if b8 else K_LOG16)
    if n in ('shl', 'sal', 'shr', 'sar'): return (ALLF if not isimm(i, 1) else 0, ALLF, K_MAT)   # count 0 keeps flags
    if n in ('rol', 'ror'): return ((FC | FO) if not isimm(i, 1) else 0, FC | FO, None)
    if n in ('rcl', 'rcr'): return (FC | (FO if not isimm(i, 1) else 0), FC | FO, None)
    if n in ('mul', 'imul'): return (0, ALLF, K_MAT)
    if n in ('div', 'idiv'): return (0, 0, None)
    if n in ('clc', 'stc'): return (0, FC, None)
    if n == 'cmc': return (FC, FC, None)
    if n in ('pushf', 'lahf'): return (ALLF, 0, None)
    if n in ('popf', 'sahf'): return (0, ALLF, K_MAT)
    if n in ('scasb', 'scasw', 'cmpsb', 'cmpsw'): return (0, ALLF, K_SUB8 if n[-1] == 'b' else K_SUB16)
    if n in ('loope', 'loopne'): return (FZ, 0, None)
    if n.startswith('j') and n in COND_JCC: return (COND_USES[COND_JCC[n][0]], 0, None)
    if n in ('daa', 'das', 'aaa', 'aas'): return (FC | FA_, ALLF, K_MAT)
    if n == 'lar' or n == 'verr' or n == 'verw': return (0, FZ, K_MAT)
    if n in ('fcomi', 'fucomi'): raise Unsupported(n)
    return (0, 0, None)


def isimm(i, v):
    return len(i.operands) >= 2 and i.operands[1].type == X.X86_OP_IMM and (i.operands[1].imm & 31) == v or (len(i.operands) == 1)


class FuncLifter:
    """Lifts one function. ctx supplies: data(seg) bytes, sel(seg), func index lookup, imports, helpers."""

    def __init__(self, ctx, mod, seg, entry, returns_flags=False):
        self.ctx = ctx; self.mod = mod; self.seg = seg; self.entry = entry
        self.cs_sel = ctx.sel(mod, seg)
        self.returns_flags = returns_flags
        self.ins = {}
        self.tables = {}          # site -> list of target offsets
        self.calls = []           # (kind, target) for the call graph
        self.post_call_live = {}  # call site -> live flags after it
        self.catch_sites = []     # lcall KERNEL.Catch sites (Win16 setjmp); the next instruction starts a block

    # ---------- decoding and analysis ----------
    def decode(self):
        data = self.ctx.code(self.mod, self.seg)
        work = [self.entry]; seen = set()
        while work:
            a = work.pop()
            while a not in self.ins:
                try:
                    i = next(MD.disasm(bytes(data[a:a+16]), a, 1))
                except StopIteration:
                    raise Unsupported('undecodable at %d:%04x' % (self.seg, a))
                ins = Insn(a, i); self.ins[a] = ins
                n = ins.name; nxt = a + i.size
                if n in ('ret', 'retf', 'iret', 'hlt'):
                    ins.term = n; break
                if n in COND_JCC or n in ('jcxz', 'loop', 'loope', 'loopne'):
                    t = i.operands[0].imm & 0xFFFF
                    ins.succ = [nxt, t]; work.append(t); a = nxt; continue
                if n == 'jmp':
                    op = i.operands[0]
                    if op.type == X.X86_OP_IMM:
                        t = op.imm & 0xFFFF
                        if t != self.entry and self.ctx.is_func(self.mod, self.seg, t):
                            ins.term = 'tailcall'; self.calls.append(('near', t)); break
                        ins.succ = [t]; a = t; continue
                    tbl = self.ctx.jumptable(self.mod, self.seg, a)
                    if tbl is not None:
                        ins.term = 'table'; self.tables[a] = tbl; ins.succ = list(dict.fromkeys(tbl)); work.extend(tbl); break
                    ins.term = 'ijmp'; break
                if n == 'ljmp':
                    ins.term = 'ljmp'; break
                if n == 'call':
                    op = i.operands[0]
                    if op.type == X.X86_OP_IMM: self.calls.append(('near', op.imm & 0xFFFF))
                    if self.ctx.noreturn_site(self.mod, self.seg, a): ins.term = 'noreturn'; break
                    ins.succ = [nxt]; a = nxt; continue
                if n == 'lcall':
                    if self.ctx.noreturn_site(self.mod, self.seg, a): ins.term = 'noreturn'; break
                    ins.succ = [nxt]; a = nxt; continue
                if n == 'int' and i.operands[0].imm == 0x20:
                    ins.term = 'noreturn'; break
                ins.succ = [nxt]; a = nxt
        # leaders and blocks
        addrs = sorted(self.ins)
        self.ins[self.entry].leader = True
        for a in addrs:
            ins = self.ins[a]
            if ins.name == 'lcall' and ins.i.operands[0].type == X.X86_OP_IMM and \
                    self.ctx.is_catch(ins.i.operands[0].imm & 0xFFFF, ins.i.operands[1].imm & 0xFFFF):
                self.catch_sites.append(a)
                if a + ins.size in self.ins: self.ins[a + ins.size].leader = True
        for a in addrs:
            ins = self.ins[a]
            if ins.term or len(ins.succ) != 1 or ins.succ[0] != a + ins.size:
                for s in ins.succ: self.ins[s].leader = True
                nx = a + ins.size
                if nx in self.ins: self.ins[nx].leader = True
        self.blocks = []
        for a in addrs:
            ins = self.ins[a]
            if ins.leader or not self.blocks or self.blocks[-1][-1] + self.ins[self.blocks[-1][-1]].size != a:
                self.blocks.append([])
            self.blocks[-1].append(a); ins.block = len(self.blocks) - 1
        # flag analysis
        for ins in self.ins.values():
            u, d, k = flag_effect(ins)
            if ins.name in ('call', 'lcall'): d = ALLF; k = K_MAT
            if ins.term in ('ret', 'retf', 'tailcall', 'ljmp', 'ijmp'): u = ALLF if self.returns_flags else 0
            if ins.term == 'noreturn': u = 0
            ins.uses, ins.defs, ins.kind = u, d, k
        changed = True
        order = sorted(self.ins, reverse=True)
        live_in = {a: 0 for a in self.ins}
        while changed:
            changed = False
            for a in order:
                ins = self.ins[a]
                lo = 0
                for s in ins.succ: lo |= live_in[s]
                li = ins.uses | (lo & ~ins.defs)
                if lo != ins.live_out or li != live_in[a]:
                    ins.live_out = lo; live_in[a] = li; changed = True
        self.entry_live = live_in[self.entry]
        # forward: reaching ZSOP kind sets (frozenset of kinds; 'ENTRY' if from function entry)
        kin = {a: None for a in self.ins}
        kin[self.entry] = frozenset([K_MAT])
        work = [self.entry]
        while work:
            a = work.pop(); ins = self.ins[a]
            ks = kin[a]
            ko = frozenset([ins.kind]) if (ins.defs & ZSOPA) and ins.kind else ks
            if (ins.defs & ZSOPA) and not ins.kind: ko = frozenset([K_MAT])
            for s in ins.succ:
                nk = ko if kin[s] is None else (kin[s] | ko)
                if nk != kin[s]: kin[s] = nk; work.append(s)
        for a, ins in self.ins.items(): ins.kind_in = kin[a] or frozenset([K_MAT])
        for a, ins in self.ins.items():
            if ins.name in ('call', 'lcall'): self.post_call_live[a] = ins.live_out

    # ---------- emission helpers ----------
    def t(self):
        v = self.tn; self.tn += 1
        if self.tn > T0 + NT: raise Unsupported('out of temps')
        return v

    def free(self, *ts):
        pass

    def emit(self):
        self.c = c = W.Code()
        self.tn = T0
        nb = len(self.blocks)
        # prologue: load registers
        self.load_regs(c)
        if self.entry_live:
            self.load_flags(c)
        if nb > 1 or any(self.ins[a].term == 'table' for a in self.ins):
            pass
        c.i32(self.ins[self.entry].block); c.set(LBL)
        if self.catch_sites:
            # KERNEL.Throw unwinds to here as a Wasm exception carrying the frame token of the Catch caller;
            # the host restores the registers saved by Catch and names the block after the Catch call.
            c.call(self.ctx.helper('frame_token')); c.set(TOK)
            c.loop(); c.try_()
        c.loop()
        for k in range(nb): c.block()
        c.get(LBL)
        c.br_table(list(range(nb)), nb)        # default: leaves to after the chain (unreachable)
        self.depth_base = nb
        for k, blk in enumerate(self.blocks):
            c.end()                             # end of block k: its code follows
            self.cur = k
            if self.ctx.trace_blocks:
                c.i32(self.cs_sel); c.i32(blk[0]); c.call(self.ctx.helper('trace'))
            for a in blk:
                self.tn = T0
                self.one(self.ins[a])
            last = self.ins[blk[-1]]
            if not last.term:
                # plain fall-through out of the block (branch instructions emit their own edges)
                nxt = blk[-1] + last.size
                if last.succ == [nxt] and last.name not in ('jmp',) and self.ins[nxt].block != k + 1:
                    self.goto(nxt)
        c.op(W.UNREACHABLE)
        c.end()   # loop
        if self.catch_sites:
            c.catch(0)
            c.get(TOK); c.op(W.I32_NE); c.if_(); c.rethrow(1); c.end()
            c.get(TOK); c.call(self.ctx.helper('catch_resume')); c.set(LBL)
            self.load_regs(c); self.load_flags(c)
            c.br(1)
            c.end()   # try
            c.end()   # outer loop
        c.op(W.UNREACHABLE)
        return c

    def goto(self, target):
        """Branch to the block starting at target from the current block."""
        c = self.c; j = self.ins[target].block; k = self.cur
        if j > k:
            c.br(j - k - 1)
        else:
            c.i32(j); c.set(LBL); c.br(len(self.blocks) - 1 - k)

    def goto_depth_extra(self, target, extra):
        c = self.c; j = self.ins[target].block; k = self.cur
        if j > k: c.br(j - k - 1 + extra)
        else: c.i32(j); c.set(LBL); c.br(len(self.blocks) - 1 - k + extra)

    def load_regs(self, c):
        for r in range(8):
            c.i32(0); c.mem(W.I32_LOAD, REGS + 4*r); c.set(r)
        for k, r in enumerate((ES, CS, SS, DS)):
            if r == CS: continue
            c.i32(0); c.mem(W.I32_LOAD, REG_SEG + 4*k); c.set(r)
            c.i32(0); c.mem(W.I32_LOAD, REG_SEGBASE + 4*k); c.set(SBASE[r])
        c.i32(self.ctx.base_of_sel(self.cs_sel)); c.set(CSB)
        c.i32(self.cs_sel); c.set(CS)

    def store_regs(self, c):
        for r in range(8):
            c.i32(0); c.get(r); c.mem(W.I32_STORE, REGS + 4*r)
        for k, r in enumerate((ES, CS, SS, DS)):
            c.i32(0); c.get(r); c.mem(W.I32_STORE, REG_SEG + 4*k)
            c.i32(0); c.get(SBASE[r]); c.mem(W.I32_STORE, REG_SEGBASE + 4*k)

    def load_flags(self, c):
        c.i32(0); c.mem(W.I32_LOAD, REG_FLAGS); c.tee(FR); c.i32(1); c.op(W.I32_AND); c.set(LC)
        c.i32(K_MAT); c.set(FK)

    def store_flags(self, c):
        c.i32(0); self.flags_word(); c.mem(W.I32_STORE, REG_FLAGS)

    def flags_word(self):
        """Push the composed FLAGS word (CF,PF,AF,ZF,SF,OF; bit 1 set)."""
        c = self.c
        c.get(FK); c.get(FA); c.get(FB); c.get(FR); c.call(self.ctx.helper('zsopa'))
        c.get(LC); c.op(W.I32_OR); c.i32(0x7002); c.op(W.I32_OR)

    # --- memory operands
    def seg_of(self, op):
        i = self.cur_i
        if op.mem.segment:
            if op.mem.segment not in SREG: raise Unsupported('segment register fs/gs at %d:%04x' % (self.seg, self.cur_ins.a))
            return SREG[op.mem.segment]
        if op.mem.base == X.X86_REG_BP: return SS
        return DS

    def ea(self, op):
        """Push the 16-bit effective address (masked)."""
        c = self.c; parts = 0
        if op.mem.base:
            c.get(R16[op.mem.base]); parts += 1
        if op.mem.index:
            c.get(R16[op.mem.index]); parts += 1
            if parts == 2: c.op(W.I32_ADD)
        d = op.mem.disp & 0xFFFF
        if parts == 0:
            c.i32(d); return
        if d:
            c.i32(d); c.op(W.I32_ADD)
        c.i32(0xFFFF); c.op(W.I32_AND)

    def addr(self, op, plus=0):
        """Push linear address of a memory operand (+plus bytes, wrapping within the segment)."""
        c = self.c
        c.get(SBASE[self.seg_of(op)])
        if plus:
            self.ea(op); c.i32(plus); c.op(W.I32_ADD); c.i32(0xFFFF); c.op(W.I32_AND)
        else:
            self.ea(op)
        c.op(W.I32_ADD)

    def read(self, op, size=None):
        c = self.c; size = size or op.size
        if op.type == X.X86_OP_REG:
            r = op.reg
            if r in R16: c.get(R16[r])
            elif r in R8:
                k, sh = R8[r]; c.get(k)
                if sh: c.i32(8); c.op(W.I32_SHR_U)
                else: c.i32(0xFF); c.op(W.I32_AND)
                if sh: pass
            elif r in SREG: c.get(SREG[r])
            else: raise Unsupported('reg %d' % r)
        elif op.type == X.X86_OP_IMM:
            c.i32(op.imm & (0xFF if size == 1 else 0xFFFF))
        else:
            self.addr(op)
            c.mem(W.I32_LOAD8_U if size == 1 else W.I32_LOAD16_U)

    def write(self, op, valfn, size=None):
        """valfn() pushes the value (already masked or not; masked here for registers)."""
        c = self.c; size = size or op.size
        if op.type == X.X86_OP_REG:
            r = op.reg
            if r in R16:
                valfn(); c.i32(0xFFFF); c.op(W.I32_AND); c.set(R16[r])
            elif r in R8:
                k, sh = R8[r]
                c.get(k); c.i32(0x00FF if sh else 0xFF00); c.op(W.I32_AND)
                valfn(); c.i32(0xFF); c.op(W.I32_AND)
                if sh: c.i32(8); c.op(W.I32_SHL)
                c.op(W.I32_OR); c.set(k)
            elif r in SREG:
                s = SREG[r]
                valfn(); c.i32(0xFFFF); c.op(W.I32_AND); c.tee(s)
                self.selbase(); c.set(SBASE[s])
            else: raise Unsupported('write reg')
        else:
            self.addr(op); valfn()
            c.mem(W.I32_STORE8 if size == 1 else W.I32_STORE16)

    def selbase(self):
        """selector on stack -> its linear base."""
        c = self.c
        c.i32(0xFFF8); c.op(W.I32_AND); c.i32(1); c.op(W.I32_SHR_U); c.mem(W.I32_LOAD, SELTAB)

    def push(self, valfn):
        c = self.c
        c.get(SP); c.i32(2); c.op(W.I32_SUB); c.i32(0xFFFF); c.op(W.I32_AND); c.set(SP)
        c.get(SSB); c.get(SP); c.op(W.I32_ADD); valfn(); c.mem(W.I32_STORE16)

    def pop(self):
        """push popped value on wasm stack"""
        c = self.c
        c.get(SSB); c.get(SP); c.op(W.I32_ADD); c.mem(W.I32_LOAD16_U)
        c.get(SP); c.i32(2); c.op(W.I32_ADD); c.i32(0xFFFF); c.op(W.I32_AND); c.set(SP)

    # --- flags
    def set_lazy(self, ins, kind, a_fn, b_fn, r_local):
        """After computing a result into local r_local with operands available via a_fn/b_fn."""
        c = self.c
        if ins.live_out & ins.defs & ZSOPA:
            c.i32(kind); c.set(FK)
            if a_fn: a_fn(); c.set(FA)
            if b_fn: b_fn(); c.set(FB)
            c.get(r_local); c.set(FR)

    def flag(self, which):
        """Push 0/1 for one flag ('c','z','s','o','p','a') at the current instruction."""
        c = self.c; ins = self.cur_ins
        if which == 'c':
            c.get(LC); return
        ks = ins.kind_in
        if len(ks) == 1:
            k = next(iter(ks))
            bits = 8 if k in (K_ADD8, K_SUB8, K_LOG8, K_SBB8, K_ADC8) else 16
            msb = 0x80 if bits == 8 else 0x8000
            mask = 0xFF if bits == 8 else 0xFFFF
            if k == K_MAT:
                bit = {'z': 6, 's': 7, 'o': 11, 'p': 2, 'a': 4}[which]
                c.get(FR); c.i32(bit); c.op(W.I32_SHR_U); c.i32(1); c.op(W.I32_AND); return
            if which == 'z':
                c.get(FR); c.i32(mask); c.op(W.I32_AND); c.op(W.I32_EQZ); return
            if which == 's':
                c.get(FR); c.i32(msb); c.op(W.I32_AND); c.op(W.I32_EQZ); c.op(W.I32_EQZ); return
            if which == 'o':
                if k in (K_LOG8, K_LOG16): c.i32(0); return
                if k in (K_ADD8, K_ADD16, K_ADC8, K_ADC16):   # (a^r)&(b^r)
                    c.get(FA); c.get(FR); c.op(W.I32_XOR); c.get(FB); c.get(FR); c.op(W.I32_XOR); c.op(W.I32_AND)
                else:                     # sub: (a^b)&(a^r)
                    c.get(FA); c.get(FB); c.op(W.I32_XOR); c.get(FA); c.get(FR); c.op(W.I32_XOR); c.op(W.I32_AND)
                c.i32(msb); c.op(W.I32_AND); c.op(W.I32_EQZ); c.op(W.I32_EQZ); return
        # generic
        c.get(FK); c.get(FA); c.get(FB); c.get(FR); c.call(self.ctx.helper('zsopa'))
        bit = {'z': 6, 's': 7, 'o': 11, 'p': 2, 'a': 4}[which]
        c.i32(bit); c.op(W.I32_SHR_U); c.i32(1); c.op(W.I32_AND)

    def cond(self, cc):
        """Push 0/1 for condition code cc."""
        c = self.c; ins = self.cur_ins
        ks = ins.kind_in
        k = next(iter(ks)) if len(ks) == 1 else None
        if k in (K_SUB8, K_SUB16) and cc in ('l', 'ge', 'le', 'g') and not (ins.kind_in != ks):
            # direct signed compare of the operands (pure subtraction / cmp)
            ext = W.I32_EXTEND8_S if k == K_SUB8 else W.I32_EXTEND16_S
            c.get(FA); c.op(ext); c.get(FB); c.op(ext)
            c.op({'l': W.I32_LT_S, 'ge': W.I32_GE_S, 'le': W.I32_LE_S, 'g': W.I32_GT_S}[cc]); return
        if cc == 'z': self.flag('z'); return
        if cc == 'nz': self.flag('z'); c.op(W.I32_EQZ); return
        if cc == 'c': c.get(LC); return
        if cc == 'nc': c.get(LC); c.op(W.I32_EQZ); return
        if cc == 'be': c.get(LC); self.flag('z'); c.op(W.I32_OR); return
        if cc == 'a': c.get(LC); self.flag('z'); c.op(W.I32_OR); c.op(W.I32_EQZ); return
        if cc == 's': self.flag('s'); return
        if cc == 'ns': self.flag('s'); c.op(W.I32_EQZ); return
        if cc == 'o': self.flag('o'); return
        if cc == 'no': self.flag('o'); c.op(W.I32_EQZ); return
        if cc == 'p': self.flag('p'); return
        if cc == 'np': self.flag('p'); c.op(W.I32_EQZ); return
        if cc == 'l': self.flag('s'); self.flag('o'); c.op(W.I32_NE); return
        if cc == 'ge': self.flag('s'); self.flag('o'); c.op(W.I32_EQ); return
        if cc == 'le': self.flag('z'); self.flag('s'); self.flag('o'); c.op(W.I32_NE); c.op(W.I32_OR); return
        if cc == 'g': self.flag('z'); self.flag('s'); self.flag('o'); c.op(W.I32_NE); c.op(W.I32_OR); c.op(W.I32_EQZ); return
        raise Unsupported(cc)

    def live(self, mask):
        return self.cur_ins.live_out & mask

    # ---------- calls ----------
    def call_func(self, idx):
        c = self.c
        self.store_regs(c); c.call(idx); self.load_regs(c)
        if self.cur_ins.live_out: self.load_flags(c)

    def call_dispatch(self, sel_fn, off_fn):
        c = self.c
        self.store_regs(c); sel_fn(); off_fn(); c.call(self.ctx.helper('callfar')); self.load_regs(c)
        if self.cur_ins.live_out: self.load_flags(c)

    def do_return(self, pop_bytes):
        c = self.c
        c.get(SP); c.i32(pop_bytes); c.op(W.I32_ADD); c.i32(0xFFFF); c.op(W.I32_AND); c.set(SP)
        if self.returns_flags: self.store_flags(c)
        self.store_regs(c); c.op(W.RETURN)

    # ---------- one instruction ----------
    def one(self, ins):
        self.cur_ins = ins; i = ins.i; self.cur_i = i
        c = self.c; n = ins.name; ops = i.operands
        nxt = ins.a + ins.size
        self.ctx.mark(self.mod, self.seg, ins.a)
        h = getattr(self, 'i_' + n, None)
        if h is not None:
            h(ins, i, ops)
        elif n in COND_JCC:
            self.cond(COND_JCC[n][0])
            c.if_(); self.goto_depth_extra(ops[0].imm & 0xFFFF, 1); c.end()
            if self.ins[nxt].block != self.cur + 1 and ins.a == self.blocks[self.cur][-1]:
                self.goto(nxt)
        else:
            raise Unsupported('%s %s at %d:%04x' % (i.mnemonic, i.op_str, self.seg, ins.a))

    # data movement
    def i_mov(self, ins, i, o):
        self.write(o[0], lambda: self.read(o[1], o[0].size))

    def i_xchg(self, ins, i, o):
        c = self.c; t = self.t()
        self.read(o[0]); c.set(t)
        self.write(o[0], lambda: self.read(o[1], o[0].size))
        self.write(o[1], lambda: c.get(t), o[0].size)

    def i_lea(self, ins, i, o):
        self.write(o[0], lambda: self.ea(o[1]))

    def _lxs(self, i, o, sreg):
        c = self.c; t = self.t(); t2 = self.t()
        self.addr(o[1]); c.mem(W.I32_LOAD16_U); c.set(t)
        self.addr(o[1], 2); c.mem(W.I32_LOAD16_U); c.set(t2)
        c.get(t2); c.set(sreg); c.get(t2); self.selbase(); c.set(SBASE[sreg])
        self.write(o[0], lambda: c.get(t))

    def i_les(self, ins, i, o): self._lxs(i, o, ES)
    def i_lds(self, ins, i, o): self._lxs(i, o, DS)
    def i_lss(self, ins, i, o): self._lxs(i, o, SS)

    def i_push(self, ins, i, o):
        c = self.c; op = o[0]
        if op.type == X.X86_OP_REG and op.reg == X.X86_REG_SP:
            t = self.t(); c.get(SP); c.set(t); self.push(lambda: c.get(t)); return
        if op.type == X.X86_OP_IMM:
            self.push(lambda: c.i32(op.imm & 0xFFFF)); return
        t = self.t(); self.read(op, 2); c.set(t); self.push(lambda: c.get(t))

    def i_pop(self, ins, i, o):
        c = self.c; t = self.t()
        self.pop(); c.set(t)
        op = o[0]
        if op.type == X.X86_OP_REG and op.reg == X.X86_REG_SP:
            c.get(t); c.set(SP); return
        self.write(op, lambda: c.get(t), 2)

    def i_pusha(self, ins, i, o):
        c = self.c; t = self.t(); c.get(SP); c.set(t)
        for r in (AX, CX, DX, BX):
            self.push(lambda r=r: c.get(r))
        self.push(lambda: c.get(t))
        for r in (BP, SI, DI):
            self.push(lambda r=r: c.get(r))

    def i_popa(self, ins, i, o):
        c = self.c
        for r in (DI, SI, BP):
            self.pop(); c.set(r)
        self.pop(); c.op(W.DROP)
        for r in (BX, DX, CX, AX):
            self.pop(); c.set(r)

    def i_pushf(self, ins, i, o):
        c = self.c; t = self.t()
        self.flags_word(); c.i32(0); c.mem(W.I32_LOAD, REG_DF); c.i32(10); c.op(W.I32_SHL); c.op(W.I32_OR); c.set(t)
        self.push(lambda: c.get(t))

    def i_popf(self, ins, i, o):
        c = self.c
        self.pop(); c.tee(FR); c.i32(1); c.op(W.I32_AND); c.set(LC); c.i32(K_MAT); c.set(FK)
        c.i32(0); c.get(FR); c.i32(10); c.op(W.I32_SHR_U); c.i32(1); c.op(W.I32_AND); c.mem(W.I32_STORE, REG_DF)

    def i_lahf(self, ins, i, o):
        c = self.c
        c.get(AX); c.i32(0xFF); c.op(W.I32_AND); self.flags_word(); c.i32(0xFF); c.op(W.I32_AND); c.i32(8); c.op(W.I32_SHL); c.op(W.I32_OR); c.set(AX)

    def i_sahf(self, ins, i, o):
        c = self.c
        c.get(AX); c.i32(8); c.op(W.I32_SHR_U); c.tee(FR); c.i32(1); c.op(W.I32_AND); c.set(LC); c.i32(K_MAT); c.set(FK)

    def i_cbw(self, ins, i, o):
        c = self.c; c.get(AX); c.op(W.I32_EXTEND8_S); c.i32(0xFFFF); c.op(W.I32_AND); c.set(AX)

    def i_cwd(self, ins, i, o):
        c = self.c; c.get(AX); c.op(W.I32_EXTEND16_S); c.i32(16); c.op(W.I32_SHR_S); c.i32(0xFFFF); c.op(W.I32_AND); c.set(DX)

    def i_xlatb(self, ins, i, o):
        c = self.c; s = DS
        if ins.prefix[1]: s = {0x26: ES, 0x2e: CS, 0x36: SS, 0x3e: DS}[ins.prefix[1]]
        c.get(AX); c.i32(0xFF00); c.op(W.I32_AND)
        c.get(SBASE[s]); c.get(BX); c.get(AX); c.i32(0xFF); c.op(W.I32_AND); c.op(W.I32_ADD); c.i32(0xFFFF); c.op(W.I32_AND); c.op(W.I32_ADD)
        c.mem(W.I32_LOAD8_U); c.op(W.I32_OR); c.set(AX)

    # arithmetic
    def _arith(self, ins, o, op, kind_base, carry=None):
        """op: W opcode on (a, b) as i32. carry: 'adc'|'sbb' adds/subtracts CF."""
        c = self.c; sz = o[0].size; mask = 0xFF if sz == 1 else 0xFFFF
        ta, tb, tr = self.t(), self.t(), self.t()
        self.read(o[0]); c.set(ta)
        if len(o) > 1:
            op1 = o[1]
            if op1.type == X.X86_OP_IMM: c.i32(op1.imm & mask)
            else: self.read(op1, sz)
        else: c.i32(1)
        c.set(tb)
        c.get(ta); c.get(tb); c.op(op)
        if carry: c.get(LC); c.op(W.I32_ADD if carry == 'adc' else W.I32_SUB)
        c.set(tr)
        if ins.live_out & FC and ins.defs & FC:
            if op == W.I32_ADD:
                c.get(tr); c.i32(8 if sz == 1 else 16); c.op(W.I32_SHR_U); c.i32(1); c.op(W.I32_AND); c.set(LC)
            elif op == W.I32_SUB:
                c.get(tr); c.i32(31); c.op(W.I32_SHR_U); c.set(LC)      # borrow: result negative as i32
        k = kind_base + (0 if sz == 1 else 1)
        if ins.name in ('inc', 'dec'): k = (K_ADD8 if ins.name == 'inc' else K_SUB8) + (0 if sz == 1 else 1)
        if carry == 'adc': k = K_ADC8 if sz == 1 else K_ADC16
        if carry == 'sbb': k = K_SBB8 if sz == 1 else K_SBB16
        self.set_lazy(ins, k, lambda: c.get(ta), lambda: c.get(tb), tr)
        if ins.name not in ('cmp',):
            self.write(o[0], lambda: (c.get(tr), c.i32(mask), c.op(W.I32_AND)))

    def i_add(self, ins, i, o): self._arith(ins, o, W.I32_ADD, K_ADD8)
    def i_adc(self, ins, i, o): self._arith(ins, o, W.I32_ADD, K_ADD8, 'adc')
    def i_sub(self, ins, i, o): self._arith(ins, o, W.I32_SUB, K_SUB8)
    def i_sbb(self, ins, i, o): self._arith(ins, o, W.I32_SUB, K_SUB8, 'sbb')
    def i_cmp(self, ins, i, o): self._arith(ins, o, W.I32_SUB, K_SUB8)
    def i_inc(self, ins, i, o): self._arith(ins, o, W.I32_ADD, K_ADD8)
    def i_dec(self, ins, i, o): self._arith(ins, o, W.I32_SUB, K_SUB8)

    def i_neg(self, ins, i, o):
        c = self.c; sz = o[0].size; mask = 0xFF if sz == 1 else 0xFFFF
        tb, tr, ta = self.t(), self.t(), self.t()
        c.i32(0); c.set(ta)
        self.read(o[0]); c.set(tb)
        c.i32(0); c.get(tb); c.op(W.I32_SUB); c.set(tr)
        if ins.live_out & FC:
            c.get(tb); c.op(W.I32_EQZ); c.op(W.I32_EQZ); c.set(LC)
        self.set_lazy(ins, K_SUB8 if sz == 1 else K_SUB16, lambda: c.get(ta), lambda: c.get(tb), tr)
        self.write(o[0], lambda: (c.get(tr), c.i32(mask), c.op(W.I32_AND)))

    def _logic(self, ins, o, op, store=True):
        c = self.c; sz = o[0].size; tr = self.t()
        self.read(o[0])
        if o[1].type == X.X86_OP_IMM: c.i32(o[1].imm & (0xFF if sz == 1 else 0xFFFF))
        else: self.read(o[1], sz)
        c.op(op); c.set(tr)
        if ins.live_out & FC: c.i32(0); c.set(LC)
        self.set_lazy(ins, K_LOG8 if sz == 1 else K_LOG16, None, None, tr)
        if store: self.write(o[0], lambda: c.get(tr))

    def i_and(self, ins, i, o): self._logic(ins, o, W.I32_AND)
    def i_or(self, ins, i, o): self._logic(ins, o, W.I32_OR)
    def i_xor(self, ins, i, o): self._logic(ins, o, W.I32_XOR)
    def i_test(self, ins, i, o): self._logic(ins, o, W.I32_AND, store=False)

    def i_not(self, ins, i, o):
        c = self.c; mask = 0xFF if o[0].size == 1 else 0xFFFF
        self.write(o[0], lambda: (self.read(o[0]), c.i32(mask), c.op(W.I32_XOR)))

    def _count(self, o):
        """push shift count (masked to 5 bits as on 286+)."""
        c = self.c
        if len(o) < 2: c.i32(1); return
        if o[1].type == X.X86_OP_IMM: c.i32(o[1].imm & 31)
        else: self.read(o[1], 1); c.i32(31); c.op(W.I32_AND)

    def _shift(self, ins, o, kind):
        c = self.c; sz = o[0].size; bits = 8 if sz == 1 else 16; mask = (1 << bits) - 1
        tv, tn, tr = self.t(), self.t(), self.t()
        self.read(o[0]); c.set(tv); self._count(o); c.set(tn)
        dyn = not (len(o) < 2 or o[1].type == X.X86_OP_IMM)
        if dyn: c.get(tn); c.if_()
        if kind == 'shl':
            c.get(tv); c.get(tn); c.op(W.I32_SHL); c.set(tr)
            if ins.live_out & (FC | ZSOPA): c.get(tr); c.i32(bits); c.op(W.I32_SHR_U); c.i32(1); c.op(W.I32_AND); c.set(LC)
        elif kind == 'shr':
            c.get(tv); c.get(tn); c.op(W.I32_SHR_U); c.set(tr)
            if ins.live_out & (FC | ZSOPA): c.get(tv); c.get(tn); c.i32(1); c.op(W.I32_SUB); c.op(W.I32_SHR_U); c.i32(1); c.op(W.I32_AND); c.set(LC)
        else:  # sar
            c.get(tv); c.op(W.I32_EXTEND8_S if sz == 1 else W.I32_EXTEND16_S); c.get(tn); c.op(W.I32_SHR_S); c.set(tr)
            if ins.live_out & (FC | ZSOPA): c.get(tv); c.op(W.I32_EXTEND8_S if sz == 1 else W.I32_EXTEND16_S); c.get(tn); c.i32(1); c.op(W.I32_SUB); c.op(W.I32_SHR_S); c.i32(1); c.op(W.I32_AND); c.set(LC)
        c.get(tr); c.i32(mask); c.op(W.I32_AND); c.set(tr)
        if ins.live_out & ZSOPA:
            # materialise Z S P from result; O: shl -> msb(r) xor CF, shr -> msb(original), sar -> 0
            c.i32(K_MAT); c.set(FK)
            c.get(tr); c.i32(bits); c.call(self.ctx.helper('zsp'))
            if kind == 'shl':
                c.get(tr); c.i32(bits - 1); c.op(W.I32_SHR_U); c.get(LC); c.op(W.I32_XOR)
            elif kind == 'shr':
                c.get(tv); c.i32(bits - 1); c.op(W.I32_SHR_U); c.i32(1); c.op(W.I32_AND)
            else:
                c.i32(0)
            c.i32(11); c.op(W.I32_SHL); c.op(W.I32_OR); c.set(FR)
        self.write(o[0], lambda: c.get(tr))
        if dyn: c.end()

    def i_shl(self, ins, i, o): self._shift(ins, o, 'shl')
    def i_sal(self, ins, i, o): self._shift(ins, o, 'shl')
    def i_shr(self, ins, i, o): self._shift(ins, o, 'shr')
    def i_sar(self, ins, i, o): self._shift(ins, o, 'sar')

    def _rot(self, ins, o, kind):
        c = self.c; sz = o[0].size; bits = 8 if sz == 1 else 16; mask = (1 << bits) - 1
        tv, tn, tr = self.t(), self.t(), self.t()
        self.read(o[0]); c.set(tv); self._count(o); c.set(tn)
        if kind in ('rcl', 'rcr'):
            # rotate through carry, one bit at a time (counts are small)
            c.block(); c.loop()
            c.get(tn); c.op(W.I32_EQZ); c.br_if(1)
            if kind == 'rcl':
                c.get(tv); c.i32(bits - 1); c.op(W.I32_SHR_U); c.i32(1); c.op(W.I32_AND); c.set(tr)
                c.get(tv); c.i32(1); c.op(W.I32_SHL); c.get(LC); c.op(W.I32_OR); c.i32(mask); c.op(W.I32_AND); c.set(tv)
            else:
                c.get(tv); c.i32(1); c.op(W.I32_AND); c.set(tr)
                c.get(tv); c.i32(1); c.op(W.I32_SHR_U); c.get(LC); c.i32(bits - 1); c.op(W.I32_SHL); c.op(W.I32_OR); c.set(tv)
            c.get(tr); c.set(LC)
            c.get(tn); c.i32(1); c.op(W.I32_SUB); c.set(tn); c.br(0)
            c.end(); c.end()
            self.write(o[0], lambda: c.get(tv))
            return
        c.get(tn); c.i32(bits - 1); c.op(W.I32_AND); c.set(tn)
        if kind == 'rol':
            c.get(tv); c.get(tn); c.op(W.I32_SHL); c.get(tv); c.i32(bits); c.get(tn); c.op(W.I32_SUB); c.op(W.I32_SHR_U); c.op(W.I32_OR); c.i32(mask); c.op(W.I32_AND); c.set(tr)
            if ins.live_out & FC: c.get(tr); c.i32(1); c.op(W.I32_AND); c.set(LC)
        else:
            c.get(tv); c.get(tn); c.op(W.I32_SHR_U); c.get(tv); c.i32(bits); c.get(tn); c.op(W.I32_SUB); c.op(W.I32_SHL); c.op(W.I32_OR); c.i32(mask); c.op(W.I32_AND); c.set(tr)
            if ins.live_out & FC: c.get(tr); c.i32(bits - 1); c.op(W.I32_SHR_U); c.set(LC)
        self.write(o[0], lambda: c.get(tr))

    def i_rol(self, ins, i, o): self._rot(ins, o, 'rol')
    def i_ror(self, ins, i, o): self._rot(ins, o, 'ror')
    def i_rcl(self, ins, i, o): self._rot(ins, o, 'rcl')
    def i_rcr(self, ins, i, o): self._rot(ins, o, 'rcr')

    def _mulflags(self, ins, sig_fn):
        """sig_fn pushes 1 if the high half is significant."""
        c = self.c
        if ins.live_out & (FC | ZSOPA):
            sig_fn(); c.set(LC)
            c.i32(K_MAT); c.set(FK); c.get(LC); c.i32(11); c.op(W.I32_SHL); c.set(FR)

    def i_mul(self, ins, i, o):
        c = self.c; t = self.t()
        if o[0].size == 1:
            c.get(AX); c.i32(0xFF); c.op(W.I32_AND); self.read(o[0]); c.op(W.I32_MUL); c.set(AX)
            self._mulflags(ins, lambda: (c.get(AX), c.i32(8), c.op(W.I32_SHR_U), c.op(W.I32_EQZ), c.op(W.I32_EQZ)))
        else:
            c.get(AX); self.read(o[0]); c.op(W.I32_MUL); c.set(t)
            c.get(t); c.i32(0xFFFF); c.op(W.I32_AND); c.set(AX); c.get(t); c.i32(16); c.op(W.I32_SHR_U); c.set(DX)
            self._mulflags(ins, lambda: (c.get(DX), c.op(W.I32_EQZ), c.op(W.I32_EQZ)))

    def i_imul(self, ins, i, o):
        c = self.c; t = self.t()
        if len(o) == 1:
            if o[0].size == 1:
                c.get(AX); c.op(W.I32_EXTEND8_S); self.read(o[0]); c.op(W.I32_EXTEND8_S); c.op(W.I32_MUL); c.tee(t)
                c.i32(0xFFFF); c.op(W.I32_AND); c.set(AX)
                self._mulflags(ins, lambda: (c.get(t), c.op(W.I32_EXTEND8_S), c.get(t), c.op(W.I32_NE)))
            else:
                c.get(AX); c.op(W.I32_EXTEND16_S); self.read(o[0]); c.op(W.I32_EXTEND16_S); c.op(W.I32_MUL); c.set(t)
                c.get(t); c.i32(0xFFFF); c.op(W.I32_AND); c.set(AX); c.get(t); c.i32(16); c.op(W.I32_SHR_U); c.i32(0xFFFF); c.op(W.I32_AND); c.set(DX)
                self._mulflags(ins, lambda: (c.get(t), c.op(W.I32_EXTEND16_S), c.get(t), c.op(W.I32_NE)))
            return
        src = o[1] if len(o) == 2 else o[1]
        self.read(o[0] if len(o) == 2 else o[1]); c.op(W.I32_EXTEND16_S)
        if len(o) == 3: c.i32(o[2].imm & 0xFFFF); c.op(W.I32_EXTEND16_S)
        else: self.read(o[1]); c.op(W.I32_EXTEND16_S)
        c.op(W.I32_MUL); c.set(t)
        self.write(o[0], lambda: c.get(t))
        self._mulflags(ins, lambda: (c.get(t), c.op(W.I32_EXTEND16_S), c.get(t), c.op(W.I32_NE)))

    def _div(self, ins, o, signed):
        c = self.c; t, d = self.t(), self.t()
        self.read(o[0]);
        if signed: c.op(W.I32_EXTEND8_S if o[0].size == 1 else W.I32_EXTEND16_S)
        c.set(d)
        c.get(d); c.op(W.I32_EQZ); c.if_(); c.i32(0); c.call(self.ctx.helper('int')); c.end()
        if o[0].size == 1:
            c.get(AX)
            if signed: c.op(W.I32_EXTEND16_S)
            c.set(t)
            q = self.t(); r = self.t()
            c.get(t); c.get(d); c.op(W.I32_DIV_S if signed else W.I32_DIV_U); c.set(q)
            c.get(t); c.get(d); c.op(W.I32_REM_S if signed else W.I32_REM_U); c.set(r)
            c.get(q); c.i32(0xFF); c.op(W.I32_AND); c.get(r); c.i32(0xFF); c.op(W.I32_AND); c.i32(8); c.op(W.I32_SHL); c.op(W.I32_OR); c.set(AX)
        else:
            c.get(DX); c.i32(16); c.op(W.I32_SHL); c.get(AX); c.op(W.I32_OR); c.set(t)
            q = self.t(); r = self.t()
            c.get(t); c.get(d); c.op(W.I32_DIV_S if signed else W.I32_DIV_U); c.set(q)
            c.get(t); c.get(d); c.op(W.I32_REM_S if signed else W.I32_REM_U); c.set(r)
            c.get(q); c.i32(0xFFFF); c.op(W.I32_AND); c.set(AX); c.get(r); c.i32(0xFFFF); c.op(W.I32_AND); c.set(DX)

    def i_div(self, ins, i, o): self._div(ins, o, False)
    def i_idiv(self, ins, i, o): self._div(ins, o, True)

    # flag ops
    def i_clc(self, ins, i, o): self.c.i32(0); self.c.set(LC)
    def i_stc(self, ins, i, o): self.c.i32(1); self.c.set(LC)
    def i_cmc(self, ins, i, o): self.c.get(LC); self.c.op(W.I32_EQZ); self.c.set(LC)
    def i_cld(self, ins, i, o): self.c.i32(0); self.c.i32(0); self.c.mem(W.I32_STORE, REG_DF)
    def i_std(self, ins, i, o): self.c.i32(0); self.c.i32(1); self.c.mem(W.I32_STORE, REG_DF)
    def i_cli(self, ins, i, o): pass
    def i_sti(self, ins, i, o): pass
    def i_nop(self, ins, i, o): pass
    def i_wait(self, ins, i, o): pass

    # frames
    def i_enter(self, ins, i, o):
        c = self.c; size = o[0].imm & 0xFFFF; lvl = o[1].imm & 31
        if lvl: raise Unsupported('enter level')
        self.push(lambda: c.get(BP)); c.get(SP); c.set(BP)
        if size: c.get(SP); c.i32(size); c.op(W.I32_SUB); c.i32(0xFFFF); c.op(W.I32_AND); c.set(SP)

    def i_leave(self, ins, i, o):
        c = self.c; c.get(BP); c.set(SP); self.pop(); c.set(BP)

    # control flow
    def i_jmp(self, ins, i, o):
        c = self.c
        if ins.term == 'tailcall':
            idx = self.ctx.func_index(self.mod, self.seg, o[0].imm & 0xFFFF)
            self.store_regs(c); c.call(idx); c.op(W.RETURN); return
        if ins.term == 'table':
            tgts = self.tables[ins.a]
            # index = bx / 2 (the generated code scales bx before the jump)
            n = len(tgts)
            for _ in range(n + 1): c.block()
            c.get(BX); c.i32(1); c.op(W.I32_SHR_U)
            c.br_table(list(range(n)), n)
            for k in range(n):
                c.end()
                self.goto_depth_extra(tgts[k], n - k)
            c.end()
            c.i32(0x7); c.call(self.ctx.helper('trap'))   # bx out of range
            return
        if ins.term == 'ijmp':
            # near indirect jump to a function start (tail call) resolved at run time
            t = self.t(); self.read(o[0]); c.set(t)
            self.store_regs(c); c.i32(self.cs_sel); c.get(t); c.call(self.ctx.helper('callfar')); c.op(W.RETURN); return
        if o[0].type == X.X86_OP_IMM:
            tgt = o[0].imm & 0xFFFF
            if self.ins[tgt].block != self.cur + 1 or ins.a != self.blocks[self.cur][-1]:
                self.goto(tgt)

    def saved_return_slot(self):
        """[disp] when the function starts with `pop [disp]; pop [disp+2]` (it keeps its own far return address,
        as the MSC CRT _setargv/_setenvp do) -- a later `jmp far [disp]` is then the return to the caller"""
        a = self.entry; i1 = self.ins.get(a)
        if not i1 or i1.name != 'pop': return None
        i2 = self.ins.get(a + i1.size)
        if not i2 or i2.name != 'pop': return None
        o1, o2 = i1.i.operands[0], i2.i.operands[0]
        if o1.type != X.X86_OP_MEM or o2.type != X.X86_OP_MEM: return None
        if o1.mem.base or o1.mem.index or o2.mem.base or o2.mem.index: return None
        if (o2.mem.disp - o1.mem.disp) & 0xFFFF != 2: return None
        return o1.mem.disp & 0xFFFF

    def i_ljmp(self, ins, i, o):
        c = self.c
        slot = self.saved_return_slot()
        if o[0].type == X.X86_OP_MEM and slot is not None and not o[0].mem.base and not o[0].mem.index and (o[0].mem.disp & 0xFFFF) == slot:
            self.do_return(0)     # the return address was popped at entry
            return
        if o[0].type == X.X86_OP_IMM:
            sel = o[0].imm & 0xFFFF; off = o[1].imm & 0xFFFF
            self.store_regs(c); c.i32(sel); c.i32(off); c.call(self.ctx.helper('callfar')); c.op(W.RETURN); return
        t, t2 = self.t(), self.t()
        self.addr(o[0]); c.mem(W.I32_LOAD16_U); c.set(t); self.addr(o[0], 2); c.mem(W.I32_LOAD16_U); c.set(t2)
        self.store_regs(c); c.get(t2); c.get(t); c.call(self.ctx.helper('callfar')); c.op(W.RETURN)

    def _loopish(self, ins, o, kind):
        c = self.c
        tgt = o[0].imm & 0xFFFF
        if kind == 'jcxz':
            c.get(CX); c.op(W.I32_EQZ)
        else:
            c.get(CX); c.i32(1); c.op(W.I32_SUB); c.i32(0xFFFF); c.op(W.I32_AND); c.tee(CX); c.op(W.I32_EQZ); c.op(W.I32_EQZ)
            if kind == 'loope': self.flag('z'); c.op(W.I32_AND)
            if kind == 'loopne': self.flag('z'); c.op(W.I32_EQZ); c.op(W.I32_AND)
        c.if_(); self.goto_depth_extra(tgt, 1); c.end()
        nxt = ins.a + ins.size
        if self.ins[nxt].block != self.cur + 1: self.goto(nxt)

    def i_jcxz(self, ins, i, o): self._loopish(ins, o, 'jcxz')
    def i_loop(self, ins, i, o): self._loopish(ins, o, 'loop')
    def i_loope(self, ins, i, o): self._loopish(ins, o, 'loope')
    def i_loopne(self, ins, i, o): self._loopish(ins, o, 'loopne')

    def i_call(self, ins, i, o):
        c = self.c; nxt = ins.a + ins.size
        self.push(lambda: c.i32(nxt))
        if o[0].type == X.X86_OP_IMM:
            self.call_func(self.ctx.func_index(self.mod, self.seg, o[0].imm & 0xFFFF))
        else:
            t = self.t(); self.read(o[0]); c.set(t)
            self.call_dispatch(lambda: c.i32(self.cs_sel), lambda: c.get(t))
        if ins.term == 'noreturn': c.op(W.UNREACHABLE)

    def i_lcall(self, ins, i, o):
        c = self.c; nxt = ins.a + ins.size
        if o[0].type == X.X86_OP_IMM:
            sel = o[0].imm & 0xFFFF; off = o[1].imm & 0xFFFF
            if ins.a in self.catch_sites:
                c.get(TOK); c.i32(self.ins[nxt].block); c.call(self.ctx.helper('catch_site'))
            self.push(lambda: c.i32(self.cs_sel)); self.push(lambda: c.i32(nxt))
            idx = self.ctx.far_index(sel, off)
            if idx is None:
                self.call_dispatch(lambda: c.i32(sel), lambda: c.i32(off))
            else:
                self.call_func(idx)
        else:
            t, t2 = self.t(), self.t()
            self.addr(o[0]); c.mem(W.I32_LOAD16_U); c.set(t); self.addr(o[0], 2); c.mem(W.I32_LOAD16_U); c.set(t2)
            self.push(lambda: c.i32(self.cs_sel)); self.push(lambda: c.i32(nxt))
            self.call_dispatch(lambda: c.get(t2), lambda: c.get(t))
        if ins.term == 'noreturn': c.op(W.UNREACHABLE)

    def i_ret(self, ins, i, o):
        self.do_return(2 + ((o[0].imm & 0xFFFF) if o else 0))

    def i_retf(self, ins, i, o):
        self.do_return(4 + ((o[0].imm & 0xFFFF) if o else 0))

    def i_iret(self, ins, i, o):
        raise Unsupported('iret')

    def i_int(self, ins, i, o):
        c = self.c; n = o[0].imm & 0xFF
        self.store_regs(c)
        if ins.live_out: pass
        c.i32(n); c.call(self.ctx.helper('int'))
        self.load_regs(c)
        if ins.live_out or True: self.load_flags(c)
        if ins.term == 'noreturn': c.op(W.UNREACHABLE)

    def i_hlt(self, ins, i, o):
        self.c.i32(0x10); self.c.call(self.ctx.helper('trap')); self.c.op(W.UNREACHABLE)

    def i_lar(self, ins, i, o):
        c = self.c; t = self.t()
        self.read(o[1]); c.set(t)
        c.get(t); self.selbase(); c.op(W.I32_EQZ); c.op(W.I32_EQZ); c.set(t)     # valid?
        c.get(t); c.if_(); self.write(o[0], lambda: c.i32(0xF300)); c.end()
        c.i32(K_MAT); c.set(FK); c.get(t); c.i32(6); c.op(W.I32_SHL); c.set(FR)

    # string instructions
    def _str(self, ins, kind, size):
        """kind: movs, stos, lods, scas, cmps"""
        c = self.c
        rep = ins.prefix[0] in (0xF3, 0xF2)
        repne = ins.prefix[0] == 0xF2
        src_seg = DS
        if ins.prefix[1]: src_seg = {0x26: ES, 0x2e: CS, 0x36: SS, 0x3e: DS}[ins.prefix[1]]
        step = self.t(); ta, tb = self.t(), self.t()
        c.i32(0); c.mem(W.I32_LOAD, REG_DF); c.if_(); c.i32((-size) & 0xFFFF); c.set(step); c.else_(); c.i32(size); c.set(step); c.end()
        ld = W.I32_LOAD8_U if size == 1 else W.I32_LOAD16_U; st = W.I32_STORE8 if size == 1 else W.I32_STORE16
        cmpk = kind in ('scas', 'cmps')
        if rep:
            c.block(); c.loop()
            c.get(CX); c.op(W.I32_EQZ); c.br_if(1)
        if kind == 'movs':
            c.get(ESB); c.get(DI); c.op(W.I32_ADD); c.get(SBASE[src_seg]); c.get(SI); c.op(W.I32_ADD); c.mem(ld); c.mem(st)
        elif kind == 'stos':
            c.get(ESB); c.get(DI); c.op(W.I32_ADD); c.get(AX)
            if size == 1: c.i32(0xFF); c.op(W.I32_AND)
            c.mem(st)
        elif kind == 'lods':
            if size == 1:
                c.get(AX); c.i32(0xFF00); c.op(W.I32_AND); c.get(SBASE[src_seg]); c.get(SI); c.op(W.I32_ADD); c.mem(ld); c.op(W.I32_OR); c.set(AX)
            else:
                c.get(SBASE[src_seg]); c.get(SI); c.op(W.I32_ADD); c.mem(ld); c.set(AX)
        elif kind == 'scas':
            c.get(AX)
            if size == 1: c.i32(0xFF); c.op(W.I32_AND)
            c.set(ta); c.get(ESB); c.get(DI); c.op(W.I32_ADD); c.mem(ld); c.set(tb)
        elif kind == 'cmps':
            c.get(SBASE[src_seg]); c.get(SI); c.op(W.I32_ADD); c.mem(ld); c.set(ta)
            c.get(ESB); c.get(DI); c.op(W.I32_ADD); c.mem(ld); c.set(tb)
        if kind in ('movs', 'lods', 'cmps'):
            c.get(SI); c.get(step); c.op(W.I32_ADD); c.i32(0xFFFF); c.op(W.I32_AND); c.set(SI)
        if kind in ('movs', 'stos', 'scas', 'cmps'):
            c.get(DI); c.get(step); c.op(W.I32_ADD); c.i32(0xFFFF); c.op(W.I32_AND); c.set(DI)
        if cmpk:
            c.i32(K_SUB8 if size == 1 else K_SUB16); c.set(FK); c.get(ta); c.set(FA); c.get(tb); c.set(FB)
            c.get(ta); c.get(tb); c.op(W.I32_SUB); c.tee(FR); c.i32(31); c.op(W.I32_SHR_U); c.set(LC)
        if rep:
            c.get(CX); c.i32(1); c.op(W.I32_SUB); c.i32(0xFFFF); c.op(W.I32_AND); c.set(CX)
            if cmpk:
                # repe: continue while equal; repne: while not equal
                c.get(FR); c.i32(0xFF if size == 1 else 0xFFFF); c.op(W.I32_AND); c.op(W.I32_EQZ)
                if repne: c.op(W.I32_EQZ)
                c.br_if(0); c.br(1)
            else:
                c.br(0)
            c.end(); c.end()
        if cmpk:
            # flags of a rep with CX=0 stay unchanged; liveness treats as defined - fine for compiler output
            self.cur_ins.kind_in = frozenset([K_SUB8 if size == 1 else K_SUB16])

    def i_movsb(self, ins, i, o): self._str(ins, 'movs', 1)
    def i_movsw(self, ins, i, o): self._str(ins, 'movs', 2)
    def i_stosb(self, ins, i, o): self._str(ins, 'stos', 1)
    def i_stosw(self, ins, i, o): self._str(ins, 'stos', 2)
    def i_lodsb(self, ins, i, o): self._str(ins, 'lods', 1)
    def i_lodsw(self, ins, i, o): self._str(ins, 'lods', 2)
    def i_scasb(self, ins, i, o): self._str(ins, 'scas', 1)
    def i_scasw(self, ins, i, o): self._str(ins, 'scas', 2)
    def i_cmpsb(self, ins, i, o): self._str(ins, 'cmps', 1)
    def i_cmpsw(self, ins, i, o): self._str(ins, 'cmps', 2)

    # ---------- x87 ----------
    def fpush(self, valfn):
        c = self.c; valfn(); c.call(self.ctx.helper('fpush'))

    def fst(self, k):
        """push st(k)"""
        self.c.i32(k); self.c.call(self.ctx.helper('fget'))

    def fset(self, k, valfn):
        c = self.c; c.i32(k); valfn(); c.call(self.ctx.helper('fset'))

    def fpop(self):
        self.c.call(self.ctx.helper('fpop'))

    def fmem_read(self, op, integer=False):
        c = self.c; sz = op.size
        self.addr(op)
        if integer:
            if sz == 2: c.mem(W.I32_LOAD16_S); c.op(W.F64_CONVERT_I32_S)
            elif sz == 4: c.mem(W.I32_LOAD); c.op(W.F64_CONVERT_I32_S)
            elif sz == 8: c.mem(W.I64_LOAD); c.op(W.F64_CONVERT_I64_S)
        else:
            if sz == 4: c.mem(W.F32_LOAD); c.op(W.F64_PROMOTE_F32)
            elif sz == 8: c.mem(W.F64_LOAD)
            elif sz == 10: c.call(self.ctx.helper('ld80'))
            else: raise Unsupported('fld size %d' % sz)

    def fmem_write(self, op, valfn, integer=False):
        c = self.c; sz = op.size
        self.addr(op)
        if integer:
            valfn(); c.call(self.ctx.helper('fround'))
            if sz == 2: c.op(W.I32_TRUNC_F64_S); c.mem(W.I32_STORE16)
            elif sz == 4: c.op(W.I32_TRUNC_F64_S); c.mem(W.I32_STORE)
            else: c.op(W.I64_TRUNC_F64_S); c.mem(W.I64_STORE)
        else:
            valfn()
            if sz == 4: c.op(W.F32_DEMOTE_F64); c.mem(W.F32_STORE)
            elif sz == 8: c.mem(W.F64_STORE)
            elif sz == 10: c.call(self.ctx.helper('st80'))
            else: raise Unsupported('fst size')

    def stidx(self, op):
        return op.reg - X.X86_REG_ST0

    def _farith(self, ins, o, wop, rev=False, pop=False, integer=False):
        c = self.c
        if len(o) == 0:
            # fxxxp with no operands = st(1) op st(0), pop
            a, b = 1, 0
            self.fset(1, lambda: (self.fst(1), self.fst(0), c.op(wop)) if not rev else (self.fst(0), self.fst(1), c.op(wop)))
            self.fpop(); c.op(W.DROP); return
        if len(o) == 1 and not pop:
            op = o[0]
            if op.type == X.X86_OP_MEM:
                self.fset(0, lambda: (self.fst(0), self.fmem_read(op, integer), c.op(wop)) if not rev else (self.fmem_read(op, integer), self.fst(0), c.op(wop)))
            else:
                k = self.stidx(op)
                self.fset(0, lambda: (self.fst(0), self.fst(k), c.op(wop)) if not rev else (self.fst(k), self.fst(0), c.op(wop)))
            return
        if pop and len(o) == 1:
            k = self.stidx(o[0])
            self.fset(k, lambda: (self.fst(k), self.fst(0), c.op(wop)) if not rev else (self.fst(0), self.fst(k), c.op(wop)))
            self.fpop(); c.op(W.DROP); return
        d, s = self.stidx(o[0]), self.stidx(o[1])
        self.fset(d, lambda: (self.fst(d), self.fst(s), c.op(wop)) if not rev else (self.fst(s), self.fst(d), c.op(wop)))
        if pop: self.fpop(); c.op(W.DROP)

    def i_fld(self, ins, i, o):
        op = o[0]
        if op.type == X.X86_OP_MEM: self.fpush(lambda: self.fmem_read(op))
        else:
            k = self.stidx(op); self.fpush(lambda: self.fst(k))
    def i_fild(self, ins, i, o): self.fpush(lambda: self.fmem_read(o[0], True))
    def i_fld1(self, ins, i, o): self.fpush(lambda: self.c.f64(1.0))
    def i_fldz(self, ins, i, o): self.fpush(lambda: self.c.f64(0.0))
    def i_fldpi(self, ins, i, o):
        import math; self.fpush(lambda: self.c.f64(math.pi))
    def i_fldl2e(self, ins, i, o):
        import math; self.fpush(lambda: self.c.f64(1 / math.log(2)))
    def i_fldln2(self, ins, i, o):
        import math; self.fpush(lambda: self.c.f64(math.log(2)))
    def i_fst(self, ins, i, o):
        op = o[0]
        if op.type == X.X86_OP_MEM: self.fmem_write(op, lambda: self.fst(0))
        else:
            k = self.stidx(op); self.fset(k, lambda: self.fst(0))
    def i_fstp(self, ins, i, o):
        self.i_fst(ins, i, o); self.fpop(); self.c.op(W.DROP)
    def i_fist(self, ins, i, o): self.fmem_write(o[0], lambda: self.fst(0), True)
    def i_fistp(self, ins, i, o): self.i_fist(ins, i, o); self.fpop(); self.c.op(W.DROP)
    def i_fadd(self, ins, i, o): self._farith(ins, o, W.F64_ADD)
    def i_faddp(self, ins, i, o): self._farith(ins, o, W.F64_ADD, pop=True)
    def i_fiadd(self, ins, i, o): self._farith(ins, o, W.F64_ADD, integer=True)
    def i_fmul(self, ins, i, o): self._farith(ins, o, W.F64_MUL)
    def i_fmulp(self, ins, i, o): self._farith(ins, o, W.F64_MUL, pop=True)
    def i_fimul(self, ins, i, o): self._farith(ins, o, W.F64_MUL, integer=True)
    def i_fsub(self, ins, i, o): self._farith(ins, o, W.F64_SUB)
    def i_fsubp(self, ins, i, o): self._farith(ins, o, W.F64_SUB, pop=True)
    def i_fisub(self, ins, i, o): self._farith(ins, o, W.F64_SUB, integer=True)
    def i_fsubr(self, ins, i, o): self._farith(ins, o, W.F64_SUB, rev=True)
    def i_fsubrp(self, ins, i, o): self._farith(ins, o, W.F64_SUB, rev=True, pop=True)
    def i_fisubr(self, ins, i, o): self._farith(ins, o, W.F64_SUB, rev=True, integer=True)
    def i_fdiv(self, ins, i, o): self._farith(ins, o, W.F64_DIV)
    def i_fdivp(self, ins, i, o): self._farith(ins, o, W.F64_DIV, pop=True)
    def i_fidiv(self, ins, i, o): self._farith(ins, o, W.F64_DIV, integer=True)
    def i_fdivr(self, ins, i, o): self._farith(ins, o, W.F64_DIV, rev=True)
    def i_fdivrp(self, ins, i, o): self._farith(ins, o, W.F64_DIV, rev=True, pop=True)
    def i_fidivr(self, ins, i, o): self._farith(ins, o, W.F64_DIV, rev=True, integer=True)
    def i_fchs(self, ins, i, o): self.fset(0, lambda: (self.fst(0), self.c.op(W.F64_NEG)))
    def i_fabs(self, ins, i, o): self.fset(0, lambda: (self.fst(0), self.c.op(W.F64_ABS)))
    def i_fsqrt(self, ins, i, o): self.fset(0, lambda: (self.fst(0), self.c.op(W.F64_SQRT)))
    def i_frndint(self, ins, i, o): self.fset(0, lambda: (self.fst(0), self.c.call(self.ctx.helper('fround'))))
    def i_fxch(self, ins, i, o):
        c = self.c; k = self.stidx(o[0]) if o else 1; f = F0
        self.fst(0); c.set(f); self.fset(0, lambda: self.fst(k)); self.fset(k, lambda: c.get(f))
    def _fcom(self, ins, o, pops, integer=False):
        c = self.c; f = F0
        if not o: self.fst(1)
        elif o[0].type == X.X86_OP_MEM: self.fmem_read(o[0], integer)
        else: self.fst(self.stidx(o[0]))
        c.set(f); self.fst(0); c.get(f); c.call(self.ctx.helper('fcom'))
        for _ in range(pops): self.fpop(); c.op(W.DROP)
    def i_fcom(self, ins, i, o): self._fcom(ins, o, 0)
    def i_fcomp(self, ins, i, o): self._fcom(ins, o, 1)
    def i_fcompp(self, ins, i, o): self._fcom(ins, o, 2)
    def i_ficom(self, ins, i, o): self._fcom(ins, o, 0, True)
    def i_ficomp(self, ins, i, o): self._fcom(ins, o, 1, True)
    def i_fucom(self, ins, i, o): self._fcom(ins, o, 0)
    def i_fucomp(self, ins, i, o): self._fcom(ins, o, 1)
    def i_fucompp(self, ins, i, o): self._fcom(ins, o, 2)
    def i_ftst(self, ins, i, o):
        c = self.c; self.fst(0); c.f64(0.0); c.call(self.ctx.helper('fcom'))
    def i_fxam(self, ins, i, o):
        self.c.call(self.ctx.helper('fxam'))
    def i_fnstsw(self, ins, i, o):
        c = self.c
        if o[0].type == X.X86_OP_REG: c.call(self.ctx.helper('fsw')); c.set(AX)
        else: self.write(o[0], lambda: c.call(self.ctx.helper('fsw')))
    i_fstsw = i_fnstsw
    def i_fnstcw(self, ins, i, o):
        self.write(o[0], lambda: (self.c.i32(0), self.c.mem(W.I32_LOAD, FPU_CW)))
    i_fstcw = i_fnstcw
    def i_fldcw(self, ins, i, o):
        c = self.c; t = self.t(); self.read(o[0]); c.set(t); c.i32(0); c.get(t); c.mem(W.I32_STORE, FPU_CW)
    def i_fnclex(self, ins, i, o):
        c = self.c; c.i32(0); c.i32(0); c.mem(W.I32_STORE, FPU_SW)
    i_fclex = i_fnclex
    def i_fninit(self, ins, i, o):
        c = self.c; c.i32(0); c.i32(0); c.mem(W.I32_STORE, FPU_TOP); c.i32(0); c.i32(0x37F); c.mem(W.I32_STORE, FPU_CW)
    i_finit = i_fninit
    def i_fdecstp(self, ins, i, o): self.c.call(self.ctx.helper('fdecstp'))
    def i_fincstp(self, ins, i, o): self.c.call(self.ctx.helper('fincstp'))
    def i_ffree(self, ins, i, o): pass
    def i_fscale(self, ins, i, o): self.c.call(self.ctx.helper('fscale'))
    def i_fprem(self, ins, i, o): self.c.call(self.ctx.helper('fprem'))
    def i_fxtract(self, ins, i, o): raise Unsupported('fxtract')
    def i_fptan(self, ins, i, o): raise Unsupported('fptan')
    def i_fpatan(self, ins, i, o): raise Unsupported('fpatan')
    def i_f2xm1(self, ins, i, o): self.c.call(self.ctx.helper('f2xm1'))
    def i_fyl2x(self, ins, i, o): self.c.call(self.ctx.helper('fyl2x'))
