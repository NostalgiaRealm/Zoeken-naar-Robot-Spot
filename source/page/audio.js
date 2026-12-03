// Sound output: the WAVE resources the programs pass to sndPlaySound (one sound at a time, optionally looped,
// stopped by sndPlaySound(NULL)) and the SOUND driver's note queue as a square wave. The AudioContext starts on
// the first user gesture (browser rule) and is suspended while the page is paused.
export class Audio {
  constructor() { this.ctx = null; this.cur = null; this.tones = []; this.gain = null; this.muted = false; }
  get available() { return typeof AudioContext !== 'undefined' || typeof webkitAudioContext !== 'undefined'; }
  unlock() {
    if (!this.ctx) {
      const AC = window.AudioContext || window.webkitAudioContext; if (!AC) return;
      this.ctx = new AC(); this.gain = this.ctx.createGain(); this.gain.connect(this.ctx.destination);
      this.gain.gain.value = this.muted ? 0 : 1;
    }
    if (this.ctx.state === 'suspended' && !this.paused) this.ctx.resume().catch(() => {});
  }
  pause() { this.paused = true; this.ctx?.suspend().catch(() => {}); }
  resume() { this.paused = false; this.ctx?.resume().catch(() => {}); }
  setMuted(m) { this.muted = m; if (this.gain) this.gain.gain.value = m ? 0 : 1; }
  /** PCM WAVE (RIFF) -> AudioBuffer */
  decode(b) {
    const dv = new DataView(b.buffer, b.byteOffset, b.byteLength), tag = i => String.fromCharCode(b[i], b[i + 1], b[i + 2], b[i + 3]);
    if (b.length < 12 || tag(0) !== 'RIFF' || tag(8) !== 'WAVE') return null;
    let p = 12, ch = 1, rate = 11025, bits = 8, data = null;
    while (p + 8 <= b.length) {
      const id = tag(p), n = dv.getUint32(p + 4, true);
      if (id === 'fmt ') { if (dv.getUint16(p + 8, true) !== 1) return null; ch = dv.getUint16(p + 10, true); rate = dv.getUint32(p + 12, true); bits = dv.getUint16(p + 22, true); }
      if (id === 'data') { data = b.subarray(p + 8, Math.min(b.length, p + 8 + n)); break; }
      p += 8 + n + (n & 1);
    }
    if (!data || !ch) return null;
    const bps = bits / 8, frames = Math.floor(data.length / (bps * ch));
    if (!frames) return null;
    const buf = this.ctx.createBuffer(ch, frames, Math.max(3000, Math.min(384000, rate)));
    const ddv = new DataView(data.buffer, data.byteOffset, data.byteLength);
    for (let c = 0; c < ch; c++) {
      const out = buf.getChannelData(c);
      for (let i = 0; i < frames; i++) {
        const o = (i * ch + c) * bps;
        out[i] = bits === 8 ? (data[o] - 128) / 128 : ddv.getInt16(o, true) / 32768;
      }
    }
    return buf;
  }
  play(bytes, loop) {
    if (!this.ctx) return;
    this.stop();
    const buf = this.decode(bytes); if (!buf) return;
    const src = this.ctx.createBufferSource(); src.buffer = buf; src.loop = !!loop; src.connect(this.gain); src.start();
    this.cur = src; src.onended = () => { if (this.cur === src) this.cur = null; };
  }
  stop() { if (this.cur) { try { this.cur.stop(); } catch { /* already ended */ } this.cur = null; } }
  playTones(list) {
    if (!this.ctx) return;
    let t = Math.max(this.ctx.currentTime, this.toneEnd || 0);
    for (const n of list) {
      const dur = Math.max(0.005, n.ms / 1000);
      if (n.hz > 0) {
        const o = this.ctx.createOscillator(), g = this.ctx.createGain();
        o.type = 'square'; o.frequency.value = n.hz; g.gain.value = 0.12;
        o.connect(g); g.connect(this.gain); o.start(t); o.stop(t + dur); this.tones.push(o);
        o.onended = () => { this.tones = this.tones.filter(x => x !== o); };
      }
      t += dur;
    }
    this.toneEnd = t;
  }
  stopTones() { for (const o of this.tones) { try { o.stop(); } catch { /* ended */ } } this.tones = []; this.toneEnd = 0; }
  /** MessageBeep / speaker beep: Windows 3.1 without a [sounds] entry beeps the speaker (short tone, inferred pitch) */
  beep() { this.playTones([{ hz: 880, ms: 120 }]); }
}
