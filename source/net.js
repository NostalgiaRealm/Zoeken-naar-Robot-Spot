// Downloads that survive a host with a request limit. Such a host answers 429 (or 503) for a while; then every
// download of the page and of its program workers waits together and tries again, instead of taking the error page
// for game data. The gate is a small SharedArrayBuffer the page hands to every worker:
//   [0] resume time (ms since `epoch`), [1] refusals in a row with no good answer in between, [2] 1 once refused.
// Waits: Retry-After (seconds or a date), else 1, 2, 4, 8, 16 and 30 s; after that the player gets a retry button.
const BUSY = new Set([429, 503]);
const ROUNDS = 7;              // refusals in a row before the player is asked: waits of 1, 2, 4, 8, 16 and 30 s
const MAX_WAIT_MS = 30000;
const BUSY_AT_ONCE = 2;        // once refused, only this many downloads of one page or worker run at a time
const R_AT = 0, R_ROUNDS = 1, R_LIMITED = 2;

export const createGateBuffer = () => new SharedArrayBuffer(16);

export class HttpError extends Error {
  constructor(url, status, busy) {
    super(`${String(url).replace(/^.*\/(game|src|fonts)\//, '$1/')}: HTTP ${status}`);
    this.name = 'HttpError'; this.url = String(url); this.status = status; this.busy = busy;
    this.file = String(url).replace(/^.*\/(game|src|fonts)\//, '$1/').replace(/\?.*$/, '');
  }
}

/** Retry-After is a number of seconds or an HTTP date. */
export function waitTime(retryAfter, round) {
  let asked = 0;
  if (retryAfter) asked = /^\s*\d+\s*$/.test(retryAfter) ? Number(retryAfter) * 1000 : (Date.parse(retryAfter) - Date.now()) || 0;
  return Math.min(MAX_WAIT_MS, Math.max(1000 * 2 ** round, asked));
}

/** The body length must be the announced one (an uncompressed response only: a browser hands over the decoded body). */
function lengthOk(len, contentLength, contentEncoding) {
  if (contentEncoding && contentEncoding !== 'identity') return true;
  return contentLength == null || contentLength === '' || Number(contentLength) === len;
}

export class Gate {
  /** sab: createGateBuffer() shared by the page and its workers; epoch: Date.now() of the page at start. */
  constructor(sab, epoch, { onBusy = () => {}, onClear = () => {} } = {}) {
    this.s = new Int32Array(sab); this.epoch = epoch; this.onBusy = onBusy; this.onClear = onClear;
    this.running = 0; this.queue = []; this.requests = 0;
  }
  now() { return Date.now() - this.epoch; }
  get limited() { return Atomics.load(this.s, R_LIMITED) === 1; }
  /** a refusal: start a pause (unless the request was sent before the current one began) and return its length */
  refused(sentAt, retryAfter) {
    Atomics.store(this.s, R_LIMITED, 1);
    const at = Atomics.load(this.s, R_AT);
    if (sentAt < at) return at - this.now();       // part of the refusal that started the current pause
    const ms = waitTime(retryAfter, Atomics.add(this.s, R_ROUNDS, 1));
    Atomics.store(this.s, R_AT, this.now() + ms);
    return ms;
  }
  rounds() { return Atomics.load(this.s, R_ROUNDS); }
  good() { if (Atomics.exchange(this.s, R_ROUNDS, 0) !== 0 || this.waiting) { this.waiting = false; this.onClear(); } }
  /** the player asked to try again: start over with a short wait */
  reset() { Atomics.store(this.s, R_ROUNDS, 0); Atomics.store(this.s, R_AT, 0); }
  left() { return Atomics.load(this.s, R_AT) - this.now(); }

  /** fetch that returns only a 200 response with the announced length, as an ArrayBuffer. Waits on 429/503. */
  async get(url) {
    for (;;) {
      while (this.limited && this.running >= BUSY_AT_ONCE) await new Promise(r => this.queue.push(r));
      this.running++;
      let sentAt, r;
      try {
        // in short steps: a retry by the player (reset) ends the pause for downloads already waiting
        for (let ms = this.left(); ms > 0; ms = this.left()) await new Promise(res => setTimeout(res, Math.min(ms, 250)));
        sentAt = this.now(); this.requests++;
        r = await fetch(url);
        if (r.status === 200) {
          const body = await r.arrayBuffer();
          if (!lengthOk(body.byteLength, r.headers.get('Content-Length'), r.headers.get('Content-Encoding'))) throw new HttpError(url, 'short body', false);
          this.good();
          return body;
        }
      } finally {
        this.running--;
        const next = this.queue.shift(); if (next) next();
      }
      if (!BUSY.has(r.status)) throw new HttpError(url, r.status, false);
      const ms = this.refused(sentAt, r.headers.get('Retry-After'));
      if (this.rounds() >= ROUNDS) throw new HttpError(url, r.status, true);
      this.waiting = true; this.onBusy(ms, url);
    }
  }
  async json(url) { return JSON.parse(new TextDecoder().decode(await this.get(url))); }

  /**
   * Synchronous GET for a worker (it may block): waits with Atomics.wait on 429/503. When the waits run out it calls
   * stalled(error), which blocks until the player asks to try again (or throws to give up), and starts over.
   */
  getSync(url, stalled) {
    const nap = new Int32Array(new SharedArrayBuffer(4));
    for (;;) {
      const left = this.left();
      if (left > 0) Atomics.wait(nap, 0, 0, left);
      const sentAt = this.now(); this.requests++;
      const x = new XMLHttpRequest();
      x.open('GET', url, false); x.responseType = 'arraybuffer';
      x.send();
      if (x.status === 200) {
        const body = new Uint8Array(x.response);
        if (!lengthOk(body.length, x.getResponseHeader('Content-Length'), x.getResponseHeader('Content-Encoding'))) throw new HttpError(url, 'short body', false);
        this.good();
        return body;
      }
      if (!BUSY.has(x.status)) throw new HttpError(url, x.status, false);
      const ms = this.refused(sentAt, x.getResponseHeader('Retry-After'));
      if (this.rounds() >= ROUNDS) { stalled(new HttpError(url, x.status, true)); this.reset(); continue; }
      this.waiting = true; this.onBusy(ms, url);
    }
  }
}
