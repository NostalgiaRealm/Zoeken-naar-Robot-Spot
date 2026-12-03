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
3. `npm run release:archives` (`tools/package-release.mjs`): builds and writes `release/<version>/` with the web zip, source and decompile archives, changelog section, `BUILD-INFO`, `SHA256SUMS.txt`.
4. Check: unpack the source archive elsewhere, `npm ci && npm run build`, and compare its `dist/` tree hash with `distTreeSha256` in BUILD-INFO.
5. `tools/publish-release.sh <version>`: verifies the sums, creates the GitHub release with all files, uploads them to GitLab's generic package registry and creates the GitLab release linking them.
6. Verify each host on its own: release present, asset count, download one asset and check it against `SHA256SUMS.txt`.
