"""Build-time Win16 loader: places every segment of a program and its DLLs in one linear memory, assigns
LDT-style selectors, applies NE fixups exactly as the Windows 3.1 loader would, patches DLL export
prologues, and binds imports either to another module of the program (WANIM, the bitmap banks) or to a
host thunk.

Layout of the Wasm linear memory (all addresses are byte addresses):
  0x000100  register file (see REG_* below), FPU stack, flags
  0x010000  selector base table: u32 base per selector index (sel >> 3), 8192 entries
  0x018000  code map table: u32 address of the u16 offset->function map for each code selector
  0x020000  host scratch (64 KiB)
  0x030000  code maps (u16 per code byte)
  IMAGE_BASE  segments, 64 KiB each (code readable as data, as with CS: overrides and jump tables)
  heap      GlobalAlloc, grows upward (host-managed)
"""
import os, struct, sys

# (module, segment, offset, original bytes, replacement, reason). Listed in docs/adaptations.md.
# Y2K: MB4 formats the four-digit year of a date (scorebord, results file) as tm_year % 100 + 1900, so 2026 shows as
# 1926. `CWD; IDIV CX` becomes `MOV DX,AX; NOP`: DX = tm_year before the original `ADD DX,1900`. CX keeps 100 and AX is
# overwritten before it is read again, as after the division. The two-digit year (tm_year % 100) is unchanged.
GAME_FIXES = [
    ('MB4', 1, 0x16f9, '99f7f9', '8bd090', 'four-digit year (date format d...)'),
    ('MB4', 1, 0x1772, '99f7f9', '8bd090', 'four-digit year (date format y...)'),
    ('MB4', 1, 0x17e8, '99f7f9', '8bd090', 'four-digit year (other date formats)'),
    ('MB4', 1, 0x1f36, '99f7f9', '8bd090', 'four-digit year (date picture yyyy)'),
]
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, os.path.join(HERE, '..', '..', 'original-game-decompiled', 'scripts'))
from ne import NE                     # noqa: E402  (the decompilation package's NE parser)
from ne_relocs import sites           # noqa: E402

REGS = 0x100           # ax cx dx bx sp bp si di (i32 each)
REG_SEG = 0x120        # es cs ss ds (i32 each)
REG_SEGBASE = 0x130    # bases of es cs ss ds
REG_FLAGS = 0x140      # materialised FLAGS word at call boundaries
REG_DF = 0x144         # direction flag 0/1
FPU_TOP = 0x148
FPU_CW = 0x14C
FPU_SW = 0x150
FPU_ST = 0x160         # 8 x f64
SELTAB = 0x10000
CODEMAPTAB = 0x18000
SCRATCH = 0x20000
CODEMAPS = 0x30000
FIRST_SEL_INDEX = 0x20
THUNK_SEL = (0x1F << 3) | 7          # far pointers to host functions: THUNK_SEL:(4*thunk id)
HOSTRET_SEL = (0x1E << 3) | 7        # return address the host pushes before calling back into the game

# KERNEL constant entries (entry table segment 0xFE in KRNL386): values for Windows 3.1 enhanced mode on a 386 with FPU
KERNEL_CONSTANTS = {113: 3, 114: 8, 178: 0x0001 | 0x0004 | 0x0020 | 0x0400}   # __AHSHIFT, __AHINCR, __WINFLAGS


class Program:
    """modules: list of (name, path). The first is the task's executable."""

    def __init__(self, modules, mem_base=0x400000):
        self.mods = []
        self.by_name = {}
        self.sel_next = FIRST_SEL_INDEX
        self.addr = mem_base
        self.thunks = []          # (dll, ordinal_or_name)
        self.thunk_ids = {}
        self.segs = {}            # (modname, segno) -> dict(sel, base, size, code, data)
        for name, path in modules:
            n = NE(path)
            m = dict(name=n.modname.upper(), file=os.path.basename(path).upper(), path=path, ne=n, sha256=n.sha256)
            self.mods.append(m); self.by_name[m['name']] = m
            for s in n.segs:
                sel = (self.sel_next << 3) | 7; self.sel_next += 1
                size = 0x10000
                buf = bytearray(size)
                buf[:len(s.data)] = s.data
                self.segs[(m['name'], s.idx)] = dict(sel=sel, base=self.addr, size=size, code=not s.is_data and len(s.data) > 0, data=buf, length=s.length)
                self.addr += size
            m['dgroup_sel'] = self.segs[(m['name'], n.autodata)]['sel'] if n.autodata else 0
        self.heap_base = (self.addr + 0xFFFF) & ~0xFFFF
        for m in self.mods: self._fixups(m)
        for m in self.mods: self._patch_dll_prologues(m)
        self._game_fixes()

    def _game_fixes(self):
        """Fixes to bugs in the original code (AGENTS.md: inherited defects are fixed unless that would change intended
        mechanics). Applied to the loaded image before translation, never to the files; the original bytes are checked."""
        self.fixes = []
        for mod, seg, off, old, new, why in GAME_FIXES:
            if (mod, seg) not in self.segs: continue
            buf = self.segs[(mod, seg)]['data']
            old, new = bytes.fromhex(old), bytes.fromhex(new)
            if bytes(buf[off:off + len(old)]) != old:
                raise ValueError('game fix %s %d:%04x: expected %s, found %s' % (mod, seg, off, old.hex(), bytes(buf[off:off + len(old)]).hex()))
            buf[off:off + len(new)] = new
            self.fixes.append('%s %d:%04x %s' % (mod, seg, off, why))

    def sel_of(self, mod, seg): return self.segs[(mod, seg)]['sel']

    def thunk(self, dll, which):
        k = (dll, which)
        if k not in self.thunk_ids:
            self.thunk_ids[k] = len(self.thunks); self.thunks.append(k)
        return self.thunk_ids[k]

    def resolve_import(self, dll, which):
        """-> ('internal', mod, seg, off) | ('host', thunk_id) | ('const', value)"""
        t = self.by_name.get(dll)
        if t is not None:
            n = t['ne']; o = which
            if isinstance(which, str):
                o = next((k for k, v in n.names_by_ord.items() if v.upper() == which.upper()), None)
            e = n.entries.get(o)
            if e is None: raise KeyError('%s has no entry %s' % (dll, which))
            return ('internal', t['name'], e[0], e[1])
        if dll == 'KERNEL' and which in KERNEL_CONSTANTS:
            return ('const', KERNEL_CONSTANTS[which])
        return ('host', self.thunk(dll, which))

    def _fixups(self, m):
        n = m['ne']; name = m['name']
        for seg, off, atype, kind, tgt, additive in sites(n):
            buf = self.segs[(name, seg)]['data']
            if kind == 'internal':
                if tgt[0] == 'movable':
                    e = n.entries[tgt[1]]; tseg, toff = e[0], e[1]
                else:
                    tseg, toff = tgt
                if tseg == 0xFE: sel, val = 0, toff
                else: sel, val = self.sel_of(name, tseg), toff
            elif kind in ('ordinal', 'name'):
                r = self.resolve_import(tgt[0], tgt[1])
                if r[0] == 'internal': sel, val = self.sel_of(r[1], r[2]), r[3]
                elif r[0] == 'host': sel, val = THUNK_SEL, 4 * r[1]
                else: sel, val = 0, r[1]
            else:   # OSFIXUP (x87 emulation): leave the real FPU instruction bytes, as Windows does with a coprocessor
                continue
            def put16(p, v):
                if additive: v = (v + struct.unpack_from('<H', buf, p)[0]) & 0xFFFF
                struct.pack_into('<H', buf, p, v & 0xFFFF)
            if atype == 0: buf[off] = (val + (buf[off] if additive else 0)) & 0xFF
            elif atype == 2: put16(off, sel)
            elif atype == 5: put16(off, val)
            elif atype == 3: put16(off, val); struct.pack_into('<H', buf, off + 2, sel)
            else: raise NotImplementedError('fixup type %d in %s %d:%04x' % (atype, name, seg, off))

    def _patch_dll_prologues(self, m):
        """Windows patches exported far functions of a DLL with shared data: `push ds; pop ax` (1E 58) or
        `mov ax,ds` (8C D8) followed by `nop` becomes `mov ax, DGROUP`."""
        n = m['ne']
        if not (n.flags & 0x8000) or not m['dgroup_sel']: return
        for o, (sg, of, fl, kind) in n.entries.items():
            if sg == 0xFE or not (fl & 2): continue
            buf = self.segs[(m['name'], sg)]['data']
            if buf[of:of+3] in (b'\x1e\x58\x90', b'\x8c\xd8\x90'):
                buf[of] = 0xB8; struct.pack_into('<H', buf, of + 1, m['dgroup_sel'])
