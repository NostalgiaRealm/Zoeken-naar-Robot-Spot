# Content and feature inventory

Status: **V** = exercised in the browser port (evidence in [validation.md](validation.md)); **R** = runs from the original code, reachable, not separately played through; **A** = provided by a port adaptation ([adaptations.md](adaptations.md)).

## Programs and data

| Item | Source | Status |
|---|---|---|
| Game `MB4.EXE` (+ `WANIM.DLL`, 4 bitmap banks, 1,836 DIBs, 86 WAVE resources: Dutch speech, effects, music) | disc root | V |
| Sommenmaker `MB4EDIT.EXE` (.MBD editor, print answer sheet, recent files in `MB4EDIT.INI`) | disc root | V |
| Uitslagen `MB4RECS.EXE` (results per student, bar chart, print) | disc root | V (view); print R |
| Exercise sets `MBDATA1.MBD`, `MBDATA2.MBD` | disc root, read-only on D: | V |
| Help `MBHELP.HLP` (146 topics), `EDITOR.HLP` (61 topics) | disc root | A (text viewer, context ids mapped) |
| `LEESMIJ.TXT`, `MESSAGE1-4.TXT` | disc root | `LEESMIJ.TXT` shown via menu "Lees mij"; MESSAGE files available on D: |
| Installer `INSTAL.EXE`/`INSTALL.INS` | disc root | not run; its result (`C:\WINDOWS\MB4.INI`, `C:\MBWINCD\`) is created on first start |

## Game menus (from `MB4.EXE` MENU resource)

| Menu | Items | Status |
|---|---|---|
| Bestand | Nieuwe leerling, Nieuwe sommen, Sommenmaker, Prestatiebepaler, Uitslagen bijhouden, Uitslagen bekijken, Persoonlijk record, Afsluiten | Nieuwe leerling (sign-in), Sommenmaker, Uitslagen bijhouden/bekijken, Afsluiten: V; Nieuwe sommen, Prestatiebepaler, Persoonlijk record: R |
| Activiteit | Zoeken naar robot Spot (Grote / Kleine opdracht), Vuilnis Vernietigen, Getallen Recyclen, Grotten Zoeken, Sprongen Maken | All four activities V; Kleine opdracht V (save/resume, Sprongen Maken finished by bot → diploma); Grote opdracht R |
| Opties | Geluid, Overgangen, Sommen links/rechts, Weergave sommen, Volgorde sommen, Plek ontbrekende getal, Ongedaan maken, Herstarten | R |
| Onderwerp | Getalpatronen, Optellen, Aftrekken, Schatten, Vermenigvuldigen, Delen, Breuken/decimalen/procenten, Herhalingsoefening | V (all 8, sums generated) |
| Niveau | 1–6 | V (all 6 for every topic) |
| ? | Help, Help gebruiken, Laat zien, Rekentips, Over | Help V (A); rest R |
| Diploma (end of a mission) | Dialog 146 "Afdrukken diploma" / "Hoofdscherm" | V in the Node harness: shown and printed after Sprongen Maken of a resumed Kleine opdracht ([validation](validation.md#diploma-2026-12-03-node-host-harness)) |

## Page features (port)

| Feature | Where | Status |
|---|---|---|
| Mouse, keyboard (incl. Alt menu accelerators), touch taps | `source/page/keys.js`, `main.js` | V |
| On-screen number keypad (0–9, −, ×, backspace, Enter, abc → text keyboard) | `#keypad` | V (portrait and landscape, Android emulator; keys at least 40 CSS px) |
| Orientation change / resize, focus loss → pause, state kept | `main.js` | V (landscape → portrait mid-sum) |
| Resolution: Auto (native DPR) / 640×480 / 960×720 / 1280×960 / 1920×1440; render scale 25–200 %; Schaling Scherp / Naaste buur (whole multiples, black borders) with the rendering resolution shown | menu ☰ | V (Auto 100 % = 1600×720 buffer at 800×360 DPR 2) |
| Fullscreen, mute, pause-on-blur toggle | menu ☰ | R |
| Persistence of drive C: (INI files, student records `.REC`, saved `.MBD`) | IndexedDB `zoekennaarrobotspot-cdrive` | V (reload) |
| Import / export (.zip of C:, or single .MBD/.INI), wipe | "Bestanden" panel | R |
| Printing (game, Sommenmaker, Uitslagen) | print overlay: browser print or PNG | V (Sommenmaker answer sheet) |
| Desktop apps: Linux AppImage/tar.gz, Windows installer, macOS dmg (Electron) | `electron/`, `electron-builder.json` | Linux V (launch check); Windows V under Wine only (install, start, play, restart: [functional-parity](functional-parity.md#desktop-packages)), not on real Windows; macOS built by GitHub Actions, not started |
| Renderer WebGL2, fallback Canvas2D | `source/page/renderer.js` | V both |
