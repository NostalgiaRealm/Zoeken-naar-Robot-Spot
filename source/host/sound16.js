// MMSYSTEM (sndPlaySound, waveOutGetNumDevs) and the Windows 3.1 SOUND driver (PC speaker voice queue).
// The game plays its WAVE resources with sndPlaySound(SND_MEMORY | SND_ASYNC [| SND_LOOP]) and stops them with
// sndPlaySound(NULL); without a wave device it falls back to the SOUND driver (MB4 1010:7898). Both end in
// sys.audio (Web Audio on the page).
export function installSound(m, sys) {
  const H = m.handlers;
  const s16 = v => (v << 16) >> 16;
  let playingUntil = 0, looping = false;

  function waveInfo(b) {
    // RIFF....WAVEfmt  -> duration in ms
    if (b.length < 44 || String.fromCharCode(...b.subarray(0, 4)) !== 'RIFF') return { ms: 0 };
    let p = 12, rate = 11025, align = 1, data = 0;
    while (p + 8 <= b.length) {
      const id = String.fromCharCode(...b.subarray(p, p + 4)), n = b[p + 4] | (b[p + 5] << 8) | (b[p + 6] << 16) | (b[p + 7] << 24);
      if (id === 'fmt ') { rate = b[p + 12] | (b[p + 13] << 8) | (b[p + 14] << 16); align = b[p + 20] | (b[p + 21] << 8); }
      if (id === 'data') { data = n; break; }
      p += 8 + n + (n & 1);
    }
    return { ms: data / Math.max(1, align) / rate * 1000 };
  }
  function riffBytes(fp) {
    const a = m.lin(fp);
    const n = (m.u8[a + 4] | (m.u8[a + 5] << 8) | (m.u8[a + 6] << 16) | (m.u8[a + 7] << 24)) >>> 0;
    return m.u8.slice(a, a + Math.min(n + 8, 0x1000000));
  }
  /** sndPlaySound(lpszSound, wFlags): SND_SYNC 0, SND_ASYNC 1, SND_NODEFAULT 2, SND_MEMORY 4, SND_LOOP 8, SND_NOSTOP 0x10 */
  H['MMSYSTEM.sndPlaySound'] = (fp, flags) => {
    const now = sys.clock();
    // NULL stops the current sound; with SND_NOSTOP it does not, and FALSE says one is still playing
    // (MB4 1010:7dd7 asks this way whether the previous sound has finished before it frees the resource)
    if (!fp) {
      if ((flags & 0x10) && (looping || now < playingUntil)) return 0;
      sys.audio.stop(); playingUntil = 0; looping = false; return 1;
    }
    if ((flags & 0x10) && (looping || now < playingUntil)) return 0;
    let bytes;
    if (flags & 4) bytes = riffBytes(fp);
    else {
      const name = m.str(fp);
      // a WAV file name or a [sounds] entry of WIN.INI; the game only plays resources from memory
      try { bytes = sys.vfs.read(name.includes('\\') || name.includes('.') ? name : 'C:\\WINDOWS\\' + name + '.WAV'); } catch { bytes = null; }
      if (!bytes) return 0;
    }
    const info = waveInfo(bytes);
    sys.audio.play(bytes, !!(flags & 8));
    looping = !!(flags & 8);
    playingUntil = now + info.ms;
    if (!(flags & 1) && !(flags & 8)) sys.sleep(info.ms);     // synchronous: block like MMSYSTEM does
    return 1;
  };
  H['MMSYSTEM.waveOutGetNumDevs'] = () => (sys.audio.available ? 1 : 0);
  H['MMSYSTEM.mmsystemGetVersion'] = () => 0x0101;

  // ---------------- SOUND driver (PC speaker): a voice queue of notes, played as a square wave ----------------
  const sd = { open: false, queue: [], tempo: 120, volume: 255, mode: 0, pitch: 0 };
  H['SOUND.OpenSound'] = () => { if (sd.open) return 0xffff; sd.open = true; sd.queue = []; return 1; };   // number of voices
  H['SOUND.CloseSound'] = () => { sd.open = false; sd.queue = []; sys.audio.stopTones(); };
  H['SOUND.SetVoiceQueueSize'] = () => 0;
  H['SOUND.SetVoiceAccent'] = (voice, tempo, volume, mode, pitch) => { sd.tempo = tempo || 120; sd.volume = volume; sd.mode = mode; sd.pitch = pitch; return 0; };
  // SetVoiceNote(voice, note 1..84 or 0 = rest, length 1/x, cdots)
  H['SOUND.SetVoiceNote'] = (voice, note, len, dots) => {
    const whole = 4 * 60000 / Math.max(1, sd.tempo);
    let ms = whole / Math.max(1, len); let add = ms; for (let k = 0; k < dots; k++) { add /= 2; ms += add; }
    const hz = note ? 440 * Math.pow(2, (note + sd.pitch - 34) / 12) : 0;   // note 34 = A4 in the SOUND driver numbering (inferred)
    sd.queue.push({ hz, ms }); return 0;
  };
  // SetVoiceSound(voice, frequency (16.16 Hz), duration in clock ticks of 1/18.2 s? -> documented as clock ticks)
  H['SOUND.SetVoiceSound'] = (voice, freq, dur) => { sd.queue.push({ hz: (freq >>> 16) + (freq & 0xffff) / 65536, ms: s16(dur) * 1000 / 18.2 }); return 0; };
  H['SOUND.StartSound'] = () => { sys.audio.tones(sd.queue.splice(0)); return 0; };
  H['SOUND.StopSound'] = () => { sys.audio.stopTones(); return 0; };
  H['SOUND.WaitSoundState'] = () => 0;
  H['SOUND.SyncAllVoices'] = () => 0;
  H['SOUND.CountVoiceNotes'] = () => sd.queue.length;
  H['SOUND.GetThresholdStatus'] = () => 0;
  H['SOUND.SetSoundNoise'] = () => 0;
  H['SOUND.SetVoiceEnvelope'] = () => 0;
  H['SOUND.SetVoiceThreshold'] = () => 0;
  H['SOUND.GetThresholdEvent'] = () => 0;
}
