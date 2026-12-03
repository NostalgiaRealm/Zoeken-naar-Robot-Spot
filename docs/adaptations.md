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
| Focus | Game keeps running | Pauses when the tab is hidden or (optional) unfocused; state kept | Battery, audio |

## Gaps

- Diploma verified in the Node harness from a saved mission resumed at Sprongen Maken, not by one full play-through, not in the browser page and not on real Windows.
- Pixel comparison with Windows 3.1 covers the sign-in dialog, Vuilnis Vernietigen and an open menu; only glyph shapes differ (substitute fonts), metrics and colours match.
- MessageBox question icon is drawn as a "?" character, not the Windows icon.
- Sound-cue mapping not audited event by event.
- Worker CPU throttling cannot be emulated in Chrome; the 8× benchmark throttles the page only.
- Not tested on real phones, tablets or GPUs.
- Decompilation: MB4.EXE far data segments 6–9 (animation tables) not decoded into named records; `.MBD` format not documented.
