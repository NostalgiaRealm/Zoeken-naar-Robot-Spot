# Zoeken naar Robot Spot (1996, PC): original game decompilation

Static analysis package (function counts and coverage as of 2026-12-03: MB4 1673, MB4EDIT 1235, MB4RECS 1073 discovered functions, all lifted by the recompiler with 0 failures) for the Dutch Windows 3.1 release of *Zoeken naar robot Spot: een rekenavontuur in de ruimte* (Davidson & Associates *Math Blaster Episode I: In Search of Spot*, Dutch version V1.2nl by A.W. Bruna, 1994). Nothing here is the browser port; the port lives in `../tools`, `../source`, `../public`.

**Honesty note.** All C in `decompiled/` is Ghidra-generated pseudocode, labelled as such in every file header. Function addresses are kept as `selector:offset` (Ghidra's NE selector) and as NE `segment:offset` in `analysis/` (see "How things map back"). No original source exists. Images and sounds under `extracted/` are assets copied out of the resource tables, not source.

## Inputs and identity

| Input | SHA-256 | Role |
|---|---|---|
| `…/Zoeken naar Robot Spot (1996, PC) - Disc image - Packard Bell CD with Freddi Fish (1998) and disc scan.7z` | `ea2cf770…2b492` | **Primary**: Packard Bell bundle CD (1998, Redump-style dump with logs), Robot Spot in the disc root |
| `… - Ready to play.7z` | `011520f0…7a61a` | DOSBox + Windows 3.1 repack; the **reference environment** for original behaviour |
| `… - Demo - A.W. Bruna Demo CD-ROM (February 1997).7z` | see `original/archive-sha256.txt` | Demo build of MB4.EXE (different code), comparison only |
| `… - Archive records*.7z`, `… - Disc logs - Packard Bell CD.7z` | see `original/archive-sha256.txt` | Provenance |

The archives are never modified; `original/` holds extracted working copies. The ready-to-play record's `SHA256SUMS` covers the *source zip* the repack came from (`Zoeken naar robot spot.zip`, not supplied), not the 7z or its files. The Packard Bell record's SHA-1 covers `FREDDI_ROBO.bin` (matches). All 23 title files of the repack's `D/` are byte-identical to the disc root (checked with `cmp`); the repack adds only `D/RUNEXIT.EXE` and the launcher files. Every file with its hash and role: `inventory/all_files.csv` (1,056 files).

Title modules (the decompilation target), SHA-256 in `inventory/modules.json`:

| Module | NE name | What it is |
|---|---|---|
| `MB4.EXE` | MB4 | The game. MFC 2.5 / MSVC 1.5 large-model C++ (SDI frame + `CAnimView`), 5 code segments, 4 far data segments of animation tables, DGROUP seg 10. Imports KERNEL, GDI, USER, SOUND, KEYBOARD, WIN87EM, WANIM, COMMDLG, MMSYSTEM, SHELL. 86 WAVE resources (Dutch speech, effects, music). |
| `MB4EDIT.EXE` | EDITOR | *Sommenmaker*: exercise-set editor, reads/writes `.MBD` |
| `MB4RECS.EXE` | MB4RECS | Results viewer (*Uitslagen*): per-student `.REC` files, print/preview |
| `MB4DLL.DLL`–`MB4DLL4.DLL` | MB4DLL… | Bitmap banks: 707 + 610 + 307 + 212 = 1,836 DIBs (RLE4/RLE8, 8-bit palettes), ids 1000–2835; code is only the C DLL start-up |
| `WANIM.DLL` | WANIM | Animation/sprite helper library, 43 exports used by MB4.EXE |
| `MYRES.DLL` | MYRES | One dialog + icon; not imported by the three programs (loaded by name, if at all, see LLM_GUIDE) |
| `INSTAL.EXE` + `INSTALL.INS` | IS20SET | InstallShield 2 set-up |
| `RUNEXIT.EXE` | RUNEXIT | Repack addition (Borland Pascal, 2013 file date): runs a program, exits Windows when it ends. Not part of the title |

## Launch path

- **Disc (original)**: `AUTORUN.INF` → `pbchoice.exe` (Packard Bell menu, `pbchoice.ini`) → `setorun Robot.ini` → `Robot.ini`: if `C:\Mbwincd\Mb4.ini` exists run `\MB4.EXE`, else run `\Instal.exe`. The installer creates `C:\MBWINCD\` (writable storage for `.MBD` and results, see `LEESMIJ.TXT`) and `MB4.INI` in the Windows directory (`[Settings] Record Directory=C:\MBWINCD\`, `Program Directory=D:\`, `Student=`).
- **Repack (reference environment)**: `Zoeken naar Robot Spot.bat` → `DOSBox\dosbox.exe -noconsole` → `dosbox.conf [autoexec]`: mount `C` (Windows 3.1 tree) and `D` (`-t cdrom`), `C:`, `CD WINDOWS`, `win D:\RUNEXIT.exe MB4.EXE` → Windows starts, RUNEXIT starts `MB4.EXE` with the current directory `C:\WINDOWS`; quitting the game exits Windows and DOSBox.
- **From the game**: *Bestand → Sommenmaker…* and *Uitslagen bekijken* start `mb4edit.exe` / `mb4recs.exe` from `Program Directory` (strings at MB4 `1010:93b2`, `1010:93c8`, called through `KERNEL.WINEXEC`). The three programs share `MB4.INI` (`Settings`), the `.MBD` sets and the record directory. The editor keeps `MB4EDIT.INI` (`WindowPos`, recent files).

Windows dependencies (from the import tables, `analysis/<module>/imports.csv`): KERNEL, USER, GDI, MMSYSTEM (`sndPlaySound`, `waveOutGetNumDevs`), SOUND (8 voice functions), KEYBOARD, COMMDLG (open/save/print/font dialogs), SHELL (drag-drop, registration database), WIN87EM, TOOLHELP (RUNEXIT only). The repack's Windows 3.1x system files are inventoried (`inventory/all_files.csv`, role "dependency, not decompiled") and kept local.

## Folders

| Folder | Contents |
|---|---|
| `original/` | Extracted working copies: `disc-packard-bell/files/` (primary), `ready-to-play/` (reference environment, never run from here: copy it first), `demo-bruna/`, provenance records, `archive-sha256.txt` |
| `analysis/<module>/` | From the binary itself, by our scripts: `ne_header.json`, `segments.csv`, `exports.csv`, `imports.csv` (ordinal → name, argument bytes, call sites), `fixups.csv` (every expanded relocation site), `functions16.json` (recursive-descent function map: blocks, calls, far calls, imports, jump tables, evidence per entry, rejected candidates), `jumptables.csv`, `unresolved.csv`, `uncovered.csv`, `entries_for_ghidra.csv` |
| `decompiled/<module-id>/` | Ghidra 12.1.4 export: `decompiled.c`, `functions/` (one file per function), `functions.csv`, `disassembly.asm`, `calls.csv`, `data_refs.csv`, `strings.csv`, `symbols.csv`, `imports.csv`, `exports.csv`, `sections.csv`, `code_gaps.csv`, `recovered_functions.tsv`, `summary.json` |
| `analysis-projects/<module-id>/` | Reusable Ghidra projects |
| `extracted/resources/<module>/<TYPE>/` | Every resource: `.bmp` (+ `.png` preview), `.wav` (byte-exact RIFF), dialog/menu/accelerator binaries; `STRING.csv`, `DIALOG.txt`, `MENU.txt`, `ACCELERATOR.txt` per module |
| `inventory/` | `modules.json`, `all_files.csv`, `resources.csv` (module, type, id, file offset, length, SHA-256, decoded detail) |
| `docs/original-documentation/` | Text of `MBHELP.HLP` (146 topics) and `EDITOR.HLP` (61 topics) |
| `scripts/` | Everything needed to reproduce (below) |
| `logs/ghidra/` | Console logs and job records |

## How things map back

- NE segment *n* of a module is Ghidra selector `0x1000 + 8*(n-1)`. `MB4.EXE` seg 2 offset `0x645a` (the entry point) is Ghidra `1008:645a`. `analysis/*/functions16.json` has both.
- The recompiler names each Wasm function `<MODULE>_<seg>_<offset>` and its source map (`../public/game/*.map.json`) gives the original segment:offset of every lifted instruction range.
- Resources: module + type + id, as in `inventory/resources.csv`. Bitmaps are referenced from MB4.EXE by numeric id through `LoadBitmap`/`FindResource` on the bank DLL handles.
- Function lookup: `python3 scripts/lookup.py MB4.EXE 2:645a` (or a Ghidra address) prints the function, its evidence and the pseudocode file.

## Authored data

- Exercise sets: `.MBD` files (`MBDATA1.MBD`, `MBDATA2.MBD`, 556 bytes each); format not yet documented (written by MB4EDIT, read by MB4; see `../docs/adaptations.md` gaps).
- MB4.EXE far data segments 6–9: tables keyed by bitmap ids (1000–2835) with coordinates: the animation and screen-composition data. Not yet decoded into named records (listed as unresolved in `COVERAGE_REPORT.md`).
- Problem generation and answer rules are code, in MB4.EXE (Ghidra pseudocode), not data.

## Reproduce

Needs: python3, 7z, Ghidra 12.1.4 (`~/.local/bin/ghidra-headless`, JDK found through `distrobox-host-exec`), `~/.local/share/reverse-engineering/python-analysis/bin/python` (capstone, Pillow). From this folder (`PY` = that Python):

```bash
SRC="/mnt/Storage/Cloud/YouTube/Games/Zoeken naar Robot Spot (1996, PC)"
7z x -y -ooriginal/disc-packard-bell "$SRC/Zoeken naar Robot Spot (1996, PC) - Disc image - Packard Bell CD with Freddi Fish (1998) and disc scan.7z"
python3 -I -c "f=open('original/disc-packard-bell/FREDDI_ROBO.bin','rb');o=open('original/disc-packard-bell/FREDDI_ROBO.iso','wb');[o.write(s[16:2064]) for s in iter(lambda:f.read(2352),b'')]"
7z x -y -ooriginal/disc-packard-bell/files original/disc-packard-bell/FREDDI_ROBO.iso && rm original/disc-packard-bell/FREDDI_ROBO.iso
7z x -y -ooriginal/ready-to-play-tmp "$SRC/Zoeken naar Robot Spot (1996, PC) - Ready to play.7z" && mv "original/ready-to-play-tmp/Zoeken naar robot spot" original/ready-to-play
7z x -y -ooriginal/demo-bruna "$SRC/Zoeken naar Robot Spot (1996, PC) - Demo - A.W. Bruna Demo CD-ROM (February 1997).7z"
python3 -I scripts/build_modules.py .
python3 -I scripts/build_inventory.py .
python3 -I scripts/module_maps.py .
for m in MB4.EXE MB4EDIT.EXE MB4RECS.EXE WANIM.DLL MB4DLL.DLL MB4DLL2.DLL MB4DLL3.DLL MB4DLL4.DLL MYRES.DLL INSTAL.EXE; do $PY -I scripts/disasm16.py original/disc-packard-bell/files/$m analysis/$m; done
$PY -I scripts/disasm16.py original/ready-to-play/D/RUNEXIT.EXE analysis/RUNEXIT.EXE
$PY -I scripts/disasm16.py original/demo-bruna/MB4/MB4.EXE analysis/demo_MB4.EXE
python3 -I scripts/run_ghidra_batch.py . --jobs 2 --force
$PY -I scripts/ne_resources.py .
python3 -I scripts/winhelp_to_text.py original/disc-packard-bell/files/MBHELP.HLP docs/original-documentation/MBHELP.HLP.txt docs/original-documentation/MBHELP-pictures
python3 -I scripts/winhelp_to_text.py original/disc-packard-bell/files/EDITOR.HLP docs/original-documentation/EDITOR.HLP.txt docs/original-documentation/EDITOR-pictures
python3 -I scripts/build_coverage.py .
```

Run the Ghidra batch with at most two jobs: with four, the MB4.EXE job was killed (rc 127) in this environment.

## Scripts

| Script | Purpose |
|---|---|
| `ne.py`, `ne_relocs.py` | NE parser (segments, relocations incl. chained fixups, entry table, names, resources) |
| `disasm16.py` | Function discovery (capstone, 16-bit): recursive descent plus MFC thunk stubs; jump-table bounds byte- or word-indexed from the `cmp`; candidates starting with or decoding through `00 00` rejected (MFC message maps/class records in code segments) |
| `module_maps.py` + `win16_extra_exports.csv` | Header, segment, export, import and fixup maps |
| `ghidra/ConfigureAnalysis.java`, `ghidra/RecoverGapsNE.java`, `ghidra/ExportModule.java` | Ghidra pre/post scripts (ExportModule from the Maisy's Playhouse project) |
| `run_ghidra_batch.py` | Ghidra batch |
| `ne_resources.py` | Resource extraction and index |
| `winhelp_to_text.py` | WinHelp 3.1 to text (from the Maisy's Playhouse project); `--json out.json` writes title, topics and the `|CTXOMAP` context map for the port's help viewer |
| `build_modules.py`, `build_inventory.py`, `build_coverage.py`, `lookup.py` | Inventories, report, lookup |

Ghidra's Win16 export tables give import names; their `PURGE` (argument bytes) values are wrong for some USER functions (e.g. `GetKeyState`, `IsIconic`, `GetWindowText` show 0). The port's host binds argument sizes from the Win16 API itself, not from these values.
