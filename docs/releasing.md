# Releasing

Run this only when a release is requested. Do not retag or overwrite a published release: make a new version.

## What is published

The repository holds the port and the decompile; `.gitignore` decides what stays out, and the decompile archive is made from what is committed, so both agree.

| Left out | Why |
|---|---|
| `original/archive-records/`, `original/ready-to-play/` | The library's archive records and its Windows 3.1/DOSBox environment (Microsoft Windows, drivers, DOSBox, the repacker's `RUNEXIT.EXE`): kept local by the project brief |
| `analysis-projects/`, `logs/ghidra/`, `decompiled/launcher__RUNEXIT.EXE/`, `analysis/RUNEXIT.EXE/` | Ghidra databases (kept local by the brief) and the repacker's launcher |
| `original/disc-packard-bell/` except Robot Spot's 23 files, `original/disc-logs-packard-bell/` | The bundle disc also holds Freddi Fish (Humongous), Packard Bell's catalogue, launchers and system installers; the image and dump logs are hashed in `original/records-packard-bell/` |

## Steps

1. Set `version` in `package.json`, add the `## <version>` section to `CHANGELOG.md` and write `docs/releases/<version>.md`.
2. Commit, tag `v<version>`, push the branch and the tag to `origin` (GitHub) and `gitlab`.
3. `npm run desktop:linux` and `npm run desktop:win` (Wine on the path): packages and `integrity-*.json` in `release/<version>/`; the afterPack step fails if the packaged game differs from `dist/`.
4. `npm run release:archives` (`tools/package-release.mjs`): web zip, source and decompile archives, changelog section, `BUILD-INFO`.
5. Checks: `node tools/check-desktop.mjs --exe release/<version>/linux-unpacked/zoekennaarrobotspot` under an X server (Xvfb) or with `--headless`; unpack the source archive elsewhere, `npm ci && npm run build`, compare the `dist/` tree hash with `distTreeSha256`.
6. `gh release create v<version> --draft --verify-tag`, then `gh workflow run macos-release.yml -f tag=v<version>` and wait for it: it adds the two `.dmg` files and `integrity-darwin-*.json` to the draft.
7. `tools/publish-release.sh <version>`: fetches the macOS files, writes `SHA256SUMS.txt`, uploads everything to the GitHub draft and publishes it, uploads to GitLab's generic package registry and creates the GitLab release.
8. Verify each host on its own: release present, asset count, downloads checked against `SHA256SUMS.txt`.
