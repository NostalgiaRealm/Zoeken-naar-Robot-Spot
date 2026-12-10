// KERNEL (and the DOS services it passes through): task start, memory, modules, resources, profile files,
// files and strings. Behaviour follows the Windows 3.1 SDK documentation; where the game depends on a detail,
// the Wine reference run (validation/reference-wine) is the evidence used.
import { AX, CX, DX, BX, SP, BP, SI, DI, ES, CS, SS, DS } from './cpu.js';
import { GameExit, hex4, CP1252, toCP1252 } from './machine16.js';
import { dosNow } from './vfs16.js';

const RT = { 1: 'CURSOR', 2: 'BITMAP', 3: 'ICON', 4: 'MENU', 5: 'DIALOG', 6: 'STRING', 7: 'FONTDIR', 8: 'FONT', 9: 'ACCELERATOR',
  10: 'RCDATA', 12: 'GROUP_CURSOR', 14: 'GROUP_ICON', 16: 'VERSION' };

export function installKernel(m, sys) {
  const H = m.handlers;
  const vfs = sys.vfs;
  m.dos = { files: new Map(), nextHandle: 5, dta: 0, cwd: 'D:\\', drive: 'D', vectors: new Map(), find: null };

  // ---------------- task start ----------------
  m.startTask = function (cmdline = '') {
    const exe = m.modules[0];
    const psp = m.globalAlloc(0x40, 0x100);
    const env = m.globalAlloc(0x40, 0x100);
    const envStr = 'PATH=C:\\WINDOWS;C:\\WINDOWS\\SYSTEM;D:\\\0COMSPEC=C:\\COMMAND.COM\0TEMP=C:\\WINDOWS\\TEMP\0\0\x01\0' + exe.path + '\0';
    m.putBytes((env | 0) << 16, Uint8Array.from(envStr, c => c.charCodeAt(0)));
    m.wr16((psp << 16) | 0x2c, env);
    m.wr16((psp << 16), 0x20cd);
    m.wr8((psp << 16) | 0x80, cmdline.length);
    // lpCmdLine (InitTask ES:BX = PSP:0081) is a NUL-terminated string for WinMain; the DOS CR follows the NUL
    m.putBytes(((psp << 16) | 0x81) >>> 0, Uint8Array.from(cmdline + '\0\r', c => c.charCodeAt(0)));
    m.task = { psp, env, dgroup: exe.dgroup, hInstance: exe.dgroup - 1, hTask: m.globalAlloc(0x40, 0x200), cmdline, module: exe };
    for (const mod of m.modules) { mod.hInstance = mod.dgroup ? mod.dgroup - 1 : moduleDb(mod); mod.hModule = moduleDb(mod); }
    // implicitly linked DLLs first (WANIM), as Windows does while loading the task
    for (const mod of m.modules.slice(1)) if (exe.modrefs.includes(mod.name)) initDll(mod);
    // the task: registers as the loader leaves them for the startup code (which calls InitTask)
    const dgSeg = exe.segs.find(s => s.seg === exe.autodata);
    const sp0 = exe.ss_sp[1] || ((dgSeg.minalloc + exe.stack) & 0xfffe);
    m.task.sp0 = sp0;
    const cs = exe.segs.find(s => s.seg === exe.cs_ip[0]).sel;
    m.setSreg(SS, exe.dgroup); m.setSreg(DS, exe.dgroup); m.setSreg(ES, psp);
    m.setReg(SP, sp0); m.setReg(BP, 0); m.setReg(AX, 0); m.setReg(BX, exe.stack); m.setReg(CX, exe.heap);
    m.setReg(DX, 0); m.setReg(SI, 0); m.setReg(DI, m.task.hInstance);
    m.u8[0x144] = 0;
    exe.loaded = true; exe.usage = 1;
    m.ex.callfar(cs, exe.cs_ip[1]);
    throw new Error('startup code returned');
  };
  function moduleDb(mod) {
    if (!mod.db) { mod.db = m.globalAlloc(0x40, 0x40); m.putBytes(mod.db << 16, Uint8Array.from('NE', c => c.charCodeAt(0))); }
    return mod.db;
  }
  function initDll(mod) {
    if (mod.loaded) { mod.usage++; return mod.hInstance; }
    mod.loaded = true; mod.usage = 1;
    const [seg, ip] = mod.cs_ip;
    if (!seg) return mod.hInstance;
    const cs = mod.segs.find(s => s.seg === seg).sel;
    // LibEntry: DI = hInstance, DS = DGROUP, CX = heap size, ES:SI = command line
    const save = m.u8.slice(0x100, 0x150);
    try {
      m.setReg(DI, mod.hInstance); m.setReg(CX, mod.heap); m.setReg(SI, 0); m.setSreg(ES, 0);
      m.callFar(cs, ip, [], { ds: mod.dgroup, ax: mod.dgroup });
    } finally { const ax = m.reg(AX); m.u8.set(save, 0x100); m.setReg(AX, ax); }
    return mod.hInstance;
  }
  m.initDll = initDll;
  m.moduleOf = function (h) {
    h &= 0xffff;
    return m.modules.find(x => x.hInstance === h || x.hModule === h || x.dgroup === h || (x.hInstance | 1) === (h | 1)) || null;
  };

  H['KERNEL.InitTask'] = function () {
    const ds = m.sreg(DS); const stack = m.reg(BX);
    const sp = m.reg(SP) + 4;                  // caller's SP after the far call returns
    const top = (m.task.sp0 - stack) & 0xffff;
    // INSTANCEDATA at DS:0
    m.wr16((ds << 16) | 0x0a, top + 150); m.wr16((ds << 16) | 0x0c, m.task.sp0); m.wr16((ds << 16) | 0x0e, m.task.sp0);
    m.localInit(ds, m.task.sp0, 0xfff0);
    m.setReg(AX, 1); m.setReg(BX, 0x81);   // ES:BX = command line text (PSP:0081, after the length byte)
    m.setReg(CX, top + 150); m.setReg(DX, sys.nCmdShow ?? 1);
    m.setReg(SI, 0); m.setReg(DI, m.task.hInstance); m.setSreg(ES, m.task.psp);
    void sp;
  };
  H['KERNEL.WaitEvent'] = () => 0;
  H['KERNEL.GetVersion'] = () => 0x05000a03;       // Windows 3.10 on MS-DOS 5.0 (the ready-to-play install)
  H['KERNEL.GetCurrentTask'] = () => m.task.hTask;
  H['KERNEL.SetErrorMode'] = mode => { const o = m.errorMode || 0; m.errorMode = mode; return o; };
  H['KERNEL.GetDOSEnvironment'] = () => (m.task.env << 16) >>> 0;
  H['KERNEL.IsDBCSLeadByte'] = () => 0;
  H['KERNEL.FatalAppExit'] = (a, msg) => { throw new Error('FatalAppExit: ' + m.str(msg)); };
  H['KERNEL.FatalExit'] = code => { throw new Error('FatalExit ' + code); };
  H['KERNEL.Catch'] = function () { m.kCatch(); };
  H['KERNEL.Throw'] = function () { m.kThrow(); };

  // ---------------- memory ----------------
  H['KERNEL.GlobalAlloc'] = (flags, size) => m.globalAlloc(flags, size);
  H['KERNEL.GlobalReAlloc'] = (h, size, flags) => m.globalReAlloc(h, size, flags);
  H['KERNEL.GlobalFree'] = h => m.globalFree(h);
  H['KERNEL.GlobalLock'] = h => { const s = m.gsel(h); const g = m.globals.get(s); if (!g) return 0; g.lock++; return (s << 16) >>> 0; };
  H['KERNEL.GlobalUnlock'] = h => { const g = m.globals.get(m.gsel(h)); if (g && g.lock) g.lock--; return g ? g.lock : 0; };
  H['KERNEL.GlobalSize'] = h => m.globalSize(h);
  H['KERNEL.GlobalCompact'] = () => 0x00f00000;
  H['KERNEL.LockSegment'] = s => s === 0xffff ? m.sreg(DS) : s;
  H['KERNEL.UnlockSegment'] = s => s;
  H['KERNEL.LocalInit'] = (seg, start, end) => {
    seg = seg || m.sreg(DS);
    if (!start) {   // heap of 'end' bytes after the segment's data (DLLs: LocalInit(0, 0, cbHeap))
      const own = m.modules.find(x => x.dgroup === (seg | 7));
      const segInfo = own && own.segs.find(s => s.sel === own.dgroup);
      start = segInfo ? segInfo.minalloc : 0x100; end = Math.min(0xfff0, start + Math.max(end, 0x100) + 0x8000);
    }
    return m.localInit(seg, start, end);
  };
  H['KERNEL.LocalAlloc'] = (flags, size) => {
    const ds = m.sreg(DS); const off = m.localHeap(ds).alloc(size);
    if (off) m.u8.fill(0, m.linOf(ds, off), m.linOf(ds, off) + size);
    return off;
  };
  H['KERNEL.LocalReAlloc'] = (h, size, flags) => {
    const ds = m.sreg(DS); const heap = m.localHeap(ds);
    if (flags & 0x80) return h;
    const old = heap.size(h); if (!old) return 0;
    if (size <= old) return h;
    const n = heap.alloc(size); if (!n) return 0;
    m.u8.copyWithin(m.linOf(ds, n), m.linOf(ds, h), m.linOf(ds, h) + old);
    m.u8.fill(0, m.linOf(ds, n) + old, m.linOf(ds, n) + size);
    heap.release(h); return n;
  };
  H['KERNEL.LocalFree'] = h => (m.localHeap(m.sreg(DS)).release(h) ? 0 : h);
  H['KERNEL.LocalLock'] = h => h ? ((m.sreg(DS) << 16) | h) >>> 0 : 0;
  H['KERNEL.LocalUnlock'] = () => 0;
  H['KERNEL.LocalSize'] = h => m.localHeap(m.sreg(DS)).size(h);

  // ---------------- modules ----------------
  function findModuleByName(name) {
    const base = name.replace(/^.*[\\/:]/, '').replace(/\.[^.]*$/, '').toUpperCase();
    return m.modules.find(x => x.name === base || x.file.replace(/\.[^.]*$/, '') === base);
  }
  H['KERNEL.LoadModule'] = (name, params) => {
    const s = m.str(name); const mod = findModuleByName(s);
    if (mod && !mod.exe) return initDll(mod);
    if (/\.EXE$/i.test(s) || !mod) return sys.winExec(s, '', 1, m) ;
    return 2;
  };
  H['KERNEL.FreeModule'] = h => { const mod = m.moduleOf(h); if (mod && mod.usage) mod.usage--; return 1; };
  H['KERNEL.GetModuleUsage'] = h => { const mod = m.moduleOf(h); return mod ? mod.usage : 0; };
  H['KERNEL.GetModuleHandle'] = name => {
    if ((name >>> 16) === 0) { const mod = m.moduleOf(name & 0xffff); return mod ? mod.hModule : 0; }
    const mod = findModuleByName(m.str(name)); return mod && mod.loaded ? mod.hModule : 0;
  };
  H['KERNEL.GetModuleFileName'] = (h, buf, n) => {
    const mod = m.moduleOf(h) || m.modules[0];
    return m.putStr(buf, 'D:\\' + mod.file, n);
  };
  H['KERNEL.GetProcAddress'] = (h, name) => {
    const mod = m.moduleOf(h); if (!mod) return 0;
    let ord = name >>> 16 ? null : name & 0xffff;
    if (ord === null) { const s = m.str(name).toUpperCase(); for (const [o, n] of Object.entries(mod.names)) if (n.toUpperCase() === s) ord = +o; }
    const e = mod.entries[ord]; if (!e) return 0;
    const seg = mod.segs.find(s => s.seg === e[0]); return seg ? ((seg.sel << 16) | e[1]) >>> 0 : 0;
  };
  H['KERNEL.WinExec'] = (cmd, show) => sys.winExec(m.str(cmd), '', show, m);

  // ---------------- resources (read from the original module files) ----------------
  m.resTable = [null];
  function resName(fp) {
    if ((fp >>> 16) === 0) return fp & 0xffff;
    const s = m.str(fp); return s[0] === '#' ? parseInt(s.slice(1), 10) : s.toUpperCase();
  }
  m.findResource = function (mod, name, type) {
    // integer ids: the NE table stores id | 0x8000 and Windows matches (id | 0x8000), so 0xA03D finds WAVE 8253
    if (typeof type === 'number') type &= 0x7fff;
    const tname = typeof type === 'number' ? (RT[type] || String(type)) : type;
    const want = typeof name === 'number' ? name & 0x7fff : name;
    const idx = mod.resources.findIndex(r => r[0] === tname && (typeof want === 'number' ? (r[1] & 0x7fff) === want : String(r[1]).toUpperCase() === want));
    if (idx < 0) return 0;
    // one HRSRC per resource, as in Windows (a handle into the module's resource table): a new entry per call grew
    // without bound (~15k/h of play) and would pass the 16-bit handle range after a few hours
    if (!mod.hrsrc) mod.hrsrc = new Map();
    let h = mod.hrsrc.get(idx);
    if (!h) { m.resTable.push({ mod, res: mod.resources[idx] }); h = m.resTable.length - 1; mod.hrsrc.set(idx, h); }
    return h;
  };
  m.resourceBytes = function (hres) {
    const e = m.resTable[hres]; if (!e) return null;
    const file = vfs.read('D:\\' + e.mod.file);
    return file.subarray(e.res[2], e.res[2] + e.res[3]);
  };
  /** resource bytes by module handle + name + type (for USER/GDI loaders) */
  m.loadResourceData = function (h, name, type) {
    const mod = m.moduleOf(h) || m.modules[0];
    const hr = m.findResource(mod, typeof name === 'number' ? name : name, type);
    return hr ? m.resourceBytes(hr) : null;
  };
  m.resName = resName;
  H['KERNEL.FindResource'] = (h, name, type) => {
    const mod = m.moduleOf(h); if (!mod) return 0;
    return m.findResource(mod, resName(name), resName(type));
  };
  H['KERNEL.LoadResource'] = (h, hres) => {
    const d = m.resourceBytes(hres); if (!d) return 0;
    const g = m.globalAlloc(0x2, d.length);
    m.putBytes((m.gsel(g) << 16) >>> 0, d);
    m.resTable[hres].global = g;
    return g;
  };
  H['KERNEL.LockResource'] = h => { const s = m.gsel(h); return s ? (s << 16) >>> 0 : 0; };
  H['KERNEL.FreeResource'] = h => { m.globalFree(h); return 0; };

  // ---------------- profile (INI) files ----------------
  const iniPath = f => vfs.norm(/[\\:]/.test(f) ? f : 'C:\\WINDOWS\\' + f, 'C:\\WINDOWS\\');
  function iniRead(file) {
    const d = vfs.read(iniPath(file)); const out = [];
    if (!d) return out;
    let cur = null;
    for (const line of decode(d).split(/\r?\n/)) {
      const t = line.trim();
      if (t.startsWith('[')) { cur = { name: t.slice(1, t.indexOf(']') < 0 ? undefined : t.indexOf(']')), keys: [] }; out.push(cur); }
      else if (cur && t && !t.startsWith(';')) {
        const i = line.indexOf('=');
        if (i >= 0) cur.keys.push([line.slice(0, i).trim(), line.slice(i + 1).trim()]);
        else cur.keys.push([t, null]);
      }
    }
    return out;
  }
  function iniWrite(file, secs) {
    let s = '';
    for (const sec of secs) { s += '[' + sec.name + ']\r\n'; for (const [k, v] of sec.keys) s += v === null ? k + '\r\n' : k + '=' + v + '\r\n'; s += '\r\n'; }
    vfs.write(iniPath(file), encode(s));
  }
  const ieq = (a, b) => a.toUpperCase() === b.toUpperCase();
  function getString(file, app, key, def, buf, size) {
    const secs = iniRead(file);
    let res;
    if (!app) res = secs.map(s => s.name).join('\0') + '\0';
    else {
      const sec = secs.find(s => ieq(s.name, app));
      if (!key) res = sec ? sec.keys.filter(k => k[1] !== null).map(k => k[0]).join('\0') + '\0' : '\0';
      else { const kv = sec && sec.keys.find(k => ieq(k[0], key)); res = kv ? kv[1] : def; }
    }
    if (!app || !key) {   // double-NUL list
      const n = Math.min(res.length, size - 1);
      m.putBytes(buf, encode(res.slice(0, n) + '\0'));
      return Math.max(0, n - 1);
    }
    return m.putStr(buf, res, size);
  }
  function getInt(file, app, key, def) {
    const secs = iniRead(file); const sec = secs.find(s => ieq(s.name, app));
    const kv = sec && sec.keys.find(k => ieq(k[0], key));
    if (!kv || kv[1] === null) return def & 0xffff;
    const mm = /^\s*(-?\d+)/.exec(kv[1]); return mm ? (+mm[1]) & 0xffff : 0;
  }
  function writeString(file, app, key, val) {
    const secs = iniRead(file);
    let sec = secs.find(s => ieq(s.name, app));
    if (!sec) { if (key === null) return 1; sec = { name: app, keys: [] }; secs.push(sec); }
    if (key === null) secs.splice(secs.indexOf(sec), 1);
    else if (val === null) sec.keys = sec.keys.filter(k => !ieq(k[0], key));
    else { const kv = sec.keys.find(k => ieq(k[0], key)); if (kv) kv[1] = val; else sec.keys.push([key, val]); }
    iniWrite(file, secs); return 1;
  }
  H['KERNEL.GetPrivateProfileString'] = (app, key, def, buf, size, file) =>
    getString(m.str(file), m.str(app), m.str(key), m.str(def) ?? '', buf, size);
  H['KERNEL.GetProfileString'] = (app, key, def, buf, size) => getString('WIN.INI', m.str(app), m.str(key), m.str(def) ?? '', buf, size);
  H['KERNEL.GetPrivateProfileInt'] = (app, key, def, file) => getInt(m.str(file), m.str(app), m.str(key), def);
  H['KERNEL.GetProfileInt'] = (app, key, def) => getInt('WIN.INI', m.str(app), m.str(key), def);
  H['KERNEL.WritePrivateProfileString'] = (app, key, val, file) => writeString(m.str(file), m.str(app), m.str(key), m.str(val));

  // ---------------- strings ----------------
  H['KERNEL.lstrlen'] = p => p ? m.str(p).length : 0;
  H['KERNEL.lstrcpy'] = (d, s) => { const a = m.lin(s); let n = 0; while (m.u8[a + n]) n++; m.u8.copyWithin(m.lin(d), a, a + n + 1); return d; };
  H['KERNEL.lstrcat'] = (d, s) => { const t = m.str(d).length; m.putStr(d + t, m.str(s)); return d; };

  // ---------------- files ----------------
  function dosErr(code) { m.setReg(AX, code); m.cpu.setCF(1); }
  function ok() { m.cpu.setCF(0); }
  const path = p => vfs.norm(p, m.dos.cwd);
  function openFile(p, mode, create) {
    const st = vfs.stat(p);
    if (!st && !create) return -2;
    if (create && !vfs.writable(p)) return -5;
    if ((mode & 3) && !vfs.writable(p)) return -5;
    const data = create ? new Uint8Array(0) : vfs.read(p);
    const h = m.dos.nextHandle++;
    m.dos.files.set(h, { path: p, data, len: data.length, pos: 0, mode: create ? 2 : mode & 3, dirty: create, time: st ? st.time : dosNow() });
    return h;
  }
  function closeFile(h) {
    const f = m.dos.files.get(h); if (!f) return false;
    if (f.dirty) vfs.write(f.path, f.data.slice(0, f.len));
    m.dos.files.delete(h); return true;
  }
  function readFile(h, n) {
    const f = m.dos.files.get(h); if (!f) return null;
    const c = Math.max(0, Math.min(n, f.len - f.pos)); const d = f.data.subarray(f.pos, f.pos + c); f.pos += c; return d;
  }
  function writeFile(h, bytes) {
    const f = m.dos.files.get(h); if (!f) return -6;
    if (!(f.mode & 3)) return -5;
    if (bytes.length === 0) { f.len = f.pos; f.dirty = true; return 0; }   // write 0 bytes truncates
    const end = f.pos + bytes.length;
    if (end > f.data.length) { const n = new Uint8Array(Math.max(end, f.data.length * 2)); n.set(f.data.subarray(0, f.len)); f.data = n; }
    f.data.set(bytes, f.pos); f.pos = end; f.len = Math.max(f.len, end); f.dirty = true;
    return bytes.length;
  }
  m.dosFiles = { openFile, closeFile, readFile, writeFile, path };

  H['KERNEL.OpenFile'] = (name, ofs, style) => {
    const p = path(m.str(name));
    // OFSTRUCT: cBytes, fFixedDisk, nErrCode, reserved[4], szPathName[128]
    m.wr8(ofs, 136); m.wr8(ofs + 1, p[0] === 'C' ? 1 : 0); m.wr16(ofs + 2, 0);
    if (!(style & 0x4000) || true) m.putStr(ofs + 8, p, 128);
    if (style & 0x0200) {           // OF_DELETE
      const r = vfs.remove(p); if (!r) { m.wr16(ofs + 2, 2); return 0xffff; } return 1;
    }
    if (style & 0x0100) {           // OF_PARSE
      return 0;
    }
    const create = !!(style & 0x1000);
    const h = openFile(p, style & 3, create);
    if (h < 0) { m.wr16(ofs + 2, -h); return 0xffff; }
    if (style & 0x4000) { closeFile(h); return 1; }   // OF_EXIST
    return h;
  };

  // INT 21h (DOS3Call and direct INT 21h)
  H['KERNEL.DOS3Call'] = function () { int21(); };
  H['INT21'] = function () { int21(); };
  function dsdx() { return ((m.sreg(DS) << 16) | m.reg(DX)) >>> 0; }
  function int21() {
    const ax = m.reg(AX), ah = ax >> 8, al = ax & 0xff;
    switch (ah) {
      case 0x0e: m.dos.drive = String.fromCharCode(65 + (m.reg(DX) & 0xff)); m.dos.cwd = m.dos.drive + ':\\'; m.setReg(AX, (ax & 0xff00) | 26); ok(); return;
      case 0x19: m.setReg(AX, (ax & 0xff00) | (m.dos.cwd.charCodeAt(0) - 65)); ok(); return;
      case 0x1a: m.dos.dta = dsdx(); ok(); return;
      case 0x2f: { const d = m.dos.dta || ((m.task.psp << 16) | 0x80) >>> 0; m.setSreg(ES, d >>> 16); m.setReg(BX, d & 0xffff); ok(); return; }
      case 0x2a: { const t = new Date(); m.setReg(CX, t.getFullYear()); m.setReg(DX, ((t.getMonth() + 1) << 8) | t.getDate()); m.setReg(AX, (ax & 0xff00) | t.getDay()); ok(); return; }
      case 0x2c: { const t = new Date(); m.setReg(CX, (t.getHours() << 8) | t.getMinutes()); m.setReg(DX, (t.getSeconds() << 8) | Math.floor(t.getMilliseconds() / 10)); ok(); return; }
      case 0x30: m.setReg(AX, 0x0005); m.setReg(BX, 0); m.setReg(CX, 0); ok(); return;          // MS-DOS 5.0
      case 0x33: m.setReg(DX, m.reg(DX) & 0xff00); ok(); return;
      case 0x35: { const v = m.dos.vectors.get(al) || 0; m.setSreg(ES, v >>> 16); m.setReg(BX, v & 0xffff); ok(); return; }
      case 0x25: m.dos.vectors.set(al, dsdx()); ok(); return;
      case 0x36: m.setReg(AX, 64); m.setReg(BX, 0x7000); m.setReg(CX, 512); m.setReg(DX, 0xffff); ok(); return;
      case 0x39: vfs.mkdir(path(m.str(dsdx()))); ok(); return;
      case 0x3b: { const p = path(m.str(dsdx())); if (!vfs.isDir(p)) return dosErr(3); m.dos.cwd = p; ok(); return; }
      case 0x3c: case 0x5b: {
        const p = path(m.str(dsdx()));
        if (ah === 0x5b && vfs.exists(p)) return dosErr(80);
        const h = openFile(p, 2, true); if (h < 0) return dosErr(-h);
        m.setReg(AX, h); ok(); return;
      }
      case 0x3d: { const h = openFile(path(m.str(dsdx())), al & 3, false); if (h < 0) return dosErr(-h); m.setReg(AX, h); ok(); return; }
      case 0x3e: { const h = m.reg(BX); if (h < 5) { ok(); return; } if (!closeFile(h)) return dosErr(6); ok(); return; }
      case 0x3f: {
        const h = m.reg(BX); const n = m.reg(CX);
        if (h < 5) { m.setReg(AX, 0); ok(); return; }
        const d = readFile(h, n); if (!d) return dosErr(6);
        m.putBytes(dsdx(), d); m.setReg(AX, d.length); ok(); return;
      }
      case 0x40: {
        const h = m.reg(BX); const n = m.reg(CX);
        if (h < 5) { m.setReg(AX, n); ok(); return; }
        const r = writeFile(h, m.bytes(dsdx(), n).slice()); if (r < 0) return dosErr(-r);
        m.setReg(AX, r); ok(); return;
      }
      case 0x41: { const p = path(m.str(dsdx())); if (!vfs.writable(p)) return dosErr(5); if (!vfs.remove(p)) return dosErr(2); ok(); return; }
      case 0x42: {
        const f = m.dos.files.get(m.reg(BX)); if (!f) return dosErr(6);
        const off = ((m.reg(CX) << 16) | m.reg(DX)) | 0;
        const np = al === 0 ? off >>> 0 : al === 1 ? f.pos + off : f.len + off;
        if (np < 0) return dosErr(0x19);
        f.pos = np; m.setReg(AX, np & 0xffff); m.setReg(DX, (np >>> 16) & 0xffff); ok(); return;
      }
      case 0x43: {
        const p = path(m.str(dsdx()));
        if (al === 0) { if (vfs.isDir(p)) { m.setReg(CX, 0x10); ok(); return; } const st = vfs.stat(p); if (!st) return dosErr(2); m.setReg(CX, st.ro ? 0x21 : 0x20); ok(); return; }
        ok(); return;
      }
      case 0x44: {
        if (al === 0x00) { const h = m.reg(BX); m.setReg(DX, h < 5 ? 0x80d3 : 0x0002); ok(); return; }
        if (al === 0x08) { m.setReg(AX, 1); ok(); return; }
        if (al === 0x09) { m.setReg(DX, 0); ok(); return; }
        return dosErr(1);
      }
      case 0x45: case 0x46: return dosErr(4);
      case 0x47: { const d = (m.reg(DX) & 0xff) ? String.fromCharCode(64 + (m.reg(DX) & 0xff)) : m.dos.cwd[0]; const c = m.dos.cwd[0] === d ? m.dos.cwd.slice(3) : ''; m.putStr(((m.sreg(DS) << 16) | m.reg(SI)) >>> 0, c, 64); ok(); return; }
      case 0x4c: throw new GameExit(al);
      case 0x4e: {
        const p = path(m.str(dsdx())); const list = vfs.list(p, m.reg(CX));
        m.dos.find = { list, i: 0 }; return findNext();
      }
      case 0x4f: return findNext();
      case 0x56: {
        const a = path(m.str(dsdx())), b = path(m.str(((m.sreg(ES) << 16) | m.reg(DI)) >>> 0));
        const d = vfs.read(a); if (!d) return dosErr(2); if (!vfs.writable(a) || !vfs.writable(b)) return dosErr(5);
        vfs.write(b, d.slice()); vfs.remove(a); ok(); return;
      }
      case 0x57: {
        const f = m.dos.files.get(m.reg(BX)); if (!f) return dosErr(6);
        if (al === 0) { m.setReg(CX, f.time & 0xffff); m.setReg(DX, f.time >>> 16); } else { f.time = ((m.reg(DX) << 16) | m.reg(CX)) >>> 0; }
        ok(); return;
      }
      case 0x59: m.setReg(AX, m.lastDosError || 0); m.setReg(BX, 0); m.setReg(CX, 0); ok(); return;
      case 0x62: m.setReg(BX, m.task.psp); ok(); return;
      case 0x68: ok(); return;
      default:
        throw new Error('INT 21h AH=' + ah.toString(16) + ' not implemented (' + m.where() + ')');
    }
  }
  function findNext() {
    const f = m.dos.find; if (!f || f.i >= f.list.length) { m.setReg(AX, 18); m.cpu.setCF(1); return; }
    const e = f.list[f.i++]; const dta = m.dos.dta || ((m.task.psp << 16) | 0x80) >>> 0;
    m.wr8(dta + 21, e.attr); m.wr16(dta + 22, e.time & 0xffff); m.wr16(dta + 24, e.time >>> 16); m.wr32(dta + 26, e.size);
    m.putStr(dta + 30, e.name, 13);
    m.setReg(AX, 0); m.cpu.setCF(0);
  }

  // ---------------- WIN87EM (x87 present: only the init/terminate and status functions are used) ----------------
  H['WIN87EM.__fpMath'] = function () {
    const bx = m.reg(BX);
    // BX=0 init (AX=0: coprocessor present), 1 terminate, 2 set error handler (DX:AX), 3 clear exceptions, ...
    if (bx === 0) { m.setReg(AX, 0); return; }
    if (bx === 3) { m.setReg(AX, 0); return; }
    m.setReg(AX, 0);
  };

  // ---------------- KEYBOARD code page conversions (OEM 437/850 <-> ANSI) ----------------
  H['KEYBOARD.AnsiToOem'] = (s, d) => {
    const a = m.lin(s), out = [];
    for (let i = 0; m.u8[a + i]; i++) { const b = m.u8[a + i]; out.push(b < 0x80 ? b : (OEM_MAP.get(CP1252[b]) ?? 0x3f)); }
    out.push(0); m.putBytes(d, Uint8Array.from(out)); return 0xffff;
  };
  H['KEYBOARD.OemToAnsi'] = (s, d) => { const a = m.lin(s); let r = ''; for (let i = 0; m.u8[a + i]; i++) r += ANSI_FROM_OEM(m.u8[a + i]); m.putStr(d, r); return -1 & 0xffff; };

  // ---------------- SHELL ----------------
  H['SHELL.DragAcceptFiles'] = () => undefined;
  H['SHELL.DragFinish'] = () => undefined;
  H['SHELL.DragQueryFile'] = () => 0;
  H['SHELL.RegQueryValue'] = () => 2;    // ERROR_BADKEY: nothing registered
  H['SHELL.RegSetValue'] = () => 0;

  return { iniRead, iniWrite };
}

export function decode(d) { let s = ''; for (let i = 0; i < d.length; i++) s += CP1252[d[i]]; return s; }
export function encode(s) { const b = new Uint8Array(s.length); for (let i = 0; i < s.length; i++) b[i] = toCP1252(s.charCodeAt(i)); return b; }

// OEM code page 850 (Dutch MS-DOS) for AnsiToOem/OemToAnsi
const CP850_HI = 'ÇüéâäàåçêëèïîìÄÅÉæÆôöòûùÿÖÜø£Ø×ƒáíóúñÑªº¿®¬½¼¡«»░▒▓│┤ÁÂÀ©╣║╗╝¢¥┐└┴┬├─┼ãÃ╚╔╩╦╠═╬¤ðÐÊËÈıÍÎÏ┘┌█▄¦Ì▀ÓßÔÒõÕµþÞÚÛÙýÝ¯´\u00ad±‗¾¶§÷¸°¨·¹³²■\u00a0';
const OEM_MAP = new Map([...CP850_HI].map((c, i) => [c, 0x80 + i]));
function ANSI_FROM_OEM(b) { return b < 0x80 ? String.fromCharCode(b) : CP850_HI[b - 0x80]; }
void hex4; void CS; void BP;
