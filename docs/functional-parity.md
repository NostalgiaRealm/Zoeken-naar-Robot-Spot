# Functional parity and release checks

What was checked on the candidate after release 1.2.1 (released as 1.2.2), how, and what came out. The scope follows the shared testing rule of 2026-12-20 ([AGENTS.md](../AGENTS.md#testing-scope)): one representative activity played for real with exit and relaunch, a smoke load of the rest, the configurations, and the website checks. It is not a full parity test: not every activity, topic, level or the whole mission was played through. Earlier, wider results are in [validation.md](validation.md).

Candidate: `dist/` built from this commit, `version` 1.2.1 in `package.json`, released unchanged as 1.2.2 apart from the version number ([CHANGELOG.md](../CHANGELOG.md#122--2026-12-21)), build id `6858603e00bb7da5`. Date: 2026-12-21. Host: Fedora 45, x86-64; Playwright 1.58.2 (Chromium 145.0.7632.6, Firefox 146.0.1, WebKit 26.0).

## Summary

| Check | Tool | Result | Evidence |
|---|---|---|---|
| Shared layers: MB4, Sommenmaker, Uitslagen in the Node harness | `npm run test:node -- --program mb4\|mb4edit\|mb4recs --ms 20000` | pass | [below](#shared-layers) |
| Representative activity with results kept, exit, relaunch | `tools/check-representative.mjs` | pass | `validation/representative/` |
| Smoke: Getallen Recyclen, Grotten Zoeken, Sprongen Maken, Sommenmaker | `tools/check-smoke.mjs` | pass | `validation/smoke/` |
| Chromium, Firefox, WebKit | `tools/check-browsers.mjs` | pass | `validation/browsers/` |
| Android Chrome (emulator) | `tools/check-android.mjs` | pass | `validation/android/` |
| Windows installer in a fresh Wine prefix | `tools/check-wine.sh` | pass (after an installer fix) | `validation/wine/` |
| Linux desktop package | `tools/check-desktop.mjs` | pass | `validation/desktop/linux-candidate/` |
| Skipping the introduction (keys, tap, gamepad) | scripted runs | pass | [below](#skipping-the-introduction) |
| Request limits (local simulated 429/503) | `tools/check-rate-limit.mjs` | pass (1.2.1 fails, as expected) | [below](#request-limits) |
| Website upgrade 1.2.1 → candidate (local HTTPS staging) | `tools/check-upgrade.mjs` | pass | [below](#website-upgrade) |
| Independent origin (stock nginx, documented config) | `tools/check-browsers.mjs --url` | pass | [below](#independent-origin) |

No crash, hang, softlock or progression blocker is open.

## Shared layers

`npm run test:node` runs each program headless for 20 s of game time against the release's CD files. MB4: sign-in dialog up, 668 frames, no missing imports. Sommenmaker: its dialog with all fields, 402 frames. Uitslagen ends at once without a results file (0 frames, exit 0), the same as the committed 1.2.1 code; with a results file it was checked in the browser (representative run). After the Y2K fix, MB4 was recompiled (1834 of 1834 functions, 0 failed) and the harness repeated with the same result.

## Representative activity

Chromium, fresh persistent profile, the built site on a local server, `?debug=text` to read the sums.

1. Start, sign in as *Proef*.
2. *Activiteit › Vuilnis Vernietigen*; the game asks *Wil je deze kleine opdracht opslaan?*: Nee. The activity now runs on its own.
3. *Bestand › Uitslagen bijhouden*: the menu shows it ticked (`03-tracking-on.png`).
4. Play niveau 1 Optellen: three wrong answers first, then right answers, firing the tractor beams, until *25 van de 25 verzameld* and the *Scorebord* (`04-scorebord.png`): Naam Proef, 25 sommen, 25 goed, date with the full year.
5. *Hoofdscherm*; `C:\MBWINCD\MB4.REC` is written.
6. Afsluiten (Alt+F4, the game's questions answered). Relaunch with the same profile: `C:\WINDOWS\MB4.INI` has `Student=Proef` and `Record keeping=1`, the results file is still there, and *Bestand › Uitslagen bekijken* opens Uitslagen with the round (`07-uitslagen.png`).

Result: all checks pass (`validation/representative/result-chromium.json`): 25 sums right after 3 wrong, 38 tractor beams, 125 s of play; the results file holds *december 21, 2026*; student, tracking setting and results file kept after relaunch; no page errors.

*Uitslagen bijhouden* is greyed during the mission: the game itself disables it at `WM_INITMENUPOPUP`. Results are kept for an activity chosen on its own from *Activiteit*. A first attempt that switched tracking on during the mission therefore recorded nothing; this was a test error, not a port bug.

## Smoke

Chromium, from the mission after sign-in: each activity through the game's own *Activiteit* menu, past its introduction, then input, then the next activity; finally *Sommenmaker* from *Bestand*.

| Activity | Screen | Sound events | Input | Frames before → after input |
|---|---|---|---|---|
| Getallen Recyclen | new screen (`Getallen-Recyclen.png`) | 10 | 5, Enter, arrows, Space | 112 → 173 |
| Grotten Zoeken | cave with platforms (`Grotten-Zoeken.png`) | 14 | mouse press and hold | 255 → 284 |
| Sprongen Maken | spaceship and sum (`Sprongen-Maken.png`) | 22 | 5, Enter, arrows, Space | 459 → 535 |
| Sommenmaker | second program beside MB4 (`Sommenmaker.png`) | — | — | — |

Then Afsluiten through the game's questions; no page errors (`validation/smoke/result.json`). Uitslagen was opened with a real results file in the representative run.

Grotten Zoeken is played with the mouse only (MBHELP topic 28 *Blasternaut bewegen*: move the mouse, hold the button to fly). Keys do nothing there in the original either; the check presses and holds the mouse button.

## Configurations

### Browsers

The representative route on each engine: start (cross-origin isolated, WebGL2), sign in, three sums with one wrong answer, sound events, the page setting *Naaste buur*, Afsluiten, reload, the student and the setting still there.

| Engine | Start | Sums | Sound events | Exit, reload, student and setting kept | Errors |
|---|---|---|---|---|---|
| Chromium 145.0.7632.6 | isolated, WebGL2 | 3 | 12 | yes | none |
| Firefox 146.0.1 | isolated, WebGL2 | 3 | 12 | yes | none |
| WebKit 26.0 | isolated, WebGL2 | 3 | 12 | yes | none |

Screenshots and results: `validation/browsers/`. Headless, 1024×768, SwiftShader for Chromium.

### Android Chrome

Emulator: Medium_Phone AVD, Android 16 (x86-64, read-only, SwiftShader), Chrome 158.0.8127.125 driven over its DevTools socket; the game served from the test machine through `adb reverse` as `http://127.0.0.1:47296/` (a secure origin). Only touch input (CDP touch events) and key events for the name.

| Check | Result |
|---|---|
| Cold load with 4× CPU throttling and 1.6 Mbit/s, 150 ms latency | sign-in screen after 67.8 s |
| A tap skips the introduction; the on-screen number keys appear | yes |
| Touch targets | digits 44×44 CSS px; the bottom row (abc, −, ✕) was 30 px high, **raised to 40 px** and rechecked |
| Portrait 411×834: sums answered with the number keys | yes |
| Rotated to landscape 914×331 during a sum: the game grows (411 → 442 CSS px wide), keys move to the side, the same sum is answered after the rotation | yes (`03-landscape-same-sum.png`) |
| Back to portrait: play continues | yes |
| Page errors | none |

Results and screenshots: `validation/android/`. Not a real phone: no real touch hardware, GPU or thermal behaviour. The other checks ran before the keypad change; it touches only `src/style.css` (build id unchanged), which those checks do not depend on.

### Desktop packages

Both packages were built from the tested tree (final `style.css`) into a private folder with `electron-builder … -c.directories.output=<scratch>`; `release/1.2.1/` was not touched. No macOS check: no Mac here.

**Linux** (`linux-unpacked`, Electron 45.3.2 / Chrome 156, Xvfb 1600×1200): `tools/check-desktop.mjs --exe …` passes: page cross-origin isolated, three sums answered, status bar texts, *Afsluiten* through the game, the student kept after a relaunch, and the scaling cases (nearest-neighbour window 640×480, automatic 960×720 at 1.5×). Results: `validation/desktop/linux-candidate/`.

**Windows installer under Wine** (wine-11.23 Staging, fresh prefix, Xvfb 1280×900, `tools/check-wine.sh`):

| Check | Result |
|---|---|
| Silent install (`/S`) into a fresh prefix | installed in `%LOCALAPPDATA%\Programs\zoekennaarrobotspot` in 19 s, **after the fix below**; the 1.2.1 installer installs nothing |
| Three cold starts, desktop screenshots at 3/6/10/15/25/40 s before any input | the introduction and then the sign-in dialog over the Mars landscape, the same each time (`cold-*.png`) |
| Driven launch: sign in as *Wine*, three sums (one wrong), sound, *Afsluiten* | pass; 12 sound events; the student saved to `MB4.INI` |
| Hands-off restart | the status bar shows *Wine*: the student was kept (`restart-40s.png`) |
| Driven check after the restart | the student is in `MB4.INI` |

A DevTools screenshot of the page can stall under Wine; the desktop screenshots cover the screen instead, and the check no longer fails on it. Log and screenshots: `validation/wine/`. Wine is not Windows: no claim about real Windows 10/11 beyond the installer change below, which keeps the stock check there.

## Skipping the introduction

MBHELP: *Om de introductie over te slaan, druk je op een willekeurige toets of klik je met de muisknop.* Unskipped, the introduction runs about 150 s with speech and ends at *Druk op een toets om de opdracht te beginnen* (`validation/skip/intro-end-unskipped.png`).

| Input | Result |
|---|---|
| E, Esc, Shift, a click, a tap | skips; the first sum about 1.5 s after the press |
| E held down | skips; nothing typed into the answer (`held-E-skip.png`) |
| Gamepad Square / X (standard button 2, mocked Gamepad API) | skips; first sum after 1756 ms. During a sum it changes nothing (`square-then-sum-unchanged.png`) |
| Resuming a saved mission | a story scene with speech plays first; any key skips it, as with the introduction |

## Request limits

Local only, never against the live site: `tools/check-rate-limit.mjs` puts a limiting proxy in front of a local copy and refuses requests above the limit with the chosen status. A Chromium page with a fresh profile does a cold start, Vuilnis Vernietigen (3 sums) and Sommenmaker (a second program), then Afsluiten. Checked: the game gets through, the waiting notice is seen, the CD bytes the programs read equal the release files, each CD file is fetched once per page, both programs end normally, the student is saved, no stale notice, no errors.

Limit 4 requests per 10 s, plus the first 2 requests after starting the activity and after opening Sommenmaker refused (`--switch-refusals 2`), so every phase meets refusals.

| Case | Cold start: requests / refused | Game reached | Activity: req / ref | Sommenmaker: req / ref | Result |
|---|---|---|---|---|---|
| no limit (baseline) | 16 / 0 | 0.5 s | 1 / 0 | 3 / 0 | pass |
| 429, no Retry-After | 47 / 31 | 48.7 s | 4 / 3 | 5 / 2 | pass |
| 429, Retry-After: 3 | 41 / 25 | 36.6 s | 4 / 3 | 5 / 2 | pass |
| 503, no Retry-After | 45 / 29 | 46.5 s | 4 / 3 | 5 / 2 | pass |
| everything refused until the retry dialog, then free | 38 / 22 | 61.9 s | 1 / 0 | 3 / 0 | pass: after 61.4 s *Het spel kan game/mb4.meta.json niet laden (HTTP 429). De server krijgt nu te veel verzoeken.*, *Opnieuw proberen* went on |
| **1.2.1** (web zip), 429, no Retry-After | — | never | — | — | **fails**: *Zoeken naar robot Spot is gestopt: Unexpected token '<', "<h1>429 refused</h1>" is not valid JSON* |

In every passing case the 9 CD reads were byte-identical to the release files, the 5 CD files were each fetched once, both programs ended through their own questions and the student was in `MB4.INI`. Results: `validation/rate-limit/*.json`.

## Website upgrade

`tools/check-upgrade.mjs`: a local HTTPS staging server with Nginx-like caching (`ETag` from time and size, `Last-Modified`, `Cache-Control: no-cache`, 304, ranges) under the real host name and path (`https://games.nostalgiarealm.com:47443/zoekennaarrobotspot/`, mapped to 127.0.0.1 in the test browser only, certificate pinned). Separate persistent Chromium profiles with real HTTP and disk caches:

- **returning**: plays the 1.2.1 build (student *Terug*, sums, *Naaste buur*), exits; after the switch, reopens the same URL.
- **open tab**: plays 1.2.1 (student *Open*) and stays open through the switch, then plays on without reloading: sums, another activity, Sommenmaker (never opened before the switch, so its files come from the new build).
- **clean**: the new build in an empty profile, as a control.

The switch copies the candidate over staging in two ways: `new` (the deploy script's flags, `rsync --checksum --no-times`: identical files keep their time and so their `ETag`) and `old` (`rsync -a` as in 1.2.1 and earlier: every file gets new validators).

All checks pass in both modes (`validation/upgrade/1.2.1-to-candidate-new-deploy.json`, `…-old-deploy.json`): the returning profile gets the new build (build id checked), keeps *Naaste buur* and the student *Terug*, plays sums, Getallen Recyclen and Sommenmaker, exits and restarts with everything kept; the open tab plays on after the switch, starts Sommenmaker from the 1.2.1 page, exits and saves; the clean profile plays. No stale notice, no errors. Changed files between 1.2.1 and the candidate: `index.html`, `src/main.js`, `src/style.css`, `src/worker.js`, `game/mb4.meta.json`, `game/mb4.wasm`.

Requests and bytes per phase (staging log):

| Phase | `new` deploy: 200 / 304, bytes | `old` deploy: 200 / 304, bytes |
|---|---|---|
| 1.2.1, returning profile | 17 / 0, 3 650 610 | 17 / 0, 3 650 610 |
| 1.2.1, open tab | 17 / 0, 3 650 610 | 17 / 0, 3 650 610 |
| open tab after the switch | 4 / 9, 441 466 | 13 / 0, 1 683 654 |
| returning after the switch | 9 / 11, 1 002 488 | 20 / 0, 3 995 346 |
| returning restart | 0 / 16, 0 | 0 / 16, 0 |
| clean control | 20 / 0, 3 995 346 | 20 / 0, 3 995 346 |

With the deploy script's flags the returning player downloads only the 6 changed files and the 3 Sommenmaker files it never had; everything else is revalidated (304). With the old flags it downloads everything again. No range requests were made (the game fetches whole files). Staged only: the live switch was not done.

A returning student with a saved mission first sees a story scene with speech; the first run's bot waited for a sum there. A key skips it, as with the introduction (not a port bug; the shared test step now presses Space when no sum comes for 15 s).

## Independent origin

The candidate `dist/` (byte-identical to the build above) served by the stock Nginx 1.22.1 of the test machine, not the project's server, with exactly the block in [hosting.md](hosting.md#host-your-own-copy) under another folder name: `http://localhost:47450/robotspot/` (localhost counts as a secure origin). The whole configuration is in `validation/independent-origin/nginx.conf`. Headers seen: `text/html`, `application/wasm`, fonts as `application/octet-stream`, COOP/COEP/CORP, `Cache-Control: no-cache`, gzip; `/robotspot` redirects to `/robotspot/`; dot paths give 404. Each engine with a fresh profile: start, sign in, three sums with sound, a setting, Afsluiten, reload, student and setting kept.

| Engine | Start | Sums | Sound events | Exit, reload, kept | Errors |
|---|---|---|---|---|---|
| Chromium | isolated, WebGL2 | 3 | 12 | yes | none |
| Firefox | isolated, WebGL2 | 3 | 12 | yes | none |
| WebKit | isolated, WebGL2 | 3 | 12 | yes | none |

Access log: 63 × 200, 37 × 304 (`validation/independent-origin/browsers.json`).

The access log shows only requests for `/robotspot/`; nothing went to games.nostalgiarealm.com or any other host. Apache (`.htaccess`) and Caddy configurations in hosting.md were not run.

## Bugs found and fixed

| # | Bug | Found by | Fix | Retest |
|---|---|---|---|---|
| 1 | A server answering 429 or 503 stopped 1.2.1 at once: *Zoeken naar robot Spot is gestopt: Unexpected token '<', "<h1>429 refused</h1>" is not valid JSON* | `check-rate-limit` on the 1.2.1 web zip (`validation/rate-limit/previous-1.2.1-429.json`) | Shared download gate with waits and Retry-After, waiting notice, retry dialog; only status 200 accepted; length checks (`source/net.js`) | all request-limit cases pass |
| 2 | Sommenmaker and Uitslagen downloaded `MB4DLL.DLL` and `MBDATA1.MBD` again (5 requests instead of 3); every program downloaded fonts and the index again | request counting | CD files, fonts, index and worker code fetched once per page and passed to later programs | baseline: cold 16, activity 1, Sommenmaker 3 |
| 3 | Website deploys (`rsync -a`) gave identical files new times, so new `ETag`s: returning players downloaded the whole game again | upgrade rehearsal, `old` mode | `rsync --checksum --no-times` in `tools/deploy-website.sh` | upgrade `new` mode: identical files answered 304 |
| 4 | A 1.2.1 tab left open across the update starts its next program (Sommenmaker) with the new `worker.js`, whose start message differs: the program would not start. More generally an open tab could mix files of two builds | preparing the upgrade rehearsal (open-tab path) | The worker recognises an old page's start message and loads its own files; build id and file hashes, with a *Nieuwe versie* notice instead of mixing | open-tab path: Sommenmaker starts from the 1.2.1 page after the switch |
| 5 | Original Y2K bug: 2026 shown as 1926 on the scorebord and in results | representative run | `GAME_FIXES` in `tools/recomp/loader16.py`, four instructions in MB4 ([adaptations](adaptations.md#original-bugs-fixed)) | scorebord and Uitslagen show 2026; regression check in `check-representative` |
| 6 | The bottom row of the on-screen number keys (abc, −, ✕) was 30 CSS px high, small for a finger | Android touch-target check | 40 px (`source/style.css`) | Android check: smallest key side 40 px; landscape still fits |
| 7 | The Windows installer (1.2.1 too) installed nothing under Wine: its *is the game running?* check asks PowerShell, and Wine's `powershell.exe` is a stub that answers *yes* to everything, so the installer kept trying to close a game that was not running and quit | `check-wine.sh`, first run | `desktop/installer.nsh`: under Wine (`ntdll!wine_get_version` present) the installer uses electron-builder's own `tasklist`/`taskkill` fallback; on Windows the stock PowerShell check is unchanged | fresh prefix: installed in 19 s, all Wine checks pass |

## Differences from the original

| Area | Original (Windows 3.1, from code and help) | Port | Impact |
|---|---|---|---|
| Busy server | — (CD-ROM) | waiting notice, retries, retry dialog | none in play; loading takes longer on a limited host |
| Page shell | — | `index.html`, `src/main.js`, `src/style.css` and the favicon load before the retry code and cannot wait on a 429 | a limited host can still refuse the very first page load; reloading helps |
| Updates | — | *Nieuwe versie* notice when an open tab meets a newer build | the player reloads; saves are kept |
| Gamepad | — | Square / X sends Shift: skips the introduction and story scenes | none elsewhere: Shift does nothing in the game |
| Year in dates | 19 + two digits | full year | bug fix; results saved earlier keep their text |

Behaviour kept because the original does the same: any key or click skips the introduction; *Uitslagen bijhouden* is greyed during the mission; Grotten Zoeken ignores the keyboard.

## Open and not tested

- Uitslagen: a long date runs into the next column (*2026Aantal goed*). The drawing calls are the original ones; not compared with real Windows, so it is not known whether this is an original bug or a font-width difference.
- Not played through: the whole mission, *Grote opdracht*, other topics and levels, the diploma in the browser page.
- Real phones and tablets, real GPUs, native Windows and macOS: not tested (emulator, SwiftShader, Wine only).
- Apache and Caddy hosting examples: not run.
- Live site: nothing in this report was run against games.nostalgiarealm.com; the upgrade was rehearsed on local staging only.

## Downloads that end early (26 December 2026)

- Symptom: A download that ended early (a 200 or 206 with too few bytes, or a broken connection) was not asked for again by itself. The port stopped with an error, asked the player or used the short data. Servers that limit requests cause this: Chromium joins a cached piece with a refused one and reports no error.
- Correction: Too few bytes now count as a refusal: all downloads wait 1, 2, 4, 8, 16 and 30 seconds (or as long as Retry-After asks) and the file is asked for again, past the browser's cache. The player is asked only after the last attempt. Synchronous reads add `retry=...` to the address, because they cannot pass the cache in every browser.
- Check: `node tools/check-short-answers.mjs [chromium|firefox|webkit]` runs the port's own download functions against a local server that cuts the first one or three answers. Passed in Playwright Chromium, Firefox and WebKit.
- In the game: The route of `tools/check-rate-limit.mjs` with three data answers cut in half (local server, Chromium): both programs ran, the CD files matched and the student was saved. The three extra requests are the repeated ones.
- Second round, start-up files: The first check used one data file only and missed this. The program for older browsers was not checked. It is now validated. Check: the first answer of every whole data file was cut half-way without a length, or refused with 429 or 503 (Chromium), or the connection was broken (Chromium and Firefox). The port asked for each again by itself and started. Cut answers were tested in Playwright Chromium, Firefox and WebKit. `tools/check-rate-limit.mjs` passed too. Local server. Android was not tested.
- Released in 1.2.3 on 27 December 2026.
- Desktop packages of 1.2.3: The Linux app started and played under Xvfb. The Windows package started, played and kept the student after a restart (Wine 11.23, fresh prefixes, first screen photographed without input). Native Windows and the macOS packages were not started by hand.
- Website update to 1.2.3, on a local copy of the live site in Chromium: All 31 checks passed.

## Waiting for files during play (1 January 2027)

- Symptom: The game read its CD files with blocking downloads. Until each one arrived the game stood still: a black screen after *Laden…*, and a stop at the first use of a picture library. Present up to and including 1.2.3.
- Correction: The page does all downloads (`source/ahead.js`, the port kit's part, unchanged). Files a program reads at its start come before it starts; `MB4DLL3.DLL`, `MB4DLL2.DLL` and `MB4DLL4.DLL` follow while the game runs. The program reads them from shared memory.
- Check: `tools/check-slow.mjs` plays the route on a simulated line (4G: 70 ms and 12 Mbit/s; 3G: 200 ms and 3 Mbit/s; gzip as on the live site). Not a real phone or network. Time the game stood still, Chromium:

| Part | 4G before | 4G after | 3G before | 3G after |
|---|---|---|---|---|
| Start, after *Laden…* | 1865 ms | 6 ms | 6977 ms | 4 ms |
| Vuilnis Vernietigen | 190 ms | 1 ms | 606 ms | 0 ms |
| Grotten Zoeken | 892 ms | 2 ms | 3412 ms | 4 ms |
| Getallen Recyclen, Sprongen Maken | 0 ms | 0 ms | 0 ms | 0 ms |
| Sommenmaker | 133 ms | 3 ms | 433 ms | 2 ms |
| Page opened to game playing | 3.5 s | 2.9 s | 11.4 s | 10.4 s |

- Also passed: 3G while rushing through the activities (Chromium), 4G in Playwright Firefox and WebKit, `check-rate-limit` (no limit, 429, everything refused first), `check-short-answers`, `check-smoke` and `check-representative` (Chromium), and the website update from 1.2.1 and 1.2.3 with a tab left open. Results: `validation/slow-line/`.
- If a player reaches an activity before its file is in, the game still waits for it.
- Not tested: desktop packages with this change, Android, real phones.
