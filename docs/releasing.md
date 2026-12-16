# Releasing

Run this only when a release is requested. Do not retag or overwrite a published release: make a new version. A tag whose release is still an unpublished draft may be moved (delete the draft, `git tag -f`, force-push the tag to both remotes, start again at step 4).

## What is published

The repository holds the port and the decompile; `.gitignore` decides what stays out, and the decompile archive is made from what is committed, so both agree.

| Left out | Why |
|---|---|
| `original/archive-records/`, `original/ready-to-play/` | The library's archive records and its Windows 3.1/DOSBox environment (Microsoft Windows, drivers, DOSBox, the repacker's `RUNEXIT.EXE`): kept local by the project brief |
| `analysis-projects/`, `logs/ghidra/`, `decompiled/launcher__RUNEXIT.EXE/`, `analysis/RUNEXIT.EXE/` | Ghidra databases (kept local by the brief) and the repacker's launcher |
| `original/disc-packard-bell/` except Robot Spot's 23 files, `original/disc-logs-packard-bell/` | The bundle disc also holds Freddi Fish (Humongous), Packard Bell's catalogue, launchers and system installers; the image and dump logs are hashed in `original/records-packard-bell/` |

## Steps

1. Set `version` in `package.json` (`npm version <v> --no-git-tag-version`), add the `## <version>` section to `CHANGELOG.md` and write `docs/releases/<version>.md`. If the project's state changes (a new target, paused, finished), update `.recomp.json` too: [recomp.board](https://recomp.fyi/spec) and other lists read it as the project's own word.
2. Launch check before committing, since it rewrites `validation/desktop/linux/`: `npm run desktop:linux`, then `node tools/check-desktop.mjs --exe release/<version>/linux-unpacked/zoekennaarrobotspot` under an X server (`Xvfb :78 -screen 0 1600x1200x24`, `DISPLAY=:78`) or with `--headless`. Xvfb has no window manager: full screen does not enlarge the window there.
3. Commit, tag `v<version>`, push the branch and the tag to `origin` (GitHub) and `gitlab`.
4. Website: `tools/deploy-website.sh` (SSH via the systemd agent socket); it checks the live copy.
5. From the commit, with a clean tree: `npm run desktop:linux` and `npm run desktop:win` (Wine on the path; electron-builder downloads tools, so a network error is worth one retry), then `npm run release:archives` (`tools/package-release.mjs`): web zip, source and decompile archives, changelog section, `BUILD-INFO`. The afterPack step fails if the packaged game differs from `dist/`.
6. Unpack the source archive elsewhere, `npm ci && npm run build`, compare `dist/` with the checkout's (or its tree hash with `distTreeSha256`).
7. `gh release create v<version> --draft --verify-tag`, then `gh workflow run macos-release.yml -f tag=v<version>` and wait for it: it adds the two `.dmg` files and `integrity-darwin-*.json` to the draft. A job that GitHub never gives a macOS runner ends cancelled: `gh run rerun <id> --failed`.
8. `tools/publish-release.sh <version>`: fetches the macOS files, writes `SHA256SUMS.txt`, uploads everything to the GitHub draft and publishes it, uploads to GitLab's generic package registry and creates the GitLab release.
9. Verify each host on its own: release present, asset count, downloads checked against `SHA256SUMS.txt`.
