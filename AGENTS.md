# Working on Zoeken naar Robot Spot

This project runs the Dutch Windows 3.1 edition in a browser and an offline Electron shell. Its three original 16-bit programs are translated to Wasm during the build. `MB4.EXE` is the game, `MB4EDIT.EXE` is the Sommenmaker exercise editor, and `MB4RECS.EXE` displays results. Each has a separate Wasm module. Preserve the source archives and use the extracted working copies, as recorded in [CLAUDE.md](CLAUDE.md).

## Public source builds and independent hosting

For each release, verify a fresh clone of the public GitHub tag can build a playable browser export and personal Windows, Linux and macOS packages using its documented public inputs. Keep the GitLab mirror equivalent. Include the required runtime assets, dependency locks, packaging configuration and restoration steps. Check large inputs by hash. Document any missing public inputs or unverified platforms. Keep personal packaging independent of maintainer credentials, signing and upload steps.

Document how to serve the complete browser export on a separate website. Record the output directory, base path and required MIME types, HTTPS, ranges, headers and cache settings. Test the export from a separate origin with a clean profile through a real gameplay action with sound and save/reopen where supported. Verify the same files are served without depending on the maintainer’s site or original CD. Link the build commands, hosting steps and evidence from README.md and the release notes. [Shared porting rule](/home/rick/Documents/Work/Ports/preferences/source-builds-and-self-hosting.md)

## Standing rules for port changes

Fix every bug you find in the port, including defects inherited from the original game. Correct behavior takes priority over reproducing a native bug. Cover visual glitches, audio, video and synchronization problems, input, gameplay, saves, crashes, deadlocks and softlocks. Preserve intended mechanics and keep the original files unchanged.

Record every difference you find between the original and the port in the parity report, even outside planned tests. Describe both behaviors, the affected edition and platform, the player impact and the reason if known. Include intentional changes, additions, omissions, fixes to original bugs and unresolved discrepancies. Link existing evidence, flag uncertain comparisons and update the status after fixes and retests. For each bug, include reproduction steps, the intended outcome and the verified fix. Add a regression check and replay the failing path through the next milestone, including save and reload where applicable. Verify that play can continue. Keep unresolved defects open even when the original has the same problem.

### Testing scope

Follow [the shared testing rule](/home/rick/Documents/Work/Ports/preferences/functional-parity.md) (2026-12-20); results per candidate are in [docs/functional-parity.md](docs/functional-parity.md). Full functional parity testing (every activity, level, topic and mission) is not required and not offered by default; Rick asks for deeper testing when he wants it. A change or release is done when these pass and no crash, hang, softlock or progression blocker is open:

- Shared layers: `npm run test:node` for `mb4`, `mb4edit` and `mb4recs` as far as the change touches them.
- Representative activity: sign in, play Vuilnis Vernietigen (Optellen, niveau 1) to the scorebord with Uitslagen bijhouden on, including wrong answers, then exit, relaunch and check student, results and settings.
- Smoke: Getallen Recyclen, Grotten Zoeken and Sprongen Maken from the Activiteit menu, Sommenmaker and Uitslagen: open, draw, sound and input without a crash.
- Configurations: Playwright Chromium, Firefox and WebKit; Android Chrome (touch targets, both orientations, resize during play, input alignment); the Linux and Windows desktop packages launching to a visible first screen (Windows in a fresh Wine prefix, see `wine-startup.md` next to the shared rule); fullscreen and resize.
- Website releases: the upgrade and request-limit checks below. Heap headroom at the heaviest transition and the slow Android CPU check on a representative activity (`npm run bench`, `run-node.mjs --mem`).

### Website upgrades for returning players and open tabs

Before publication, rehearse the upgrade from the previous release on the same HTTPS origin and release URLs ([website-updates.md](/home/rick/Documents/Work/Ports/preferences/website-updates.md)) and run the local request-limit test ([web-host-request-limits.md](/home/rick/Documents/Work/Ports/preferences/web-host-request-limits.md)). Simulate an update locally for a first release. Use separate disposable persistent browser profiles with real HTTP and disk caching. Protect real saves. Test three paths on staging and again across the authorized live switch. Prepare the returning profiles and open tabs before switching. Keep local-only tasks on staging.

1. Launch the new build in a clean profile as a control.
2. Play the old build, create a guest where supported, change settings, earn progress and save. Partially cache media through gameplay. Close the browser before the switch and reopen the same profile and URL afterwards.
3. Repeat the setup in another profile. Leave the old tab and its workers running through the switch. Continue without reloading. Clearing or disabling caches, injecting saves or mocking responses alone cannot prove an upgrade.

Enter previously unvisited content, read new ranges of partially cached archives where applicable, play media, advance, save, exit and restart on the new version. Verify settings and progress. Leave the game open, enter another arithmetic activity, then open Sommenmaker and Uitslagen. Check that the selected student, custom exercises and recorded results survive relaunch.

In staging, change validators on byte-identical media. Record `Range`, `If-Range`, `ETag`, `Last-Modified`, status, `Content-Range` and actual transferred bytes. Verify exact `206` ranges and lengths on range hosts. Handle legitimate full `200` responses safely without mixing versions. Fail stale or mixed code or media, worker crashes, stalls, lost state and unnecessary full downloads even when play continues.

Use versioned URLs or equivalent and retain assets needed by old tabs. Preserve validators only for verified byte-identical media on independent staging copies when needed. Never reuse validators for changed bytes. Record reproducible per-version evidence, gaps, fixes and retests in [docs/functional-parity.md](docs/functional-parity.md). Distinguish staged results from live verification.

## Locate a change

| Task | Start here |
|---|---|
| Find original code, data or behavior | [Original decompilation guide](original-game-decompiled/LLM_GUIDE.md) and [file inventory](docs/inventory.md). The Packard Bell disc's files under `original-game-decompiled/original/disc-packard-bell/files/` supply the runtime. The DOSBox/Windows 3.1 repack provides a reference environment. Cite native evidence by module, segment and offset. |
| Investigate translation | [tools/recomp/build.py](tools/recomp/build.py) reads the NE executables and companion DLLs, then emits Wasm, metadata and source maps in `public/game/`. [Recompiler guide](docs/recompiler.md) covers segmented pointers, Win16 calling conventions and the instruction lifter. |
| Fix an OS or graphics call | [source/host/system16.js](source/host/system16.js) wires the Win16 services; [machine16.js](source/host/machine16.js) owns memory, selectors and imports. Look in `user16.js` for messages, `controls16.js` for dialogs, `gdi16.js` for drawing, and `sound16.js` for audio. The [debugging guide](docs/LLM_GUIDE.md) maps traps to traces and native addresses. |
| Change browser or desktop behavior | [source/worker.js](source/worker.js) runs the selected program. [source/main.js](source/main.js) and [source/channel.js](source/channel.js) connect it to the page. `source/page/` owns rendering, audio, keyboard input, persistent drive C: and ZIP transfers. [electron/main.mjs](electron/main.mjs) provides the offline shell. Record changes to platform behavior in [adaptations](docs/adaptations.md). |
| Reuse a game tool outside the repo | Archived copies of the game-specific data tools (NE executable, relocation and resource readers; font glyph and width tools) with a README and checked examples: `/mnt/Storage/Cloud/YouTube/Games/Zoeken naar Robot Spot (1996, PC)/Tools/` (snapshot of checkout `dfb09d9`, 2026-12-15). Shared programs live under `/mnt/Storage/Cloud/Programs/`. |
| Change what is downloaded when | `AT_START` and `WHILE_PLAYING` in [source/main.js](source/main.js) and [source/ahead.js](source/ahead.js) (shared with the port kit's `win16` engine; keep it the same). The program worker never makes a request: a blocking request stops the game ([rule](/home/rick/Documents/Work/Ports/preferences/sound-while-loading.md)). Check with `tools/check-slow.mjs`. |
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
