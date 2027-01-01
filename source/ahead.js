// Disc files that are not in the start pack. The page fetches them while the game runs and puts them in shared memory;
// the game thread, which cannot receive messages, reads them there. It never makes a request itself: that stopped the
// game for as long as the download took. It only waits when the player is faster than the line.

/** Shared memory for every file of the index that has an address of its own; gives those entries their place in it. */
export function createStore(index) {
  let size = 0, slot = 0;
  for (const f of Object.values(index)) if (f.url) { f.slot = slot++; f.off = size; size += f.size; }
  return { bytes: new SharedArrayBuffer(size), ready: new SharedArrayBuffer(4 * Math.max(1, slot)) };
}

/** Page side. index: path → { size, url, slot, off, set?, from? }; sets: name → { url, size }, a bundle of small files;
 *  get(url, size): one try, rejects when the host stays busy; failed(): a download ahead gave up (it is tried again when needed). */
export class Ahead {
  constructor(store, index, sets, get, failed = () => {}) {
    this.bytes = new Uint8Array(store.bytes); this.ready = new Int32Array(store.ready); this.index = index; this.sets = sets;
    this.get = get; this.failed = failed; this.running = new Map(); this.queue = []; this.busy = false;
  }
  has(name) { return this.sets[name] ? Object.values(this.index).every(f => f.set !== name || this.there(f)) : !this.index[name]?.url || this.there(this.index[name]); }
  there(f) { return Atomics.load(this.ready, f.slot) === 1; }
  put(f, data) { if (this.there(f)) return; this.bytes.set(data, f.off); Atomics.store(this.ready, f.slot, 1); Atomics.notify(this.ready, f.slot); }
  /** a file or a bundle, once at a time */
  load(name, get = this.get) {
    if (this.has(name)) return Promise.resolve();
    if (!this.running.has(name)) this.running.set(name, (async () => {
      const set = this.sets[name], f = set || this.index[name], data = new Uint8Array(await get(f.url, f.size));
      if (!set) this.put(f, data); else for (const g of Object.values(this.index)) if (g.set === name) this.put(g, data.subarray(g.from, g.from + g.size));
    })().finally(() => this.running.delete(name)));
    return this.running.get(name);
  }
  /** fetch these next, one after another, before what was still waiting */
  async want(names) {
    this.queue = [...new Set([...names, ...this.queue])];
    if (this.busy) return; this.busy = true;
    while (this.queue.length) await this.load(this.queue.shift()).catch(() => { this.queue = []; this.failed(); });
    this.busy = false;
  }
  /** the game waits for this file: get keeps asking, with the player's help. A bundle under way is not waited for. */
  async need(path, get) {
    await this.running.get(path)?.catch(() => {});
    await this.load(path, get);
  }
}

/** Game thread: the bytes of a file; ask() once when it is not there yet, then waits. stop(): throws to give up. */
export function readStore(store, f, ask, stop) {
  const ready = new Int32Array(store.ready);
  if (!Atomics.load(ready, f.slot)) { ask(); while (!Atomics.load(ready, f.slot)) { stop(); Atomics.wait(ready, f.slot, 0, 1000); } }
  return new Uint8Array(store.bytes, f.off, f.size).slice();
}
