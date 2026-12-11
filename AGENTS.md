# Working on Zoeken naar Robot Spot

This project runs the Dutch Windows 3.1 edition in a browser and an offline Electron shell. Its three original 16-bit programs are translated to Wasm during the build. `MB4.EXE` is the game, `MB4EDIT.EXE` is the Sommenmaker exercise editor, and `MB4RECS.EXE` displays results. Each has a separate Wasm module. Preserve the source archives and use the extracted working copies, as recorded in [CLAUDE.md](CLAUDE.md).

## Locate a change

| Task | Start here |
|---|---|
| Find original code, data or behavior | [Original decompilation guide](original-game-decompiled/LLM_GUIDE.md) and [file inventory](docs/inventory.md). The Packard Bell disc's files under `original-game-decompiled/original/disc-packard-bell/files/` supply the runtime. The DOSBox/Windows 3.1 repack provides a reference environment. Cite native evidence by module, segment and offset. |
| Investigate translation | [tools/recomp/build.py](tools/recomp/build.py) reads the NE executables and companion DLLs, then emits Wasm, metadata and source maps in `public/game/`. [Recompiler guide](docs/recompiler.md) covers segmented pointers, Win16 calling conventions and the instruction lifter. |
| Fix an OS or graphics call | [source/host/system16.js](source/host/system16.js) wires the Win16 services; [machine16.js](source/host/machine16.js) owns memory, selectors and imports. Look in `user16.js` for messages, `controls16.js` for dialogs, `gdi16.js` for drawing, and `sound16.js` for audio. The [debugging guide](docs/LLM_GUIDE.md) maps traps to traces and native addresses. |
| Change browser or desktop behavior | [source/worker.js](source/worker.js) runs the selected program. [source/main.js](source/main.js) and [source/channel.js](source/channel.js) connect it to the page. `source/page/` owns rendering, audio, keyboard input, persistent drive C: and ZIP transfers. [electron/main.mjs](electron/main.mjs) provides the offline shell. Record changes to platform behavior in [adaptations](docs/adaptations.md). |
| Assemble the site or release | [tools/prepare-game.mjs](tools/prepare-game.mjs) stages disc assets and fonts, [tools/bundle.mjs](tools/bundle.mjs) bundles the authored page and worker, and [tools/build.mjs](tools/build.mjs) assembles `dist/`. Regenerate the staged `public/game/`, `public/src/` and distribution when their inputs change. See [release instructions](docs/releasing.md) for packaged builds. |

## Build, run and verify

Use Node 22+, install the locked npm dependencies and the Liberation fonts specified in [README.md](README.md), and use a Python environment with Capstone. From the project root:

```sh
export ZRS_PYTHON="$HOME/.local/share/reverse-engineering/python-analysis/bin/python"
npm run recompile
npm run prepare:game
npm start
```

Set `ZRS_PYTHON` to a local Capstone interpreter on other machines. Open [the local game](http://127.0.0.1:4181/zoekennaarrobotspot/). For a deployable tree, run `npm run build` and serve it with `npm run preview`. For the desktop wrapper use `npm run desktop`.

For a host change, run `npm run test:node -- --program mb4 --ms 20000`. Select `mb4edit` or `mb4recs` when the issue belongs to those programs. Use [the debugging guide](docs/LLM_GUIDE.md) for native instruction differential tests, the browser benchmark or the memory soak. Check [validation](docs/validation.md) for the recorded four-hour harness soak, diploma path and original Windows 3.1 comparison captures. The diploma check reached the ending from a prepared state. A full uninterrupted browser mission, physical mobile devices and every desktop window manager remain outside that evidence.

Keep game behavior in the translated code and storage scoped to this game. Update this guide and the relevant deeper notes when commands, source ownership or behavior change.
