# Intentional adaptations and remaining gaps

The game logic, graphics, sounds, music, Dutch texts and dialogs are the original code and resources. The differences below are in the Windows environment the port provides.

## Adaptations

| Area | Original (Windows 3.1) | Port | Why |
|---|---|---|---|
| Multitasking | `WinExec` starts Sommenmaker / Uitslagen beside the game | Second worker; the caller is paused until the child ends, one program visible at a time | Single-canvas page; the programs never talk to each other except through files |
| Install | `INSTAL.EXE` creates `C:\MBWINCD\` and `C:\WINDOWS\MB4.INI` | Created on first start with the same contents (`source/page/storage.js`) | Installer not needed in a browser |
| Drive C: | Hard disk | IndexedDB `zoekennaarrobotspot-cdrive`; zip import/export | Persistence in the browser |
| Drive D: | CD-ROM | Read-only files fetched from `game/d/` | — |
| Fonts | Windows 3.1 raster fonts (System, MS Sans Serif) and TrueType Arial/Times | Raster faces: Liberation Sans glyphs pre-rendered as 1-bit bitmaps (FreeType hinted monochrome, `tools/font-glyphs.py`) in the **original cell sizes and advance widths** from VGASYS.FON/SSERIFE.FON (numbers only); bold synthesized where the raster face has no bold. TrueType: Liberation Sans/Serif/Mono drawn by the canvas without smoothing | Microsoft font files are not redistributed |
| Dialog font | Template font, created bold by Windows 3.1 | Bold, base units and MulDiv rounding as measured on Windows 3.1 (not an adaptation; listed because the face is substituted) | — |
| Help | WinHelp 3.1 window | Text viewer with topic list; context ids map to the original topics; no formatting, hotspots or pictures | WinHelp not available |
| Printing | Printer driver (RGB device) | Print overlay: browser print or PNG; the page is 8-bit, DIBs map to the nearest of the 256 system-palette colours | Single palette-based GDI model |
| Font dialog | `ChooseFont` dialog | Accepts the font the program proposes (Arial 12 pt if none) | Printing path only |
| Print / file dialogs | COMMDLG | Host dialogs in the same style, paths on C:/D: only | — |
| Screen restore | `CS_SAVEBITS` per driver | Always saves bits under dialogs and popup menus | Matches what the programs expect |
| `MessageBeep` | PC speaker / default sound | Short tone | — |
| Static colours | From the display driver | The 20 statics of the reference S3 864 driver (`S3VSND.DRV`; sky blue 164,200,240) | Matches the comparison reference (not an adaptation; listed because Microsoft's documented default is 166,202,240) |
| WIN.INI | User's international settings and colours | No intl section: default (US) formats; system colours are those of the reference Windows 3.1 install (sky-blue caption, cream window background) | Matches the comparison reference |
| Output | 640×480 256 colours | Scaled, letter-boxed, palette in a WebGL2 shader (Canvas2D fallback); resolution presets and render scale; filter *Scherp (bilineair)* (default) or *Naaste buur, hele veelvouden* (pixel perfect: whole multiples of 640×480 on black, device-pixel buffer), with the rendering resolution shown beside it | Modern displays |
| Input | Mouse + keyboard | Also touch taps and an on-screen number keypad | Phones/tablets |
| Desktop window | Program window on the Windows desktop; Alt+F4 / close asks the program to end | Electron app (Linux, Windows, macOS) with the web build; closing the window sends Alt+F4 to the active program and closes when it has ended. With *Naaste buur* and a fixed resolution the window's inner area is that whole multiple of 640×480 and its size is fixed, except in full screen (multiple kept, black around it); a multiple larger than the screen is not fitted | Desktop packages like the other ports |
| Favicon / app icon | `MBWIN.ICO` (installer's Program Manager icon) | The same file as the page's favicon; desktop icons scaled from it by pixel replication | — |
| Downloads | Files read from the CD-ROM and hard disk | The page does every download; the programs read CD files from shared memory (`source/ahead.js`). Files a program reads at its start come before it starts, the other three picture libraries while the game runs, so play does not stop for them. All downloads go through one gate (`source/net.js`): HTTP 429/503 are retried after the server's Retry-After or 1–30 s waits, at most 2 downloads at a time while limited, with a status line *De server is druk*; after 7 rounds a *Laden lukt niet* dialog with *Opnieuw proberen* (the game waits, nothing is lost). A short or wrong-sized file counts as failed. Each program file, font and CD file is downloaded once per page and shared with later programs | Busy or rate-limited web servers |
| Updates | — | Each build carries its id and file hashes; a page that meets files of another build shows *Nieuwe versie* with *Pagina herladen* instead of mixing versions. A worker of a newer build started by a page of 1.2.1 or older loads its own files before the program starts | Website updates while a tab is open |
| Gamepad | — | Standard-mapping button 2 (Square / X) sends Shift: it skips the introduction like any key and does nothing during a sum | Controllers; Shift is a key the game ignores elsewhere |
| Focus | Game keeps running | Pauses when the tab is hidden or (optional) unfocused; state kept | Battery, audio |

## Original bugs fixed

| Bug in the original | Fix | Where |
|---|---|---|
| The four-digit year in dates (scorebord, results) is `tm_year % 100 + 1900`: 2026 shows as 1926 | `CWD; IDIV CX` → `MOV DX,AX; NOP` at four places, so the year is `tm_year + 1900`; the two-digit year is unchanged. Applied to the image before translation, never to the files. Results saved before the fix keep their stored date text | `GAME_FIXES` in `tools/recomp/loader16.py`; MB4 `1000:16f9`, `1000:1772`, `1000:17e8`, `1000:1f36` |

## Original behaviour that may look like a port bug

- *Uitslagen bijhouden* is greyed during the mission (the game disables it at WM_INITMENUPOPUP); results are kept for an activity chosen on its own from *Activiteit*.
- The introduction is skipped by any key, a click or a tap (MBHELP: "druk je op een willekeurige toets of klik je met de muisknop").

## Gaps

- Diploma verified in the Node harness from a saved mission resumed at Sprongen Maken, not by one full play-through, not in the browser page and not on real Windows.
- Pixel comparison with Windows 3.1 covers the sign-in dialog, Vuilnis Vernietigen and an open menu; only glyph shapes differ (substitute fonts), metrics and colours match.
- MessageBox question icon is drawn as a "?" character, not the Windows icon.
- Sound-cue mapping not audited event by event.
- Worker CPU throttling cannot be emulated in Chrome; the 8× benchmark throttles the page only.
- Not tested on real phones, tablets or GPUs; Android Chrome was tested in the emulator only.
- Decompilation: MB4.EXE far data segments 6–9 (animation tables) not decoded into named records; `.MBD` format not documented.
