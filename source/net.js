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
    super(`${String(url).replace(/^.*\/(game|src|fonts)\//, '$1/')}: ${BUSY.has(status) || status >= 300 ? 'HTTP ' + status : 'incomplete download'}`);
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

/**
 * The address for asking again after a short answer: a synchronous request cannot pass the cache in every browser
 * (WebKit and Firefox may hand back the short body they kept), another address does. Servers ignore the addition.
 */
const askAgain = (url) => `${url}${String(url).includes('?') ? '&' : '?'}retry=${Date.now().toString(36)}`;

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

  /**
   * fetch that returns only a 200 response with the announced length, as an ArrayBuffer. Waits on 429/503, and the
   * same way when the connection breaks or the body ends early. whole(body): false when part of the file is missing,
   * for a server that announces no length.
   */
  async get(url, whole = () => true) {
    for (let again = false; ; again = true) {
      while (this.limited && this.running >= BUSY_AT_ONCE) await new Promise(r => this.queue.push(r));
      this.running++;
      let sentAt, r;
      try {
        // in short steps: a retry by the player (reset) ends the pause for downloads already waiting
        for (let ms = this.left(); ms > 0; ms = this.left()) await new Promise(res => setTimeout(res, Math.min(ms, 250)));
        sentAt = this.now(); this.requests++;
        try {
          // again: past the browser's cache, which may have kept a body that ended early
          r = await fetch(url, again ? { cache: 'reload' } : {});
          if (r.status === 200) {
            const body = await r.arrayBuffer();
            if (lengthOk(body.byteLength, r.headers.get('Content-Length'), r.headers.get('Content-Encoding')) && await whole(body)) {
              this.good();
              return body;
            }
          }
        } catch (e) {
          if (!(e instanceof TypeError)) throw e;
          r = null;                                    // the connection broke
        }
      } finally {
        this.running--;
        const next = this.queue.shift(); if (next) next();
      }
      const status = r ? r.status : 0;
      if (r && status !== 200 && !BUSY.has(status)) throw new HttpError(url, status, false);
      const ms = this.refused(sentAt, r && r.headers.get('Retry-After'));
      if (this.rounds() >= ROUNDS) throw new HttpError(url, status, true);
      this.waiting = true; this.onBusy(ms, url);
    }
  }
  async json(url) {
    let value;
    await this.get(url, (body) => { try { value = JSON.parse(new TextDecoder().decode(body)); return true; } catch { return false; } });
    return value;
  }

  /**
   * Synchronous GET for a worker (it may block): waits with Atomics.wait on 429/503, and when the connection breaks or
   * fewer bytes than the file has (size, when known) arrive. When the waits run out it calls
   * stalled(error), which blocks until the player asks to try again (or throws to give up), and starts over.
   */
  getSync(url, stalled, size = null) {
    const nap = new Int32Array(new SharedArrayBuffer(4));
    for (let again = false; ; again = true) {
      const left = this.left();
      if (left > 0) Atomics.wait(nap, 0, 0, left);
      const sentAt = this.now(); this.requests++;
      const x = new XMLHttpRequest();
      x.open('GET', again ? askAgain(url) : url, false); x.responseType = 'arraybuffer';
      let status = 0;
      try { x.send(); status = x.status; } catch { /* the connection broke */ }
      if (status === 200) {
        const body = new Uint8Array(x.response);
        if (lengthOk(body.length, x.getResponseHeader('Content-Length'), x.getResponseHeader('Content-Encoding')) && !(size != null && body.length < size)) {
          this.good();
          return body;
        }
      }
      if (status && status !== 200 && !BUSY.has(status)) throw new HttpError(url, status, false);
      const ms = this.refused(sentAt, status ? x.getResponseHeader('Retry-After') : null);
      if (this.rounds() >= ROUNDS) { stalled(new HttpError(url, status, true)); this.reset(); continue; }
      this.waiting = true; this.onBusy(ms, url);
    }
  }
}
