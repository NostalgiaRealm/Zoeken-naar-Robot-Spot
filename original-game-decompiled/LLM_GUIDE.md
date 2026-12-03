# LLM guide: Robot Spot decompilation package

Read `README.md` first. Rules:

- Never modify anything under `original/`. The reference environment `original/ready-to-play/` is run only from a disposable copy (e.g. `cp -a original/ready-to-play /tmp/rs-ref && cd /tmp/rs-ref/DOSBox && dosbox -conf dosbox.conf`; the repack ships the Windows DOSBox build, so on Linux use the system DOSBox with the same conf).
- Everything in `decompiled/` is generated; regenerate instead of hand-editing. Put human findings in `../docs/validation.md` ("Original behaviour kept") or `../docs/adaptations.md`, always with module + segment:offset evidence.
- Address forms: NE `seg:off` (decimal segment number, `analysis/`), Ghidra `sel:off` with `sel = 0x1000 + 8*(seg-1)` (`decompiled/`). `scripts/lookup.py MODULE seg:off` converts and finds the function.

## Where to look

| Question | File |
|---|---|
| What calls Windows function X | `analysis/<m>/fixups.csv` (kind ordinal, target_name) or `decompiled/<id>/calls.csv` |
| Arguments a host import needs | Win16 API; `analysis/<m>/imports.csv` `arg_bytes` is Ghidra's and partly wrong |
| Every function the recompiler lifts | `analysis/<m>/functions16.json` |
| Virtual/indirect call sites | `analysis/<m>/unresolved.csv` |
| A string's users | `decompiled/<id>/strings.csv` (referenced_from_functions) |
| A bitmap / sound | `inventory/resources.csv`, files in `extracted/resources/` |
| Menu commands and their ids | `extracted/resources/MB4.EXE/MENU.txt`, status text in `STRING.csv` (same ids) |
| Feature descriptions | `docs/original-documentation/MBHELP.HLP.txt`, `EDITOR.HLP.txt`, `original/disc-packard-bell/files/LEESMIJ.TXT` |

## Compiler facts that matter for the port

- Microsoft C/C++ 7/8 (Visual C++ 1.5) large model, MFC 2.5 (class names `CWinApp`, `CFrameWnd`, `CSplitterWnd`, `CArchive`…). Far pascal methods, `__export` prologue `mov ax,ds; nop; inc bp; push bp; mov bp,sp; push ds; mov ds,ax`. `inc bp` marks far frames.
- MFC 2.5 `TRY/CATCH` uses `KERNEL.Catch`/`Throw` (10 Catch sites, 1 Throw site in MB4.EXE).
- x87 code is real 8087 instructions with OSFIXUP records (MB4.EXE: 63), which Windows patches to emulator interrupts only on machines without an FPU; with an FPU the bytes stay as they are.
- File I/O goes through `DOS3Call` (`INT 21h`) in the C run time.
- Switches: `jmp cs:[bx+table]` with tables in the code segment (`analysis/<m>/jumptables.csv`).
