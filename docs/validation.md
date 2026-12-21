# Validation record

All checks in headless Chromium (Playwright 1.58, SwiftShader GL) against `node tools/serve.mjs` unless stated. Source tests, page checks and the benchmark are separate kinds of evidence; none is a substitute for real-device testing, which was not done.

## Recompile

- `npm run recompile` (2026-12-03): mb4 1834/1834, mb4edit 1258/1258, mb4recs 1073/1073 functions lifted, 0 failed.
- No `badfar` (unknown far target) traps in any session below. Fixed along the way: jump-table bound for byte-indexed tables (MB4 `1:b1f6`), thunk hidden in a bogus "function" (`1:2bb0`).

## Arithmetic activity: Vuilnis Vernietigen (Optellen, niveau 1)

- Sign-in, Esc skips the intro (allowed by the game), sums appear in the viewer ("6 + 2 = _", "Wat is de som?"), correct answers accepted, wrong answer keeps the same sum, tractor beams fire at garbage, counter "0 van de 15 verzameld" updates, Dutch speech and effects play (98 audio events in 40 s).
- With "Uitslagen bijhouden" on, a round of 25 sums ends in the scorebord and writes `C:\MBWINCD\<name>.REC`; Uitslagen shows the bar chart.
- Screenshots: `validation/drive/vv.png`, `round.png`, `recs1-3.png`, `validation/page/touch-*.png`.

## Performance (`validation/performance/run-8x.json`, 2026-12-03)

Spec: 800×360 CSS, DPR 2, 8× CPU throttle, resolution Auto, scale 100 %.

| Metric | Result |
|---|---|
| Drawing buffer / stage | 1600×720 / 480×360 CSS at x=160 |
| Renderer | WebGL2 |
| Frame time | mean 16.67 ms, p99 16.67 ms → **60 fps**, 0 frames > 33 ms |
| Main-thread work per frame | mean 0.19, p95 1.11, p99 1.79, max 7.13 ms |
| Game frames presented | 11/s (the game's own animation rate) |
| Worker busy | 2.8 % |
| Errors | none |

Caveat: Chrome does not allow CPU throttling of dedicated workers (`Emulation.setCPUThrottlingRate` not found on the worker target), so only the page thread was throttled 8×. At 2.8 % busy unthrottled, 8× would be ≈ 22 %. Canvas2D fallback under the same conditions: 60 fps (`run-8x-canvas2d.json`). Unthrottled: `run-unthrottled.json`.

## Other features

| Check | Result |
|---|---|
| Persistence | `MB4.INI` (both), `MB4EDIT.INI`, `EIGEN.MBD`, `MB4.REC` survive reload; sign-in list shows the student |
| Sommenmaker from the game (WinExec) and standalone | opens `D:\MBDATA1.MBD`; edit, *Opslaan als* `C:\MBWINCD\EIGEN.MBD`; MRU updated; *Opslaan* greyed for D:; Afsluiten returns to the game |
| Afsluiten | "Wil je deze kleine opdracht opslaan?" then "Wil je Zoeken naar robot Spot verlaten?"; ending shows "Opnieuw starten" |
| Help | ?-menu → topic text from MBHELP.HLP; HELP_QUIT on exit closes the viewer (EDITOR.HLP is converted the same way, not opened separately) |
| Printing | Sommenmaker answer sheet rendered in the print overlay (ChooseFont + print dialog) |
| Touch / orientation | 800×360 DPR 2 touch (`tools/shot.mjs --touch 1 --steps validation/page/touch-steps.json`; sign-in tap moved to (318,243) after the caption fix): tap sign-in, keypad answers; rotate to 360×800 → buffer 720×1600, stage at y=265, current sum kept |
| Reference | `validation/reference-wine/`: MB4 start-up under Wine (relay log) compared with the Node host harness relay |

## Public URL (2026-12-03)

- `tools/deploy-website.sh`: live `index.html`, `src/main.js`, `src/worker.js`, `game/mb4.wasm` match the build (SHA-256); COOP `same-origin`, COEP `require-corp`, CORP `same-origin`; `mb4.wasm` served as `application/wasm` with gzip; `/zoekennaarrobotspot` → 301; `.map.json` not deployed (404); `/a2racer4/` still 200.
- `npm run bench -- --url https://games.nostalgiarealm.com/zoekennaarrobotspot/ --out validation/performance/public-8x.json`: bot signed in and played Vuilnis Vernietigen (15 sums answered, 19 shots, "13 van de 15 verzameld", score 2300), 107 audio events, 60 fps, 0 frames > 33 ms, buffer 1600×720 WebGL2, no errors (`public-8x.png`).

## Activities, topics, levels (2026-12-03)

- Getallen Recyclen, Grotten Zoeken and Sprongen Maken started from the Activiteit menu and played in the browser through the driver (`tools/drive.mjs`) (`validation/check/gr*.png`, `gz1-7.png`, `sm1-4.png`).
- All 8 topics × levels 1–6 selected in Vuilnis Vernietigen; each generates sums of that kind (`validation/check/tl-<topic>-<level>.png`).
- 40+ topic switches used to crash the port ("Cannot read properties of undefined (reading 'face')"): the GDI handle counter wrapped and overwrote stock fonts. Fixed in `gdi16.js` (`add()` skips handles in use); a run past the wrap (65140 → 1580) shows no error and a constant 198 GDI objects.

## Diploma (2026-12-03, Node host harness)

Method, with one labelled manipulation: a Kleine opdracht was started and saved by the game itself (`validation/diploma/MB4.INI-saved-kleine-opdracht`, section `[Test]`). In that file only `Short activity=1` was changed to `4` (Sprongen Maken, the last of the four activities). The order 5 = briefing, 0 = WANTED screen, 1 VV, 2 GR, 3 GZ, 4 SM was established by resuming each value. A bot (`validation/diploma/sm-bot.mjs`) then played Sprongen Maken through the normal input path. It reads the sum and the four exhaust labels from the game's own text calls and steers Blasternaut with the mouse.

- 15 sums correct, Fase 1 → 3, score 3000. The ending followed ("Persoonlijk record voor Test"), then diploma dialog 146, "Opdracht voltooid!" (`diploma-screen-harness.png`). The code path is MB4 `1018:5b0f` → `1020:b622`.
- *Afdrukken diploma* → ChooseFont → StartDoc/StartPage → StretchDIBits of the diploma → EndPage: one page printed (`diploma-print-1.png`).
- Fixed: the diploma printed in the 20 static colours. The game selects a palette into the printer DC without realizing it, so the port mapped DIB colours to the statics; a Windows printer is an RGB device. The port now maps printer DIBs to the full 256-colour page palette.
- Not covered: the diploma in the browser page (same host code, real fonts) and on real Windows. The first three activities of a full mission were not played in one run.

## Memory over long play (2026-12-10, Node host harness)

Question: does the fixed 64 MB wasm memory, and the Win16 limits the host emulates, last a full game and longer sessions?

Limits (`source/host/machine16.js`, `gdi16.js`): global heap up to 64 MB − 64 KiB, 8192 selectors, 16380 GDI handles, 64 KiB per local heap (DGROUP).

Method: `run-node.mjs --mem 60000` samples the global heap, selectors, local heaps, GDI/USER objects and the JS heap. The diploma scenario (`validation/diploma/`) covers the end of a mission; a soak bot (`validation/memory/soak-bot.mjs`) switches activity, topic and level and starts new missions through the menus every 12 s, answers the save questions and sums, for 4 h of game time (1200 actions). Record: `validation/memory/soak-4h.json` (one sample per 10 min).

Results after the fixes below:

| | Start | Peak | After 4 h |
|---|---|---|---|
| Global heap top | 6.26 MB | 6.26 MB | 6.26 MB (of 64 MB) |
| Globals / selectors | 13 / 65 | 16 / 68 | 15 / 67 (of 8192) |
| GDI objects | 31 | 248 (Sprongen Maken frames ~500 in the diploma run) | 208 (of 16380) |
| MB4 local heap used | 540 B | 3.6 KB | ~1 KB; largest free block ≥ 37 KB |
| JS heap (after full GC) | 6.8 MB | 11.2 MB | 10.8 MB, steps per hour 0.4 → 0.3 → 0.2 MB (V8 code caches) |

All counters go back down when an activity is left. Conclusion: the memory is enough for a full game and for long sessions; nothing grows with play time.

Fixed (host bugs, not original behaviour):
- `FindResource` added a new resource-table entry per call (~15k per hour of play). Windows returns one HRSRC per resource; a 16-bit handle would have overflowed after about 4.4 h and pointed at the wrong resource. Now one stable handle per resource.
- Dialog and control-painting buffers (`sys.scratchPerm`) were never given back: one global and one selector per ~6 min of play. They now return to a pool.
- Message boxes put the focus and the default on the last button (Annuleren) instead of the MB_DEFBUTTON one, and dialog tab, arrow-group and mnemonic order ran backwards: the host reversed the control list, which is already in template order. Enter on "Wil je deze kleine opdracht opslaan?" now answers Ja, as on Windows 3.1.

Not covered: the browser and Electron builds over hours (same host code; browser GC and audio buffers not measured).

## Pixel comparison with Windows 3.1 (2026-12-03)

Reference: the original disc run in DOSBox (S3, 640×480×256) under real Windows 3.1 (`validation/win31-reference/dosbox-ref.conf`), captured with X11. Port frames are raw 640×480 frames (`tools/frame-dump.mjs`). Colours are compared at the 6-bit DAC precision (`(v>>2)<<2`).

| Screen | Differing pixels | What remains |
|---|---|---|
| Sign-in dialog (`win31-signin.png` / `port-signin.png`) | 1430 (0.47 %), was 10722 | glyph shapes (Liberation vs raster fonts), text caret, mouse pointer |
| Vuilnis Vernietigen (`win31-vv.png` / `port-vv.png`) | 1717 (0.56 %), was 4913 | glyph shapes only |
| Onderwerp menu open (`win31-menu-onderwerp.png` / `port-menu-onderwerp.png`) | 3972 (1.29 %) whole frame | glyph shapes only; geometry matches |

Port fixes from this comparison (Windows 3.1 rules measured on the reference):

- Maximized captioned window: caption stays visible; the window is (−1,−1)…(643,483) (`user16.js` `minMaxInfo`).
- Frame and caption: modal frame = 1 px outline + 4 px band in the caption colour, 20-row caption with system-menu box (`drawNC`, `frameInset`).
- Dialog font: `DS_SETFONT` text is bold; base unit from the 52-letter extent; MulDiv rounding (`controls16.js`).
- Negative LOGFONT height = character height (MS Sans Serif −13 → 16-px cell, status bar) (`text16.js`).
- `InvalidateRect` on a window without `WS_CLIPCHILDREN` also invalidates its children (status bar panes were black).
- System colours from the reference WIN.INI (`SYSCOLORS`).
- Popup menus: item height 18, popup top on the menu-bar line, check mark position, width (`menus16.js`).
- The text caret is clipped by windows above it (it was drawn over an open menu).
- Static colours from the reference display driver (below).

Palette slot (fixed): on Windows 3.1 the last entry of the game's 256-colour palette (logical 239, RGB 12,6,17) showed as the nearest other entry (206, RGB 24,12,24), so the ring outline and other sprite edges differed. Cause, from the reference driver `S3VSND.DRV` (static table at file offset 0x29164): its static sky blue (entry 9) is (164,200,240), not Microsoft's (166,202,240). The game's logical entry 9 is (166,202,240), so on Windows it does not collapse onto the static and takes a free slot; with 236 slots needed, entry 239 is left over and maps to the nearest colour. The two blues are equal at 6-bit DAC precision, so screenshots cannot show it. The port now uses the driver's static table; entry 239 maps to the same slot as 206, and all ring-outline differences are gone (no other colour differences remain on the three screens).

## Text rendering (2026-12-03, release 1.1.0)

The substitute glyphs of the raster faces (System, MS Sans Serif) were drawn with the browser's anti-aliased text and a threshold, which gave uneven stroke weights and smeared letters. They are now pre-rendered bitmaps (`tools/font-glyphs.py`: Liberation Sans, FreeType hinted monochrome) in the original cell sizes and advance widths. The numbers in the table above are with this change (before: 1734, 1873, 4061). The Node harness now draws the same glyphs, so its dumps show real text (`mb4edit` Sommenmaker dialog checked). TrueType requests (Arial/Times: the sums, titles, printing) still use the canvas path.

## Desktop builds (2026-12-03, release 1.1.0)

Electron 45 shell (`electron/`), the web build served from `robotspot://game/` with COOP/COEP (cross-origin isolated, as on the website).

| Check | Result |
|---|---|
| Package content (afterPack, `tools/verify-desktop-package.mjs`) | Linux and Windows: the 41 game files byte-identical to `dist/`, app.asar only the wrapper; `integrity-*.json` |
| Windows exe icon | The disc's `MBWIN.ICO` 32 px image embedded byte for byte (its 24 bytes of trailing padding dropped), plus 48–256 px nearest-neighbour PNGs |
| Linux launch (`tools/check-desktop.mjs`, Xvfb, SwiftShader) | see `validation/desktop/linux/summary.json` |

Schaling *Naaste buur* (release 1.2.0; `tools/check-desktop.mjs`, packaged app under Xvfb 1600×1200, see `validation/desktop/linux/summary.json` → `scaling`): 640×480 and 1280×960 give exactly those inner window sizes (1×, 2×), fixed; 960×720 falls back to 1×; Automatisch in a free 1500×1100 window draws 2× (1280×960) at (110,70), black around it (`nearest-auto-1500x1100.png`); toggling full screen frees the window and leaving it restores the fit; *Scherp* makes the window resizable again. Nearest-neighbour screenshots contain palette colours only (159, against 5740 bilinear). Browser (WebGL2, 1024×768): 1× centred on black. Xvfb has no window manager, so full screen does not enlarge the window there: the black borders in a real full screen follow from the same layout but were not seen. Not checked on Windows or macOS window managers, nor with display scaling ≠ 100 %.

The window's close button sends Alt+F4 to the active program, so the game's own questions ("Wil je deze kleine opdracht opslaan?", "Wil je Zoeken naar robot Spot verlaten?") run and drive C: is written before the window closes; the third close while the game still runs offers to quit directly.

## Original bugs fixed

- Y2K: MB4 showed the four-digit year as 19 + two digits (2026 as 1926; `MB4` `1000:16f2`, `1000:176b`, `1000:17e1`, `1000:1f2f`). Fixed in the translated code (`GAME_FIXES`, `tools/recomp/loader16.py`); the scorebord and new results read 2026 (`validation/representative/04-scorebord.png`, `07-uitslagen.png`). Results saved by 1.2.1 and earlier keep the stored text "1926".

## Original behaviour kept (confirmed from code)

- MB4RECS: a long date overlaps the next column (same drawing calls as the original; not compared with real Windows).

## Not verified

- A full mission played from start to diploma in one run, and the diploma in the browser page and on real Windows (see Diploma).
- Grote opdracht.
- Pixel comparison of other screens (Getallen Recyclen, Grotten Zoeken, Sprongen Maken, message boxes, Sommenmaker, Uitslagen).
- Mapping of every sound cue to its in-game event.
- Real phones/tablets and real GPUs (only emulated touch and SwiftShader).
- Clicks during the shooting phase go to the game, not the menu bar: consistent with mouse capture in the original, not proven.
