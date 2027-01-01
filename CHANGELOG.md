# Changelog

## Unreleased

- **Fixed:** on a mobile connection the game stood still while it loaded pictures for an activity, and the screen stayed black for a while after *Laden…*. The files are now loaded before the game starts and while you play.

## 1.2.3 — 2026-12-27

- **Fixed:** when a download ended early or the connection broke, loading could stop or ask you to try again. The game now waits and asks again by itself.

[Release notes](docs/releases/1.2.3.md).

## 1.2.2 — 2026-12-21

Busy servers, website updates, a Y2K fix and the Windows installer under Wine. [Release notes](docs/releases/1.2.2.md).

### Added

- `.recomp.json`: what the project is, from which release and how far along, in the format of [recomp.fyi](https://recomp.fyi/spec), so lists such as recomp.board show it as the project describes itself.
- Busy servers: when the web server answers 429 or 503, downloads wait (the server's Retry-After, otherwise 1–30 s) and try again, with a line *De server is druk. Wachten…*; if it keeps refusing, a *Laden lukt niet* dialog offers *Opnieuw proberen*, and the game and results stay as they were. Before this, a refused file stopped the game with a JSON error.
- *Nieuwe versie* notice: when the website was updated while a tab was open and the tab meets files of the new build, it asks to reload instead of mixing versions.
- Gamepad: Square / X (standard button 2) skips the introduction.
- Self-hosting guide in [docs/hosting.md](docs/hosting.md#host-your-own-copy): required headers, MIME types, caching, request counts per start and examples for Apache, nginx and Caddy.
- Test tools: `check-rate-limit` (local limited server), `check-upgrade` (website update rehearsal on local HTTPS), `check-representative` (a real round with results kept, exit and relaunch), `check-browsers` (Chromium, Firefox, WebKit), `check-android` (Chrome in the emulator) and `check-wine.sh` (Windows installer in a fresh Wine prefix). Results in [docs/functional-parity.md](docs/functional-parity.md).

### Fixed

- The Windows installer now installs under Wine. Its check whether the game is still running asked PowerShell, which under Wine answers yes to everything, so the installer quit without installing; under Wine it now uses the tasklist check instead (Windows unchanged).
- The bottom row of the on-screen number keys (abc, −, ✕) is now 40 px high instead of 30, easier to hit on a phone.
- Dates on the scorebord and in Uitslagen showed 2026 as 1926 (a year-2000 bug in the original game: the four-digit year was formed from the last two digits plus 1900). The translated game now writes the full year; results saved earlier keep their stored date.

### Changed

- Program files, fonts and CD files are downloaded once per page and shared with Sommenmaker and Uitslagen (a cold start makes 16 requests; Sommenmaker 3 more instead of 5).
- Website deploys keep file dates of unchanged files (`rsync --no-times`), so a returning player's browser revalidates instead of downloading identical files again.

## 1.2.1 — 2026-12-10

Fixes for long play sessions and message boxes. [Release notes](docs/releases/1.2.1.md).

### Fixed

- Memory over long sessions: every resource lookup added a new entry to the host's resource table (about 15,000 per hour of play); after about 4.4 h the 16-bit handles would have run out and loaded wrong resources. Each resource now has one fixed handle, as on Windows.
- Dialog and control-painting buffers were never given back (one memory block and one selector about every 6 minutes of play); they are now reused. In a 4-hour test the heap, selectors, GDI objects and local heaps stay flat.
- Message boxes now put the focus and the default on the first button (e.g. *Ja*), as on Windows 3.1, instead of *Annuleren*: Enter on "Wil je deze kleine opdracht opslaan?" answers Ja. Tab, arrow-key and Alt+letter order in dialogs no longer runs backwards.

## 1.2.0 — 2026-12-03

Nearest-neighbour scaling, and desktop windows sized to the rendering resolution. [Release notes](docs/releases/1.2.0.md).

### Added

- Menu option *Schaling*: *Scherp (bilineair)* as before, or *Naaste buur, hele veelvouden* for pixel-perfect captures: the game is drawn at a whole multiple of 640×480 (1×, 2×, 3×, …), every game pixel a square of screen pixels, centred on black. *Resolutie* Automatisch takes the largest multiple that fits; 640×480, 1280×960 and 1920×1440 are 1×, 2× and 3× (at most what fits); render scale does not apply. The resolution the game is drawn at is shown beside the option.
- Desktop apps: with *Naaste buur* and a fixed resolution the window's inner area is exactly that multiple (e.g. 1280×960 screen pixels for 2×) and keeps that size; in full screen the game keeps its multiple, centred on black, and leaving full screen restores the fitted window.

## 1.1.0 — 2026-12-03

Desktop builds for Linux, Windows and macOS, cleaner text, and the game's icon. [Release notes](docs/releases/1.1.0.md).

### Added

- Desktop apps (Electron 45): Linux AppImage and tar.gz, Windows installer, macOS dmg for Apple Silicon and Intel. They run the same web build from a local `robotspot://` origin, offline, with drive C: kept in the app's profile.
- Closing the desktop window closes the program as on Windows: the active program gets Alt+F4, so the game asks its own questions and saves before the window closes.
- The game's own icon, `MBWIN.ICO` from the disc, as the website's favicon and, scaled by pixel replication, as the desktop icon.

### Fixed

- Garbled text: the substitute letters of the Windows 3.1 raster fonts (dialogs, menus, message boxes, status bar, Sommenmaker) had uneven stroke weights and smeared shapes. They are now pre-rendered 1-bit bitmaps (FreeType hinted monochrome) in the original cell sizes and advance widths, in the browser and on the desktop. Differing pixels against Windows 3.1: sign-in 1734 → 1430, Vuilnis Vernietigen 1873 → 1717.

## 1.0.0 — 2026-12-03

First release: the browser port of *Zoeken naar Robot Spot* (A.W. Bruna, Dutch Windows 3.1 edition of Davidson's *Math Blaster Episode I*, 1996) and the decompilation it is built on. [Release notes](docs/releases/1.0.0.md).

### Added

- The three original programs recompiled ahead of time from 16-bit x86 (NE) to WebAssembly, every discovered function lifted: game `MB4.EXE` with `WANIM.DLL` and the four bitmap banks (1834/1834), Sommenmaker `MB4EDIT.EXE` (1258/1258), Uitslagen `MB4RECS.EXE` (1073/1073). No game logic is rewritten.
- A Win16 host in JavaScript: KERNEL, USER, GDI with palette management, controls and dialogs, menus, COMMDLG, SOUND/MMSYSTEM, printing and a virtual file system.
- The page: WebGL2 renderer with Canvas2D fallback, resolution presets and render scale, touch input and an on-screen number keypad, pause on focus loss, drive C: in IndexedDB with zip import/export, WinHelp topics in a text viewer, printing through the browser or as PNG.
- All four activities, the Kleine and Grote opdracht, 8 topics × 6 levels, saved missions, the diploma and its printout, Sommenmaker and Uitslagen, all from the original code.
- Windows 3.1 rules measured on a real Windows 3.1 install (DOSBox, S3 864 driver) and matched: window frames and caption, bold dialog font, menu geometry, caret clipping, system colours, and the S3 driver's static colours (sky blue 164,200,240), which decide how the game's 256-colour palette lands in the system palette.
- The decompilation package `original-game-decompiled/`: NE analysis, disassembly, Ghidra pseudocode, resources, help and exercise data, inventories and a coverage report.
- Website deployment scripts and the release tooling (`tools/package-release.mjs`, `tools/publish-release.sh`).

### Fixed (during development, listed for the record)

- Crash after about 40 topic switches: wrapped GDI handles overwrote the stock fonts.
- The printed diploma used only the 20 static colours; printer DIBs now use the full 256-colour page.
- The game's last palette colour (logical 239) was shown exactly; on Windows 3.1 it falls back to the nearest colour, and now does so in the port too.
- A checkout now builds the same site: the disc files' DOS dates come from `tools/disc-dos-times.json` (git keeps no file times) and the committed fonts take precedence over system fonts.
