# Recompiler and run time

## Build time (`tools/recomp/`)

1. **Discovery** — `original-game-decompiled/scripts/disasm16.py` does recursive descent from the NE entry table, exports, relocation targets and MFC message-map/vtable pointers, and writes `analysis/<MODULE>/functions16.json` (blocks, calls, jump tables, evidence, rejected candidates with reason). Rules added for this game:
   - jump-table bound from the `cmp` before the `jmp cs:[bx+t]`, byte-indexed (`n+1`) when the index is doubled after the compare (`shl bx,1` / `add bx,bx`), word-indexed (`n/2+1`) otherwise;
   - a candidate whose first bytes or any decoded instruction is `00 00` is rejected (`data_00_00`, `data_00_00_in_path`): MFC 2.5 puts message maps and class records in code segments, and those start with zero words;
   - short `jmp far` stubs are accepted as functions (MFC thunks).
2. **Loading** — `loader16.py` lays out every NE module of a program (`build.py` `PROGRAMS`) in one linear memory: selector table, segment bases, DGROUP, relocations resolved (internal fixups to selectors/offsets, imports to host thunks with the Win16 ordinal from `tools/win16-specs/`).
3. **Lifting** — `lift16.py`: one Wasm function per original function, registers in locals, lazy flags, x87 on an f64 stack via helpers, `KERNEL.Catch`/`Throw` through `catch_site`/`catch_resume`, backward branches and jump tables via a `br_table` dispatcher.
4. **Emission** — `wasmgen.py` writes the module; `build.py` adds `<prog>.meta.json` (modules, selectors, imports, resources index, input hashes) and `<prog>.map.json` (Wasm function → `MODULE seg:off` and instruction ranges; not deployed).

Result (2026-12-03): mb4 1834/1834, mb4edit 1258/1258, mb4recs 1073/1073 functions lifted, 0 failed.

## Run time (`source/`)

- Each program runs in its own worker (`worker.js`) on a `SharedArrayBuffer`. It blocks in `GetMessage`/`WaitMessage`/`sndPlaySound` with `Atomics.wait`, like the original task under cooperative Windows; the page wakes it with input (`channel.js` ring buffer). This needs cross-origin isolation (COOP/COEP), see [hosting.md](hosting.md).
- Far calls to code that discovery missed trap with the original `segment:offset` (`badfar`) instead of running wrong code. None remain in the paths exercised in [validation.md](validation.md).
- The host (`source/host/`) implements the imported KERNEL/USER/GDI/COMMDLG/SHELL/SOUND/MMSYSTEM/KEYBOARD/WIN87EM functions with their Win16 argument layouts (`win16-api.json`, generated from the Wine specs).
- The worker renders into a 640×480 8-bit frame + palette in shared memory; the page (`source/page/renderer.js`) scales it with WebGL2 (palette lookup in the shader) or Canvas2D.
- `WinExec` (Sommenmaker / Uitslagen from the game menu) starts the other program in a second worker; the calling program is paused until it ends, as only one window is shown at a time.
