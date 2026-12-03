// COMMDLG: the Windows 3.1 common dialogs the game imports. Open/Save are built with the dialog manager in the
// Windows 3.1 NL layout (file list, folder list, file types) and the control ids of COMMDLG's templates, so an
// application hook (MFC's _AfxCommDlgProc) sees the dialog it expects. PrintDlg shows a small print dialog for the
// virtual page printer (or returns it at once with PD_RETURNDEFAULT); ChooseFont accepts the proposed font.
import { WS, WM } from './user16.js';

export function installCommdlg(m, sys) {
  const H = m.handlers, U = sys.user;
  let lastError = 0;
  const mkLong = (lo, hi) => (((hi & 0xffff) << 16) | (lo & 0xffff)) >>> 0;
  const strAt = p => (p ? m.str(p) : '');
  const ID = { edt1: 0x480, lst1: 0x460, lst2: 0x461, stc1: 0x440, cmb1: 0x470, chx1: 0x410 };

  function fileDialog(p, save) {
    const owner = m.rd16(p + 4), filterP = m.rd32(p + 8), fileP = m.rd32(p + 24), maxFile = m.rd32(p + 28);
    const titleP = m.rd32(p + 32), maxTitle = m.rd32(p + 36), initDir = strAt(m.rd32(p + 40)), title = strAt(m.rd32(p + 44));
    const flags = m.rd32(p + 48), defExt = strAt(m.rd32(p + 56)), hook = (flags & 0x20) ? m.rd32(p + 64) : 0;
    // filter pairs
    const filters = [];
    if (filterP) { let q = filterP; for (;;) { const a = m.str(q); if (!a) break; q += a.length + 1; const b = m.str(q); q += b.length + 1; filters.push([a, b]); } }
    let fIdx = Math.max(0, (m.rd32(p + 20) || 1) - 1); if (fIdx >= filters.length) fIdx = 0;
    const startName = fileP ? m.str(fileP) : '';
    let dir = initDir ? sys.vfs.norm(initDir, m.dos.cwd) : m.dos.cwd;
    if (!sys.vfs.isDir(dir)) dir = m.dos.cwd;
    let pattern = filters[fIdx] ? filters[fIdx][1] : '*.*';
    let result = 0;

    const items = [];
    const it = (cls, id, x, y, cx, cy, style, text = '') => items.push({ cls, id, x, y, cx, cy, style: (style | WS.VISIBLE | WS.CHILD) >>> 0, text, extra: new Uint8Array(0) });
    it('STATIC', 0xffff, 6, 6, 76, 9, 0, 'Bestands&naam:');
    it('EDIT', ID.edt1, 6, 16, 90, 12, WS.BORDER | WS.TABSTOP | 0x80);
    it('LISTBOX', ID.lst1, 6, 32, 90, 68, WS.BORDER | WS.VSCROLL | WS.TABSTOP | 0x1 | 0x2);
    it('STATIC', 0xffff, 110, 6, 92, 9, 0, '&Mappen:');
    it('STATIC', ID.stc1, 110, 18, 92, 9, 0x80 | 0x0c, '');
    it('LISTBOX', ID.lst2, 110, 32, 92, 68, WS.BORDER | WS.VSCROLL | WS.TABSTOP | 0x1);
    it('STATIC', 0xffff, 6, 104, 90, 9, 0, 'Bestands&typen:');
    it('LISTBOX', ID.cmb1, 6, 114, 90, 28, WS.BORDER | WS.VSCROLL | WS.TABSTOP | 0x1);
    it('BUTTON', 1, 208, 6, 50, 14, WS.TABSTOP | WS.GROUP | 1, 'OK');
    it('BUTTON', 2, 208, 24, 50, 14, WS.TABSTOP, 'Annuleren');
    const tpl = { style: (WS.POPUP | WS.CAPTION | WS.SYSMENU | 0x80 | 0x40) >>> 0, x: 30, y: 24, cx: 264, cy: 146, menu: '', cls: '', caption: title || (save ? 'Opslaan als' : 'Bestand openen'), pt: 8, face: 'Helv', items };

    const send = (h, id, msg, wp = 0, lp = 0) => H['USER.SendDlgItemMessage'](h, id, msg, wp, lp);
    const tmp = s => { const q = sys.scratch(s.length + 1); m.putStr(q, s, s.length + 1); return q; };
    const fill = h => {
      send(h, ID.lst1, 0x405); send(h, ID.lst2, 0x405);
      const prev = m.dos.cwd; m.dos.cwd = dir;
      for (const pat of pattern.split(';')) send(h, ID.lst1, 0x40e, 0, tmp(pat.trim()));
      send(h, ID.lst2, 0x40e, 0x10 | 0x8000, tmp('*.*'));
      for (const d of ['c', 'd']) send(h, ID.lst2, 0x401, 0, tmp('[-' + d + '-]'));
      m.dos.cwd = prev;
      H['USER.SetDlgItemText'](h, ID.stc1, tmp(dir.toLowerCase()));
    };
    const callHook = (h, msg, wp, lp) => hook ? U.callProc(hook, h, msg, wp, lp) & 0xffff : 0;
    const finish = (h, name) => {
      let full = sys.vfs.norm(name, dir);
      if (!/\.[^\\]*$/.test(full.slice(full.lastIndexOf('\\'))) && defExt) full += '.' + defExt.toUpperCase();
      const exists = sys.vfs.exists(full);
      if (!save && (flags & 0x1000) && !exists) { msgBox(h, full.toLowerCase() + '\nBestand niet gevonden.\nControleer of het juiste pad en de juiste bestandsnaam zijn opgegeven.', 0x30); return false; }
      if (save && exists && (flags & 2)) { if (msgBox(h, full.toLowerCase() + ' bestaat al.\nWilt u het bestaande bestand vervangen?', 0x34) !== 6) return false; }
      if (save && !sys.vfs.writable(full)) { msgBox(h, full.toLowerCase() + '\nDit bestand kan niet worden geschreven (alleen-lezen station).', 0x30); return false; }
      // FILEOKSTRING notification to the hook (commdlg_FileNameOK): non-zero keeps the dialog open
      if (fileP) m.putStr(fileP, full, maxFile || 128);
      if (hook) { const msgId = H['USER.RegisterWindowMessage'](tmp('commdlg_FileNameOK')); if (U.send(h, msgId, 0, p)) return false; }
      const off = full.lastIndexOf('\\') + 1, dot = full.lastIndexOf('.');
      m.wr16(p + 52, off); m.wr16(p + 54, dot > off ? dot + 1 : full.length);
      if (titleP) m.putStr(titleP, full.slice(off), maxTitle || 13);
      m.wr32(p + 20, fIdx + 1);
      if (!(flags & 8)) m.dos.cwd = dir;
      result = 1; return true;
    };
    const msgBox = (h, text, type) => H['USER.MessageBox'](h, tmp(text), tmp(tpl.caption), type);
    const proc = m.hostProc((h, msg, wp, lp) => {
      if (hook && msg !== WM.INITDIALOG) { const r = callHook(h, msg, wp, lp); if (r) return 1; }
      switch (msg) {
        case WM.INITDIALOG: {
          filters.forEach(([a]) => send(h, ID.cmb1, 0x401, 0, tmp(a)));
          send(h, ID.cmb1, 0x407, fIdx);
          const nm = startName && !/[*?]/.test(startName) ? startName : pattern;
          if (startName && startName.includes('\\')) { const d = sys.vfs.norm(startName.slice(0, startName.lastIndexOf('\\')), dir); if (sys.vfs.isDir(d)) dir = d; }
          H['USER.SetDlgItemText'](h, ID.edt1, tmp(nm.slice(nm.lastIndexOf('\\') + 1).toLowerCase()));
          fill(h);
          if (hook) callHook(h, msg, wp, p);
          return 1;
        }
        case WM.COMMAND: {
          const id = wp & 0xffff, code = lp >>> 16;
          if (id === 2) { H['USER.EndDialog'](h, 0); return 1; }
          if (id === ID.lst1 && (code === 1 || code === 2)) {
            const i = send(h, ID.lst1, 0x409); if (i >= 0 && i !== 0xffff) { const q = sys.scratch(80); send(h, ID.lst1, 0x40a, i, q); H['USER.SetDlgItemText'](h, ID.edt1, q); }
            if (code === 2) U.post(h, WM.COMMAND, 1, 0);
            return 1;
          }
          if (id === ID.lst2 && code === 2) {
            const i = send(h, ID.lst2, 0x409); const q = sys.scratch(80); send(h, ID.lst2, 0x40a, i, q); const s = m.str(q);
            const dm = /^\[-([a-z])-\]$/.exec(s);
            if (dm) dir = dm[1].toUpperCase() + ':\\'; else if (s === '[..]') dir = sys.vfs.norm('..', dir); else dir = sys.vfs.norm(s.slice(1, -1), dir);
            fill(h); return 1;
          }
          if (id === ID.cmb1 && code === 1) { const i = send(h, ID.cmb1, 0x409); if (i < filters.length) { fIdx = i; pattern = filters[i][1]; H['USER.SetDlgItemText'](h, ID.edt1, tmp(pattern.toLowerCase())); fill(h); } return 1; }
          if (id === 1) {
            const q = sys.scratch(130); H['USER.GetDlgItemText'](h, ID.edt1, q, 128); const name = m.str(q).trim();
            if (!name) return 1;
            if (/[*?]/.test(name)) { pattern = name; fill(h); return 1; }
            const asDir = sys.vfs.norm(name, dir);
            if (sys.vfs.isDir(asDir) && !sys.vfs.exists(asDir)) { dir = asDir; H['USER.SetDlgItemText'](h, ID.edt1, tmp(pattern.toLowerCase())); fill(h); return 1; }
            if (finish(h, name)) H['USER.EndDialog'](h, 1);
            return 1;
          }
          return 0;
        }
      }
      return 0;
    });
    sys.modalDialog(0, tpl, owner, proc, 0);
    lastError = 0;
    return result;
  }
  H['COMMDLG.GetOpenFileName'] = p => fileDialog(p, false);
  H['COMMDLG.GetSaveFileName'] = p => fileDialog(p, true);
  H['COMMDLG.GetFileTitle'] = (pFile, pTitle, n) => {
    const s = m.str(pFile); const t = s.slice(Math.max(s.lastIndexOf('\\'), s.lastIndexOf(':')) + 1);
    if (!t || /[*?]/.test(t)) return 0xffff;
    if (n < t.length + 1) return t.length + 1;
    m.putStr(pTitle, t, n); return 0;
  };
  H['COMMDLG.CommDlgExtendedError'] = () => lastError;
  // CHOOSEFONT: lStructSize 0, hwndOwner 4, hDC 6, lpLogFont 8, iPointSize 12, Flags 14, rgbColors 18, lCustData 22,
  // lpfnHook 26, lpTemplateName 30, hInstance 34, lpszStyle 36, nFontType 40, nSizeMin 42, nSizeMax 44.
  // No font picker is shown: the font the program proposes (CF_INITTOLOGFONTSTRUCT) is accepted as if OK were
  // pressed (the Sommenmaker asks for its print font this way); without one, 12 pt Arial.
  H['COMMDLG.ChooseFont'] = p => {
    lastError = 0;
    const flags = m.rd32(p + 14), lf = m.rd32(p + 8), hdc = m.rd16(p + 6);
    if (!lf) { lastError = 0xffff; return 0; }
    const dpi = (hdc && H['GDI.GetDeviceCaps'](hdc, 90)) || 96;
    if (!(flags & 0x40)) {   // CF_INITTOLOGFONTSTRUCT
      for (let i = 0; i < 50; i++) m.wr8(lf + i, 0);
      m.wr16(lf, -Math.round(12 * dpi / 72) & 0xffff); m.wr16(lf + 8, 400); m.wr8(lf + 17, 0x22); m.putStr(lf + 18, 'Arial', 32);
    }
    if (!m.rd8(lf + 18)) {   // a face is always selected when the dialog is closed with OK
      m.putStr(lf + 18, 'Arial', 32); if (!m.rd16(lf + 8)) m.wr16(lf + 8, 400); m.wr8(lf + 17, 0x22);
      if (!m.rd16(lf)) m.wr16(lf, -Math.round(12 * dpi / 72) & 0xffff);
    }
    const h = (m.rd16(lf) << 16) >> 16;
    m.wr16(p + 12, Math.round(Math.abs(h) * 720 / dpi));
    if (flags & 0x0100) m.wr32(p + 18, m.rd32(p + 18));      // CF_EFFECTS: colour kept
    m.wr16(p + 40, (flags & 2 ? 0x4000 : 0x2000) | ((m.rd16(lf + 8) >= 600) ? 0x0100 : 0x0400));   // PRINTER/SCREEN_FONTTYPE | BOLD/REGULAR
    return 1;
  };

  // PRINTDLG: lStructSize 0, hwndOwner 4, hDevMode 6, hDevNames 8, hDC 10, Flags 12, nFromPage 16, nToPage 18, nMinPage 20, nMaxPage 22, nCopies 24
  H['COMMDLG.PrintDlg'] = p => {
    const flags = m.rd32(p + 12), owner = m.rd16(p + 4);
    const P = sys.printer;
    const fillOut = () => {
      if (!m.rd16(p + 6)) m.wr16(p + 6, P.devMode());
      if (!m.rd16(p + 8)) m.wr16(p + 8, P.devNames());
      if (flags & 0x100) m.wr16(p + 10, P.createDC(P.name));     // PD_RETURNDC
      else if (flags & 0x200) m.wr16(p + 10, P.createDC(P.name)); // PD_RETURNIC
      if (!m.rd16(p + 24)) m.wr16(p + 24, 1);
    };
    if (flags & 0x400) { fillOut(); return 1; }                  // PD_RETURNDEFAULT
    const setup = (flags & 0x40) !== 0;                         // PD_PRINTSETUP
    const items = [
      { cls: 'STATIC', id: 0xffff, x: 6, y: 6, cx: 150, cy: 9, style: WS.VISIBLE | WS.CHILD, text: 'Printer:' },
      { cls: 'STATIC', id: 0xffff, x: 6, y: 17, cx: 150, cy: 20, style: WS.VISIBLE | WS.CHILD, text: P.name + ' (A4, afdruk via de browser)' },
      { cls: 'BUTTON', id: 1, x: 166, y: 6, cx: 50, cy: 14, style: WS.VISIBLE | WS.CHILD | WS.TABSTOP | WS.GROUP | 1, text: 'OK' },
      { cls: 'BUTTON', id: 2, x: 166, y: 24, cx: 50, cy: 14, style: WS.VISIBLE | WS.CHILD | WS.TABSTOP, text: 'Annuleren' },
    ].map(x => ({ ...x, style: x.style >>> 0, extra: new Uint8Array(0) }));
    const tpl = { style: (WS.POPUP | WS.CAPTION | WS.SYSMENU | 0x80 | 0x40) >>> 0, x: 40, y: 40, cx: 222, cy: 46, menu: '', cls: '', caption: setup ? 'Printerinstelling' : 'Afdrukken', pt: 8, face: 'Helv', items };
    const proc = m.hostProc((h, msg, wp) => {
      if (msg === WM.INITDIALOG) return 1;
      if (msg === WM.COMMAND && ((wp & 0xffff) === 1 || (wp & 0xffff) === 2)) { H['USER.EndDialog'](h, (wp & 0xffff) === 1 ? 1 : 0); return 1; }
      return 0;
    });
    const r = sys.modalDialog(0, tpl, owner, proc, 0);
    if (r !== 1) { lastError = 0; return 0; }
    fillOut(); return 1;
  };
  void mkLong;
}
