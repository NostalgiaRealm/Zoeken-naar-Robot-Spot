// Browser keyboard events -> Windows 3.1 virtual keys, scan codes and the ANSI (cp1252) character for WM_CHAR.
const CODE_VK = {
  Backspace: 8, Tab: 9, Enter: 13, NumpadEnter: 13, ShiftLeft: 16, ShiftRight: 16, ControlLeft: 17, ControlRight: 17, AltLeft: 18, AltRight: 18,
  Pause: 19, CapsLock: 20, Escape: 27, Space: 32, PageUp: 33, PageDown: 34, End: 35, Home: 36, ArrowLeft: 37, ArrowUp: 38, ArrowRight: 39,
  ArrowDown: 40, Insert: 45, Delete: 46, NumLock: 0x90, ScrollLock: 0x91,
  NumpadMultiply: 0x6a, NumpadAdd: 0x6b, NumpadSubtract: 0x6d, NumpadDecimal: 0x6e, NumpadDivide: 0x6f,
  Semicolon: 0xba, Equal: 0xbb, Comma: 0xbc, Minus: 0xbd, Period: 0xbe, Slash: 0xbf, Backquote: 0xc0,
  BracketLeft: 0xdb, Backslash: 0xdc, BracketRight: 0xdd, Quote: 0xde, IntlBackslash: 0xe2,
};
// PC/AT set 1 scan codes (lParam bits 16-23)
const CODE_SCAN = {
  Escape: 1, Digit1: 2, Digit2: 3, Digit3: 4, Digit4: 5, Digit5: 6, Digit6: 7, Digit7: 8, Digit8: 9, Digit9: 10, Digit0: 11, Minus: 12, Equal: 13,
  Backspace: 14, Tab: 15, KeyQ: 16, KeyW: 17, KeyE: 18, KeyR: 19, KeyT: 20, KeyY: 21, KeyU: 22, KeyI: 23, KeyO: 24, KeyP: 25, BracketLeft: 26,
  BracketRight: 27, Enter: 28, ControlLeft: 29, KeyA: 30, KeyS: 31, KeyD: 32, KeyF: 33, KeyG: 34, KeyH: 35, KeyJ: 36, KeyK: 37, KeyL: 38,
  Semicolon: 39, Quote: 40, Backquote: 41, ShiftLeft: 42, Backslash: 43, KeyZ: 44, KeyX: 45, KeyC: 46, KeyV: 47, KeyB: 48, KeyN: 49, KeyM: 50,
  Comma: 51, Period: 52, Slash: 53, ShiftRight: 54, NumpadMultiply: 55, AltLeft: 56, Space: 57, CapsLock: 58, F1: 59, F2: 60, F3: 61, F4: 62,
  F5: 63, F6: 64, F7: 65, F8: 66, F9: 67, F10: 68, Numpad7: 71, Numpad8: 72, Numpad9: 73, NumpadSubtract: 74, Numpad4: 75, Numpad5: 76,
  Numpad6: 77, NumpadAdd: 78, Numpad1: 79, Numpad2: 80, Numpad3: 81, Numpad0: 82, NumpadDecimal: 83, F11: 87, F12: 88,
  ArrowUp: 72, ArrowDown: 80, ArrowLeft: 75, ArrowRight: 77, Home: 71, End: 79, PageUp: 73, PageDown: 81, Insert: 82, Delete: 83,
};
const CP1252_HI = '€\u0081‚ƒ„…†‡ˆ‰Š‹Œ\u008dŽ\u008f\u0090‘’“”•–—˜™š›œ\u009džŸ';

export function ansi(ch) {
  const c = ch.codePointAt(0);
  if (c < 0x80 || (c >= 0xa0 && c <= 0xff)) return c;
  const i = CP1252_HI.indexOf(ch); return i >= 0 ? 0x80 + i : 0;
}

/** KeyboardEvent -> {vk, scan, ch} or null for keys the programs never see */
export function translateKey(e) {
  let vk = CODE_VK[e.code];
  if (!vk) {
    if (/^Key[A-Z]$/.test(e.code)) vk = e.code.charCodeAt(3);
    else if (/^Digit\d$/.test(e.code)) vk = e.code.charCodeAt(5);
    else if (/^Numpad\d$/.test(e.code)) vk = 0x60 + +e.code[6];
    else if (/^F([1-9]|1[0-6])$/.test(e.code)) vk = 0x6f + +e.code.slice(1);
    else if (e.key && e.key.length === 1) { const u = e.key.toUpperCase(); vk = /[A-Z0-9]/.test(u) ? u.charCodeAt(0) : 0; }
  }
  if (!vk) return null;
  let ch = 0;
  if (e.key && [...e.key].length === 1 && !e.ctrlKey) ch = ansi(e.key);
  else if (e.ctrlKey && !e.altKey && vk >= 0x41 && vk <= 0x5a) ch = vk - 0x40;
  else if (vk === 8 || vk === 9 || vk === 13 || vk === 27) ch = vk;
  return { vk, scan: CODE_SCAN[e.code] || 0, ch };
}

/** a typed character (on-screen keypad or system keyboard of a phone) as key down/up events */
export function charEvents(c) {
  const code = ansi(c); if (!code) return [];
  const up = c.toUpperCase();
  let vk = /[A-Z0-9]/.test(up) && up.length === 1 ? up.charCodeAt(0) : 0;
  if (!vk) vk = { '-': 0xbd, ',': 0xbc, '.': 0xbe, ' ': 0x20, '+': 0xbb, '=': 0xbb, '/': 0xbf }[c] || 0xbd;
  return [{ type: 'keydown', vk, ch: code, scan: 0 }, { type: 'keyup', vk, scan: 0 }];
}
export function keyEvents(vk) {
  const ch = vk === 8 || vk === 13 || vk === 27 || vk === 9 ? vk : 0;
  return [{ type: 'keydown', vk, ch, scan: CODE_SCAN[{ 8: 'Backspace', 13: 'Enter', 27: 'Escape', 9: 'Tab' }[vk]] || 0 }, { type: 'keyup', vk, scan: 0 }];
}
