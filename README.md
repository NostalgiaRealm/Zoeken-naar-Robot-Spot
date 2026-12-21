# Zoeken naar Robot Spot (1996, PC) — browser port

Tested (candidate after 1.2.1, 2026-12-21): Vuilnis Vernietigen (Optellen, niveau 1) played to the scorebord with results kept, wrong answers, exit and relaunch; Getallen Recyclen, Grotten Zoeken, Sprongen Maken, Sommenmaker and Uitslagen opened and used; Chromium, Firefox and WebKit; Android Chrome (emulator); the Windows installer in a fresh Wine prefix; the Linux desktop package; a busy server (simulated 429/503), the website update from 1.2.1 on local staging, and a copy on a stock Nginx. Not every activity, topic and level was played through; not tested: a full mission in one run, Grote opdracht, real phones and tablets, native Windows and macOS. See [functional-parity.md](docs/functional-parity.md) and [validation.md](docs/validation.md).

The Dutch Windows 3.1 release of *Zoeken naar robot Spot: een rekenavontuur in de ruimte* (A.W. Bruna V1.2nl of Davidson's *Math Blaster Episode I*), running in the browser. The original 16-bit code of the three programs is recompiled ahead of time to WebAssembly and runs live in the page against a Win16 host written in JavaScript. No game logic is rewritten.

Live: https://games.nostalgiarealm.com/zoekennaarrobotspot/

Source: https://github.com/NostalgiaRealm/Zoeken-naar-Robot-Spot · https://gitlab.com/Nostalgia_Realm/Zoeken-naar-Robot-Spot

Releases: [GitHub](https://github.com/NostalgiaRealm/Zoeken-naar-Robot-Spot/releases) · [GitLab](https://gitlab.com/Nostalgia_Realm/Zoeken-naar-Robot-Spot/-/releases) · [changelog](CHANGELOG.md) · how to release: [docs/releasing.md](docs/releasing.md)

| Program | Original | Wasm | Functions lifted |
|---|---|---|---|
| Game | `MB4.EXE` + `WANIM.DLL` + `MB4DLL*.DLL` (bitmap banks) | `game/mb4.wasm` | 1834 / 1834 |
| Sommenmaker (exercise editor) | `MB4EDIT.EXE` + `MB4DLL.DLL` | `game/mb4edit.wasm` | 1258 / 1258 |
| Uitslagen (results viewer) | `MB4RECS.EXE` | `game/mb4recs.wasm` | 1073 / 1073 |

## Layout

| Path | What |
|---|---|
| `original-game-decompiled/` | Decompilation package: extracted originals, NE analysis, Ghidra pseudocode, resources, coverage. Own [README](original-game-decompiled/README.md), [LLM_GUIDE](original-game-decompiled/LLM_GUIDE.md), [COVERAGE_REPORT](original-game-decompiled/COVERAGE_REPORT.md). In the repository: Robot Spot's 23 disc files, the demo, pseudocode, analysis and resources. Kept local (`.gitignore`): the Ghidra databases, the archive records, the Windows 3.1/DOSBox environment with `RUNEXIT.EXE`, and the rest of the bundle disc (Freddi Fish, image, dump logs). |
| `tools/recomp/` | NE → Wasm recompiler (`build.py`, `loader16.py`, `lift16.py`, `wasmgen.py`, `win16_api.py`). See [docs/recompiler.md](docs/recompiler.md). |
| `tools/win16-specs/` | Wine `.spec` files: Win16 import ordinals and argument layouts |
| `source/host/` | Win16 host: KERNEL, USER, GDI, controls, menus, COMMDLG, SOUND/MMSYSTEM, printing, virtual file system |
| `source/page/` | Page side: WebGL2/Canvas2D renderer, audio, keys, IndexedDB drive C:, zip import/export |
| `source/main.js`, `source/worker.js`, `source/channel.js` | Page shell, program worker, page↔worker channel |
| `public/` | Generated site input (bundle, Wasm, CD files, help JSON, fonts) |
| `dist/` | Deployable build |
| `validation/` | Screenshots, logs, benchmark results ([docs/validation.md](docs/validation.md)) |
| `docs/` | [LLM_GUIDE](docs/LLM_GUIDE.md), [inventory](docs/inventory.md), [validation](docs/validation.md), [hosting](docs/hosting.md), [adaptations and gaps](docs/adaptations.md), [recompiler](docs/recompiler.md), `request.txt` (original assignment) |

## Inputs

The archives in `/mnt/Storage/Cloud/YouTube/Games/Zoeken naar Robot Spot (1996, PC)/` are never modified. The Packard Bell disc image (`… - Disc image - Packard Bell CD with Freddi Fish (1998) and disc scan.7z`) is the primary source; the ready-to-play DOSBox/Windows 3.1 repack is the reference environment. Extraction commands and hashes: [original-game-decompiled/README.md](original-game-decompiled/README.md#reproduce).

## Commands

Requirements: Node 22+, `npm install` once (esbuild, Playwright), Python with capstone (the reverse-engineering venv), Liberation fonts (`/usr/share/fonts/liberation-*`).

```bash
export ZRS_PYTHON=~/.local/share/reverse-engineering/python-analysis/bin/python
```

Recompile the three programs to `public/game/*.wasm` (+ `.meta.json`, `.map.json` source maps):

```bash
npm run recompile
```

Development: bundle `source/` into `public/` and serve on http://127.0.0.1:4181/zoekennaarrobotspot/ (with COOP/COEP):

```bash
npm run prepare:game && npm start
```

Production build into `dist/` (CD files, help JSON, fonts, minified bundle, no source maps) and preview it:

```bash
npm run build && npm run preview
```

Deploy (build, rsync to `Debian:/var/www/games.nostalgiarealm.com/zoekennaarrobotspot`, verify hashes and headers):

```bash
tools/deploy-website.sh
```

First-time server setup and the Nginx location: [docs/hosting.md](docs/hosting.md).

Desktop app (Electron; packages in `release/<version>/`, macOS by `.github/workflows/macos-release.yml`):

```bash
npm run desktop          # run from the checkout
npm run desktop:linux    # AppImage + tar.gz
npm run desktop:win      # Windows installer (needs Wine on the path)
node tools/check-desktop.mjs --exe release/<version>/linux-unpacked/zoekennaarrobotspot
```

Glyphs of the raster faces: `python3 -I tools/font-glyphs.py` writes `source/host/raster-glyphs.json` (committed).

### Tests

Node host harness (virtual clock, scripted input, relay log, PNG dumps):

```bash
node tools/host-test/run-node.mjs --program mb4 --ms 20000 --out validation/host-node
```

Lifter differential test (lifted leaf functions in Node vs. Unicorn 16-bit protected mode; needs a build in `--wasm`, default `/tmp/rsbuild`, and `unicorn` in the Python):

```bash
$ZRS_PYTHON -I tools/recomp/build.py --program mb4 --out /tmp/rsbuild && $ZRS_PYTHON -I tools/recomp/test/difftest.py mb4 --n 200
```

Headless page check with scripted steps (screenshots + state):

```bash
node tools/shot.mjs --out validation/page --size 800x360 --dpr 2 --touch 1 --steps validation/page/touch-steps.json
```

Interactive driver (steps POSTed to 127.0.0.1:4190, same step format):

```bash
node tools/drive.mjs --out validation/drive
```

Performance benchmark (800×360 CSS, DPR 2, 8× CPU throttle; a bot plays *Vuilnis Vernietigen*):

```bash
npm run bench -- --out validation/performance/run-8x.json
```

Raster font metrics from the Windows 3.1 install (writes numbers only, `source/host/raster-widths.json`):

```bash
python3 -I tools/font-widths.py
```

## URL parameters

`?program=mb4edit|mb4recs` starts another program directly; `?renderer=2d` forces Canvas2D; `?keeprunning` disables pause-on-blur (tests); `?debug=log|text` logs API calls or drawn text.

## Reused components

- `tools/recomp/wasmgen.py`, the Win16 recompiler skeleton, `ExportModule.java` and `winhelp_to_text.py` come from the Maisy's Playhouse / A2 Racer 4 ports and were extended here (byte-index jump tables, `00 00` data rejection, MFC 2.5 thunks).
- Deploy procedure and scripts follow A2 Racer 4 (`tools/deploy-website.sh`, `tools/server-setup-website.sh`).

## Status

Playable end to end in the browser: sign-in, all activities, Sommenmaker, Uitslagen, help, printing, persistence. What is verified and what is not: [docs/validation.md](docs/validation.md); differences from the original: [docs/adaptations.md](docs/adaptations.md).
