"""Minimal, complete NE (16-bit Windows New Executable) parser.
Hand-written for this project; no third-party code. Used by the analysis
scripts and by the recompiler (tools/recomp)."""
import struct, sys, hashlib

RT_NAMES = {1:'CURSOR',2:'BITMAP',3:'ICON',4:'MENU',5:'DIALOG',6:'STRING',7:'FONTDIR',8:'FONT',
            9:'ACCELERATOR',10:'RCDATA',12:'GROUP_CURSOR',14:'GROUP_ICON',16:'VERSION'}

class Seg:
    def __init__(s, idx, off, length, flags, minalloc, shift):
        s.idx = idx; s.flags = flags
        s.file_off = off << shift
        s.length = length or (0x10000 if off else 0)
        s.minalloc = minalloc or 0x10000
        s.is_data = bool(flags & 1)
        s.has_relocs = bool(flags & 0x100)
        s.data = b''; s.relocs = []

class NE:
    def __init__(self, path):
        self.path = path
        self.raw = raw = open(path, 'rb').read()
        self.sha256 = hashlib.sha256(raw).hexdigest()
        assert raw[:2] == b'MZ'
        ne = struct.unpack_from('<I', raw, 0x3c)[0]
        assert raw[ne:ne+2] == b'NE', 'not NE'
        self.ne = ne
        h = struct.unpack_from('<2sBBHHIHHHHHHHHHHHHHHHHHIHHHBBHHHH', raw, ne)
        (_, self.linkver, self.linkrev, entoff, entlen, crc, self.flags, self.autodata,
         self.heap, self.stack, self.ip, self.cs, self.sp, self.ss, nseg, nmod, nrnamesz,
         segtab, rsrctab, rnametab, modtab, imptab, nrnametab, nmovent, align, nres,
         self.exetype, self.flags2, *_rest) = h
        self.expver = struct.unpack_from('<H', raw, ne+0x3e)[0]
        self.shift = align or 9
        # segments
        self.segs = []
        for i in range(nseg):
            off, length, fl, mina = struct.unpack_from('<HHHH', raw, ne+segtab+8*i)
            s = Seg(i+1, off, length, fl, mina, self.shift)
            if off:
                s.data = raw[s.file_off:s.file_off+s.length]
                if s.has_relocs:
                    p = s.file_off + s.length
                    n = struct.unpack_from('<H', raw, p)[0]; p += 2
                    for k in range(n):
                        atype, rtype, offs, a, b = struct.unpack_from('<BBHHH', raw, p+8*k)
                        s.relocs.append((atype, rtype, offs, a, b))
            self.segs.append(s)
        # module reference table
        self.modrefs = []
        for i in range(nmod):
            o = struct.unpack_from('<H', raw, ne+modtab+2*i)[0]
            self.modrefs.append(self._pstr(ne+imptab+o))
        self.imptab = ne+imptab
        # names
        self.resident = self._names(ne+rnametab)
        nrabs = nrnametab
        self.nonresident = self._names(nrabs) if nrnamesz else []
        self.modname = self.resident[0][0] if self.resident else ''
        # entry table
        self.entries = {}  # ordinal -> (seg, off, flags) seg 0xFE const
        p = ne+entoff; end = p+entlen; ordn = 1
        while p < end:
            cnt = raw[p]; 
            if cnt == 0: break
            ind = raw[p+1]; p += 2
            for k in range(cnt):
                if ind == 0: pass
                elif ind == 0xFF:
                    fl, _int3f, sg, of = struct.unpack_from('<BHBH', raw, p); p += 6
                    self.entries[ordn] = (sg, of, fl, 'movable')
                else:
                    fl, of = struct.unpack_from('<BH', raw, p); p += 3
                    self.entries[ordn] = (ind, of, fl, 'fixed')
                ordn += 1
        self.names_by_ord = {}
        for nm, o in self.resident[1:] + self.nonresident[1:]:
            self.names_by_ord[o] = nm
        # resources
        self.resources = []  # (type, id, file_off, length, flags)
        if rsrctab != rnametab:
            p = ne+rsrctab
            rshift = struct.unpack_from('<H', raw, p)[0]; p += 2
            while True:
                tid = struct.unpack_from('<H', raw, p)[0]
                if tid == 0: break
                cnt = struct.unpack_from('<H', raw, p+2)[0]; p += 8
                tname = RT_NAMES.get(tid & 0x7fff, tid & 0x7fff) if tid & 0x8000 else self._pstr(ne+rsrctab+tid)
                for k in range(cnt):
                    off, ln, fl, rid = struct.unpack_from('<HHHH', raw, p); p += 12
                    name = (rid & 0x7fff) if rid & 0x8000 else self._pstr(ne+rsrctab+rid)
                    self.resources.append((tname, name, off << rshift, ln << rshift, fl))
    def _pstr(self, p):
        n = self.raw[p]; return self.raw[p+1:p+1+n].decode('latin1')
    def _names(self, p):
        out = []
        while True:
            n = self.raw[p]
            if n == 0: break
            nm = self.raw[p+1:p+1+n].decode('latin1'); o = struct.unpack_from('<H', self.raw, p+1+n)[0]
            out.append((nm, o)); p += 3+n
        return out
    def imp_name(self, off):
        return self._pstr(self.imptab+off)

if __name__ == '__main__':
    for path in sys.argv[1:]:
        n = NE(path)
        print(f'== {path}  {n.modname}  sha256 {n.sha256}')
        print(f'  flags {n.flags:04x} exetype {n.exetype} expver {n.expver:04x} autodata {n.autodata} heap {n.heap:x} stack {n.stack:x} cs:ip {n.cs}:{n.ip:04x} ss:sp {n.ss}:{n.sp:04x}')
        print('  modrefs', n.modrefs)
        code = sum(s.length for s in n.segs if not s.is_data)
        print(f'  segs {len(n.segs)} code bytes {code} relocs {sum(len(s.relocs) for s in n.segs)} entries {len(n.entries)} resources {len(n.resources)}')
        from collections import Counter
        print('  rtypes', Counter(r[0] for r in n.resources))
