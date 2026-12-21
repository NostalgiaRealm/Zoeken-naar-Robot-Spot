// Shared memory between the page and one program worker. The worker runs the recompiled program synchronously
// (like the original task under Windows 3.1) and blocks with Atomics.wait; the page writes input and file changes
// into a ring and wakes it. The worker writes finished frames (640x480 palette indices + palette) into two slots.

export const W = 640, H = 480;
export const CTL = { SIGNAL: 0, PAUSED: 1, FRAME_SEQ: 2, RING_W: 3, RING_R: 4, QUIT: 5, IDLE_MS: 6, RUN_MS: 7, RETRY: 8 };
export const RING_BYTES = 8 << 20;
export const SLOT = W * H + 768 + 16;          // indices, palette rgb, 16 bytes spare
export const MSG_EVENT = 1, MSG_FILE = 2, MSG_CMD = 3;

export function createChannel() {
  return {
    ctl: new SharedArrayBuffer(64 * 4),
    ring: new SharedArrayBuffer(RING_BYTES),
    frame: new SharedArrayBuffer(SLOT * 2),
  };
}

const enc = new TextEncoder(), dec = new TextDecoder();

/** page side: writes messages into the ring (single producer) */
export class RingWriter {
  constructor(ch) { this.ctl = new Int32Array(ch.ctl); this.u8 = new Uint8Array(ch.ring); this.backlog = []; }
  free() { const w = Atomics.load(this.ctl, CTL.RING_W), r = Atomics.load(this.ctl, CTL.RING_R); return RING_BYTES - 1 - ((w - r + RING_BYTES) % RING_BYTES); }
  put(bytes) {
    if (this.backlog.length || this.free() < bytes.length + 4) { this.backlog.push(bytes); return false; }
    this.write(bytes); return true;
  }
  write(bytes) {
    let w = Atomics.load(this.ctl, CTL.RING_W);
    const n = bytes.length, hdr = [n & 0xff, (n >> 8) & 0xff, (n >> 16) & 0xff, (n >>> 24) & 0xff];
    for (const b of hdr) { this.u8[w] = b; w = (w + 1) % RING_BYTES; }
    const first = Math.min(n, RING_BYTES - w);
    this.u8.set(bytes.subarray(0, first), w);
    if (first < n) this.u8.set(bytes.subarray(first), 0);
    w = (w + n) % RING_BYTES;
    Atomics.store(this.ctl, CTL.RING_W, w);
    this.wake();
  }
  flush() { while (this.backlog.length && this.free() >= this.backlog[0].length + 4) this.write(this.backlog.shift()); }
  wake() { Atomics.add(this.ctl, CTL.SIGNAL, 1); Atomics.notify(this.ctl, CTL.SIGNAL); }
  event(ev) { const j = enc.encode(JSON.stringify(ev)); const b = new Uint8Array(j.length + 1); b[0] = MSG_EVENT; b.set(j, 1); this.put(b); }
  command(c) { const j = enc.encode(JSON.stringify(c)); const b = new Uint8Array(j.length + 1); b[0] = MSG_CMD; b.set(j, 1); this.put(b); }
  /** a C: file changed elsewhere (another program, an import): entry {data, time} or null when deleted */
  file(path, entry) {
    const p = enc.encode(path), data = entry && entry.data ? entry.data : new Uint8Array(0);
    const b = new Uint8Array(1 + 2 + p.length + 4 + 1 + data.length);
    const dv = new DataView(b.buffer);
    b[0] = MSG_FILE; dv.setUint16(1, p.length, true); b.set(p, 3);
    dv.setUint32(3 + p.length, entry ? entry.time >>> 0 : 0, true); b[7 + p.length] = entry ? (entry.dir ? 2 : 1) : 0;
    b.set(data, 8 + p.length);
    this.put(b);
  }
}

/** worker side: reads messages from the ring (single consumer) */
export class RingReader {
  constructor(ch) { this.ctl = new Int32Array(ch.ctl); this.u8 = new Uint8Array(ch.ring); }
  pending() { return Atomics.load(this.ctl, CTL.RING_W) !== Atomics.load(this.ctl, CTL.RING_R); }
  next() {
    let r = Atomics.load(this.ctl, CTL.RING_R);
    if (r === Atomics.load(this.ctl, CTL.RING_W)) return null;
    let n = 0;
    for (let k = 0; k < 4; k++) { n |= this.u8[r] << (8 * k); r = (r + 1) % RING_BYTES; }
    n >>>= 0;
    const out = new Uint8Array(n), first = Math.min(n, RING_BYTES - r);
    out.set(this.u8.subarray(r, r + first));
    if (first < n) out.set(this.u8.subarray(0, n - first), first);
    Atomics.store(this.ctl, CTL.RING_R, (r + n) % RING_BYTES);
    return decodeMsg(out);
  }
}

function decodeMsg(b) {
  const t = b[0];
  if (t === MSG_EVENT || t === MSG_CMD) return { kind: t === MSG_EVENT ? 'event' : 'cmd', value: JSON.parse(dec.decode(b.subarray(1))) };
  const dv = new DataView(b.buffer, b.byteOffset, b.length);
  const pl = dv.getUint16(1, true), path = dec.decode(b.subarray(3, 3 + pl));
  const time = dv.getUint32(3 + pl, true), state = b[7 + pl];
  return { kind: 'file', path, entry: state === 0 ? null : state === 2 ? { dir: true, time } : { data: b.slice(8 + pl), time } };
}
