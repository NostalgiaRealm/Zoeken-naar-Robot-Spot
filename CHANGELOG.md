# Changelog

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
