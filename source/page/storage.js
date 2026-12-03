// Volume C: (the writable hard disk: C:\WINDOWS\MB4.INI, the student records in C:\MBWINCD, saved .MBD sum files)
// kept in IndexedDB under a name of this game only. The programs see it as a Map path -> {data, time}.
import { dosNow } from '../host/vfs16.js';

const DB = 'zoekennaarrobotspot-cdrive', STORE = 'files';
const enc = s => Uint8Array.from(s, c => c.charCodeAt(0));

/** the hard disk after installation (INSTALL.INS writes MB4.INI to C:\WINDOWS and creates C:\MBWINCD; the 1-byte
 * C:\MBWINCD\MB4.INI is the file the ready-to-play copy carries, Robot.ini condfile=C:\Mbwincd\Mb4.ini) */
export function freshDrive() {
  return new Map([
    ['C:\\WINDOWS\\MB4.INI', { data: enc('[Settings]\r\nRecord Directory=C:\\MBWINCD\\\r\nProgram Directory=D:\\\r\nStudent=\r\n'), time: dosNow() }],
    ['C:\\MBWINCD\\MB4.INI', { data: new Uint8Array([0x1a]), time: dosNow() }],
  ]);
}

function open() {
  return new Promise((res, rej) => {
    const r = indexedDB.open(DB, 1);
    r.onupgradeneeded = () => r.result.createObjectStore(STORE);
    r.onsuccess = () => res(r.result); r.onerror = () => rej(r.error);
  });
}

export class Drive {
  constructor() { this.files = new Map(); this.db = null; this.chain = Promise.resolve(); }
  async load() {
    try {
      this.db = await open();
      const all = await new Promise((res, rej) => {
        const out = new Map(), tx = this.db.transaction(STORE, 'readonly'), cur = tx.objectStore(STORE).openCursor();
        cur.onsuccess = () => { const c = cur.result; if (c) { out.set(c.key, c.value); c.continue(); } else res(out); };
        cur.onerror = () => rej(cur.error);
      });
      this.files = all;
    } catch (e) { console.warn('IndexedDB unavailable, C: is not saved', e); this.db = null; }
    if (!this.files.size) { this.files = freshDrive(); for (const [k, v] of this.files) this.persist(k, v); }
    return this.files;
  }
  /** entry {data, time} | {dir:true} | null (deleted) */
  set(path, entry) {
    if (entry) this.files.set(path, entry); else this.files.delete(path);
    this.persist(path, entry);
  }
  persist(path, entry) {
    if (!this.db) return;
    this.chain = this.chain.then(() => new Promise(res => {
      const tx = this.db.transaction(STORE, 'readwrite'), st = tx.objectStore(STORE);
      if (entry) st.put(entry, path); else st.delete(path);
      tx.oncomplete = res; tx.onerror = () => { console.warn('save failed', path, tx.error); res(); };
    }));
  }
  /** files only (directories carry no data) */
  entries() { return [...this.files].filter(([, v]) => v && v.data); }
  async reset() {
    for (const k of [...this.files.keys()]) this.persist(k, null);
    this.files = freshDrive(); for (const [k, v] of this.files) this.persist(k, v);
    await this.chain;
  }
}
