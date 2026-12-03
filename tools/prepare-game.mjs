#!/usr/bin/env node
// Copies the game CD files the programs read (volume D:) and the substitute fonts into public/, with an index
// (size and DOS time per file). Sources stay untouched: original-game-decompiled/original/disc-packard-bell/files.
import fs from 'node:fs';
import path from 'node:path';
import { fileURLToPath } from 'node:url';
import { execFileSync } from 'node:child_process';
import { dosNow } from '../source/host/vfs16.js';

const ROOT = fileURLToPath(new URL('..', import.meta.url));
const DISC = path.join(ROOT, 'original-game-decompiled/original/disc-packard-bell/files');
// the files the installer copies or the programs open from the CD (INSTALL.INS, MB4.INI Program Directory=D:\)
export const D_FILES = ['EDITOR.HLP', 'LEESMIJ.TXT', 'MB4.BMP', 'MB4.EXE', 'MB4DLL.DLL', 'MB4DLL2.DLL', 'MB4DLL3.DLL', 'MB4DLL4.DLL',
  'MB4EDIT.EXE', 'MB4RECS.EXE', 'MBDATA1.MBD', 'MBDATA2.MBD', 'MBEDIT.ICO', 'MBHELP.HLP', 'MBWIN.ICO', 'MESSAGE1.TXT', 'MESSAGE2.TXT',
  'MESSAGE3.TXT', 'MESSAGE4.TXT', 'MYRES.DLL', 'WANIM.DLL'];
// DOS date/time per file as on the disc (1994-11-01 01:10). Git keeps no file times, so a checkout takes them from
// this list (made from the extracted ISO); a file not listed falls back to its modification time.
const TIMES = JSON.parse(fs.readFileSync(path.join(ROOT, 'tools/disc-dos-times.json'), 'utf8'));
const out = path.join(ROOT, 'public/game/d');
fs.mkdirSync(out, { recursive: true });
const index = {};
for (const f of D_FILES) {
  const src = path.join(DISC, f), st = fs.statSync(src);
  fs.copyFileSync(src, path.join(out, f));
  index['D:\\' + f] = { size: st.size, time: TIMES[f] ?? dosNow(st.mtime) };
}
fs.writeFileSync(path.join(out, 'index.json'), JSON.stringify(index));
// the game's own icon (MBWIN.ICO, the same image as MB4.EXE ICON 1) as the page's favicon, unchanged
fs.copyFileSync(path.join(DISC, 'MBWIN.ICO'), path.join(ROOT, 'public/favicon.ico'));
// WinHelp files as topic text for the page's help viewer (winhelp_to_text.py --json)
const helpOut = path.join(ROOT, 'public/game/help');
fs.mkdirSync(helpOut, { recursive: true });
for (const f of ['MBHELP.HLP', 'EDITOR.HLP'])
  execFileSync(process.env.ZRS_PYTHON || 'python3', ['-I', path.join(ROOT, 'original-game-decompiled/scripts/winhelp_to_text.py'), path.join(DISC, f), '--json', path.join(helpOut, f.replace('.HLP', '.json'))], { stdio: 'inherit' });
const FONT_DIRS = ['/usr/share/fonts/liberation-sans-fonts', '/usr/share/fonts/liberation-mono-fonts', '/usr/share/fonts/liberation-serif-fonts',
  '/usr/share/fonts/truetype/liberation', '/usr/share/fonts/liberation'];
const fontsOut = path.join(ROOT, 'public/fonts');
fs.mkdirSync(fontsOut, { recursive: true });
for (const f of ['LiberationSans-Regular.ttf', 'LiberationSans-Bold.ttf', 'LiberationSerif-Regular.ttf', 'LiberationSerif-Bold.ttf', 'LiberationMono-Regular.ttf', 'LiberationMono-Bold.ttf']) {
  if (fs.existsSync(path.join(fontsOut, f))) continue;   // the committed copy wins, so every checkout builds the same site
  const dir = FONT_DIRS.find(d => fs.existsSync(path.join(d, f)));
  if (!dir) { console.error('missing font ' + f); process.exitCode = 1; continue; }
  fs.copyFileSync(path.join(dir, f), path.join(fontsOut, f));
}
console.log(`public/game/d: ${D_FILES.length} files; public/fonts ready`);
