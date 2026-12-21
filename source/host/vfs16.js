// DOS volumes of the port. D: is the game CD (read-only, files fetched on first use); C: is the writable hard disk
// (C:\WINDOWS for the INI files, C:\MBWINCD for the student records) kept in browser storage by the page.
// Paths are DOS paths, compared case-insensitively; stored keys are upper case.

export class Vfs {
  /**
   * index: { 'D:\\MB4.EXE': {size, time}, ... } for the read-only volume (time = DOS date<<16 | DOS time)
   * fetchFile(path): synchronous fetch of a read-only file's bytes (Uint8Array)
   * files: Map of writable files: path -> {data: Uint8Array, time}
   * onChange(path, entry|null): called after every change of a writable file
   * cache: [[path, bytes], ...] read-only files already fetched
   */
  constructor({ index, fetchFile, files = new Map(), onChange = () => {}, cache = [] }) {
    this.index = new Map(Object.entries(index).map(([k, v]) => [k.toUpperCase(), v]));
    this.fetchFile = fetchFile; this.files = files; this.onChange = onChange;
    this.cache = new Map(cache);   // read-only files already fetched (by another program of the same page)
    this.dirs = new Set(['C:\\', 'D:\\', 'C:\\WINDOWS', 'C:\\WINDOWS\\SYSTEM', 'C:\\MBWINCD']);
    for (const k of [...this.index.keys(), ...this.files.keys()]) this.addParents(k);
    this.readOnlyDrives = new Set(['D']);
  }
  addParents(p) {
    let i = p.lastIndexOf('\\');
    while (i > 2) { p = p.slice(0, i); this.dirs.add(p); i = p.lastIndexOf('\\'); }
  }
  /** absolute upper-case path from a DOS path, the current drive and directory */
  norm(path, cwd = 'C:\\') {
    let p = path.replace(/\//g, '\\').toUpperCase().trim();
    if (!/^[A-Z]:/.test(p)) p = (p.startsWith('\\') ? cwd.slice(0, 2) : cwd.replace(/\\?$/, '\\')) + p;
    else if (p.length === 2 || p[2] !== '\\') p = p.slice(0, 2) + '\\' + p.slice(2);
    const parts = [];
    for (const s of p.slice(3).split('\\')) {
      if (!s || s === '.') continue;
      if (s === '..') parts.pop(); else parts.push(s);
    }
    return p.slice(0, 3) + parts.join('\\');
  }
  writable(p) { return !this.readOnlyDrives.has(p[0]); }
  exists(p) { return this.files.has(p) || this.index.has(p); }
  isDir(p) { return this.dirs.has(p) || this.dirs.has(p.replace(/\\$/, '')); }
  stat(p) {
    const f = this.files.get(p);
    if (f) return { size: f.data.length, time: f.time, ro: false };
    const e = this.index.get(p);
    if (e) return { size: e.size, time: e.time, ro: true };
    return null;
  }
  read(p) {
    const f = this.files.get(p);
    if (f) return f.data;
    if (!this.index.has(p)) return null;
    let d = this.cache.get(p);
    if (!d) { d = this.fetchFile(p); this.cache.set(p, d); }
    return d;
  }
  write(p, data, time = dosNow()) {
    const e = { data, time }; this.files.set(p, e); this.addParents(p);
    this.onChange(p, e);
  }
  remove(p) {
    if (!this.files.delete(p)) return false;
    this.onChange(p, null); return true;
  }
  mkdir(p) { this.dirs.add(p); this.addParents(p + '\\x'); this.onChange(p + '\\', { dir: true }); }
  /** directory listing for FindFirst: [{name, size, time, attr}] matching a DOS wildcard */
  list(pattern, attrMask = 0) {
    const i = pattern.lastIndexOf('\\'); const dir = pattern.slice(0, i), mask = pattern.slice(i + 1) || '*.*';
    const re = dosWildcard(mask); const out = new Map();
    const add = (k, st, attr) => {
      if (k.slice(0, k.lastIndexOf('\\')) !== dir && !(dir.length === 2 && k.lastIndexOf('\\') === 2 && k.startsWith(dir))) return;
      const name = k.slice(k.lastIndexOf('\\') + 1);
      if (re.test(name)) out.set(name, { name, size: st?.size || 0, time: st?.time || 0, attr });
    };
    for (const [k, v] of this.index) add(k, v, 0x01 | 0x20);
    for (const [k, v] of this.files) add(k, { size: v.data.length, time: v.time }, 0x20);
    if (attrMask & 0x10) for (const d of this.dirs) if (d.length > 3) add(d, null, 0x10);
    return [...out.values()].sort((a, b) => a.name < b.name ? -1 : 1);
  }
}

export function dosWildcard(mask) {
  // DOS 8.3 matching: '*' fills the rest of the name or extension part; '?' one character (or none at the end)
  const [n, e = ''] = mask.toUpperCase().split('.');
  const part = s => s.replace(/[.+^${}()|[\]\\]/g, '\\$&').replace(/\*.*/, '.*').replace(/\?/g, '.?');
  return new RegExp('^' + part(n) + (mask.includes('.') ? (e === '*' || e === '' ? '(\\..*)?' : '\\.' + part(e)) : '(\\..*)?') + '$');
}

export function dosNow(d = new Date()) {
  const date = ((d.getFullYear() - 1980) << 9) | ((d.getMonth() + 1) << 5) | d.getDate();
  const time = (d.getHours() << 11) | (d.getMinutes() << 5) | (d.getSeconds() >> 1);
  return ((date << 16) | time) >>> 0;
}
