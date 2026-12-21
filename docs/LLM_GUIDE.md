# LLM guide: Robot Spot browser port

Read `README.md`, then `original-game-decompiled/LLM_GUIDE.md` for the binaries.

## Rules

- Never modify the archives or `original-game-decompiled/original/`. Generated files (`public/game/*`, `public/src/*`, `dist/`, `decompiled/`) are regenerated, not edited.
- Original behaviour must be backed by code, data or runtime evidence (module + `seg:off`). Label inferences. Original bugs are fixed unless that would change intended mechanics (AGENTS.md); code fixes go in `GAME_FIXES` in `tools/recomp/loader16.py` (original bytes checked, files untouched) and in docs/adaptations.md.
- Game logic stays in the recompiled code. Port changes belong in `source/host/` (Windows behaviour) or `source/page/` (browser integration); record them in `docs/adaptations.md`.
- Keep storage, URLs and caches scoped to `zoekennaarrobotspot`.

## Debugging a failure

| Symptom | Where to look |
|---|---|
| `Unknown far 0107:xxxx` / `badfar` trap | Code discovery missed a target. `python3 original-game-decompiled/scripts/lookup.py MB4.EXE <seg>:<off>`; fix `disasm16.py`, rerun it for the module, then `npm run recompile` |
| Wrong result in lifted code | `tools/recomp/test/difftest.py <program> --only <func>`; `build.py --trace-blocks` + `difftest.py --trace` |
| Missing / wrong Windows call | `node tools/host-test/run-node.mjs --program mb4 --relay` and compare with `validation/reference-wine/mb4-startup-relay16.log`; argument layouts from `source/host/win16-api.json` (Wine specs) |
| UI/text layout | `run-node.mjs --fonts` dumps windows with their fonts; raster widths in `source/host/raster-widths.json` |
| Page/touch/resize | `tools/shot.mjs` with a steps file, or `tools/drive.mjs` for an interactive session (POST to 127.0.0.1:4190 with `node:http`; Node `fetch` refuses that port) |
| Performance | `npm run bench`; worker load is `workerBusyPercent` |
| Pixel differences vs Windows 3.1 | `tools/frame-dump.mjs` (raw 640×480 frames, palette at points) against `validation/win31-reference/`; `run-node.mjs --pixel x,y` names the call that drew a pixel, `--probe` reads bitmap surfaces |
| Reaching late game states | `run-node.mjs --cdir dir --text --bot bot.mjs` (example: `validation/diploma/`) |
| Memory growth / leaks | `node --expose-gc tools/host-test/run-node.mjs --text --log-tail 2000 --bot validation/memory/soak-bot.mjs --ms 14400000 --mem 60000` writes `<prog>-mem.json`; compare with `validation/memory/soak-4h.json` |

## Host module map (`source/host/`)

`machine16.js` (memory, selectors, Wasm instance, thunks) · `kernel16.js` (tasks, InitTask/PSP, memory, files via `vfs16.js`, profiles, WinExec) · `user16.js` (windows, messages, input, timers) · `controls16.js` (button/edit/listbox/combobox/static/scrollbar, dialogs) · `menus16.js` · `gdi16.js` / `gdiapi16.js` (DCs, bitmaps, DIBs, palettes, regions) · `text16.js` (fonts, raster metrics) · `commdlg16.js` · `print16.js` · `sound16.js` (sndPlaySound, SOUND.DRV) · `system16.js` (wiring) · `cpu.js` (x87 helpers, catch/throw).

## Facts that were hard to find

- MFC 2.5 message maps and run-time class records sit in code segments and start with `00 00`.
- `ID_HELP_INDEX` 57666, `ID_HELP_USING` 57667; programs call `WinHelp(HELP_QUIT)` on exit.
- WinHelp 3.1 `|CTXOMAP` map ids 1..N equal the topic order (checked monotonic and 1:1).
- `InitTask` must return ES:BX → PSP:0081 with a NUL-terminated tail, otherwise MB4EDIT builds paths like `D:\▮D:\MBDATA1.MBD`.
- Dialog template fonts are GDI font objects (type 6); MB4EDIT needs MB4DLL.DLL in its program.
- A saved mission is the `[<student>]` section of `C:\MBWINCD\MB4.INI` (`Short …` = Kleine, `Long …` = Grote opdracht). `Short activity`: 5 briefing, 0 WANTED, 1 VV, 2 GR, 3 GZ, 4 SM. Diploma dialog 146 is created at MB4 `1018:5b0f`.
- Win 3.1 measurements used by the host (from `validation/win31-reference/`): maximized captioned window (−1,−1)…(643,483); dialog text bold; menu item height 18.
- Text of the raster faces is drawn from `source/host/raster-glyphs.json` (pre-rendered by `tools/font-glyphs.py`), not the canvas; regenerate it after changing fonts or `raster-widths.json`.
- Desktop shell: `electron/` (scheme `robotspot://game/`, COOP/COEP); window close → `window.__game.close()` in `source/main.js` (Alt+F4 to the active program); `electron/preload.cjs` exposes `zrsDesktop.fit` / `toggleFullScreen` (with Schaling *Naaste buur* and a fixed resolution the window is fitted to that whole multiple of 640×480). *Naaste buur* draws whole multiples only, on black, into a device-pixel buffer (`layout()` in `source/main.js`, `resize(…, whole)` in `source/page/renderer.js`).
- Static colours come from the reference driver `S3VSND.DRV` (table at file offset 0x29164); its sky blue is (164,200,240). DOSBox Staging screenshots are RGB and 6-bit, so palette-slot questions are answered from driver data plus the harness `--pixel` palette dump.
