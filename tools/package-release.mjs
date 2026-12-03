#!/usr/bin/env node
// Release assets from the committed tree into release/<version>/ (docs/releasing.md):
//   -web.zip                        the static site (dist/ as built from the commit), folder zoekennaarrobotspot/
//   -source.tar.gz                  the commit without original-game-decompiled/, plus what npm run build reads from it:
//                                   the 23 game files from the disc and scripts/winhelp_to_text.py
//   -original-game-decompiled.tar.gz, .manifest.json, .sha256   everything committed under original-game-decompiled/
//   CHANGELOG-<version>.md, BUILD-INFO-<version>.json. SHA256SUMS.txt is written by tools/publish-release.sh, over
//   these and the desktop packages
//   node tools/package-release.mjs [--ref HEAD]
import { execFileSync, spawnSync } from 'node:child_process';
import { createHash } from 'node:crypto';
import { createReadStream, cpSync, existsSync, mkdirSync, mkdtempSync, readdirSync, readFileSync, rmSync, statSync, writeFileSync } from 'node:fs';
import { tmpdir } from 'node:os';
import { join, relative } from 'node:path';
import { fileURLToPath } from 'node:url';

const ROOT = fileURLToPath(new URL('..', import.meta.url));
const opt = (name, def) => { const k = process.argv.indexOf('--' + name); return k < 0 ? def : process.argv[k + 1]; };
const ref = opt('ref', 'HEAD');
const pkg = JSON.parse(readFileSync(join(ROOT, 'package.json'), 'utf8'));
const version = pkg.version;
const prefix = `Zoeken-naar-Robot-Spot-${version}`;
const out = join(ROOT, 'release', version);
mkdirSync(out, { recursive: true });   // the desktop packages (electron-builder) share this folder: replace only our files
for (const n of readdirSync(out)) if (n.startsWith(`${prefix}-web`) || n.startsWith(`${prefix}-source`) || n.startsWith(`${prefix}-original-game-decompiled`)
  || n === `CHANGELOG-${version}.md` || n === `BUILD-INFO-${version}.json`) rmSync(join(out, n), { force: true });
const sh = (cmd, args, o = {}) => execFileSync(cmd, args, { cwd: ROOT, encoding: 'utf8', maxBuffer: 1 << 30, ...o });
const must = (cmd, args, o = {}) => {
  const r = spawnSync(cmd, args, { cwd: ROOT, stdio: 'inherit', ...o });
  if (r.status !== 0) throw new Error(`${cmd} ${args.slice(0, 3).join(' ')} failed`);
};
async function sha(file) {
  const h = createHash('sha256');
  for await (const c of createReadStream(file)) h.update(c);
  return h.digest('hex');
}
const walk = dir => readdirSync(dir, { withFileTypes: true }).sort((a, b) => (a.name < b.name ? -1 : 1))
  .flatMap(e => (e.isDirectory() ? walk(join(dir, e.name)) : [join(dir, e.name)]));
const TAR = (stamp) => ['--sort=name', '--format=gnu', `--mtime=${stamp}`, '--owner=0', '--group=0', '--numeric-owner', '--mode=u+rw,go+r,a+X'];

const commit = sh('git', ['rev-parse', ref]).trim();
const stamp = sh('git', ['log', '-1', '--format=%cI', ref]).trim();
if (ref === 'HEAD' && sh('git', ['status', '--porcelain']).trim()) throw new Error('Commit the release first: the working tree is not clean');
const tracked = sh('git', ['ls-tree', '-r', '--name-only', '-z', ref, '--', 'original-game-decompiled']).split('\0').filter(Boolean).sort();

// Source of the port, buildable by itself.
{
  const tar = join(out, `${prefix}-source.tar`);
  must('git', ['archive', '--format=tar', `--prefix=${prefix}/`, '-o', tar, ref, '--', '.', ':(exclude)original-game-decompiled']);
  const extra = tracked.filter(n => n.startsWith('original-game-decompiled/original/disc-packard-bell/files/') || n === 'original-game-decompiled/scripts/winhelp_to_text.py');
  const list = join(out, '.extra'); writeFileSync(list, extra.join('\0') + '\0');
  must('tar', ['--append', '--file', tar, ...TAR(stamp), `--transform=s|^|${prefix}/|`, '--directory', ROOT, '--no-recursion', '--null', '--files-from', list]);
  rmSync(list);
  must('pigz', ['-9', '-n', tar]);
}

// Decompile: everything committed under original-game-decompiled/.
{
  const name = `${prefix}-original-game-decompiled.tar.gz`;
  const file = join(out, name), tar = file.replace(/\.gz$/, '');
  const list = join(out, '.decompile'); writeFileSync(list, tracked.join('\0') + '\0');
  must('tar', ['--create', '--file', tar, ...TAR(stamp), '--directory', ROOT, '--no-recursion', '--null', '--files-from', list]);
  rmSync(list);
  must('pigz', ['-9', '-n', tar]);
  const files = []; let bytes = 0;
  for (const n of tracked) { const size = statSync(join(ROOT, n)).size; bytes += size; files.push({ path: n, size, sha256: await sha(join(ROOT, n)) }); }
  const digest = await sha(file);
  writeFileSync(`${file}.sha256`, `${digest}  ${name}\n`);
  writeFileSync(join(out, `${prefix}-original-game-decompiled.manifest.json`), JSON.stringify({
    version, commit, archive: name, sha256: digest, archiveBytes: statSync(file).size, fileCount: files.length, contentBytes: bytes,
    leftOut: 'docs/releasing.md: Ghidra projects, archive records, the Windows 3.1/DOSBox environment with RUNEXIT.EXE, the rest of the bundle disc',
    files,
  }) + '\n');
}

// Static site: dist/ as built from this commit.
must('npm', ['run', 'build', '--silent']);
const dist = walk(join(ROOT, 'dist'));
{
  const tmp = mkdtempSync(join(tmpdir(), 'zrs-web-'));
  const site = join(tmp, 'zoekennaarrobotspot');
  cpSync(join(ROOT, 'dist'), site, { recursive: true });
  const names = walk(site).map(f => relative(tmp, f));
  must('touch', ['-h', '-d', stamp, site, ...walk(site)]);
  const zip = join(out, `${prefix}-web.zip`);
  const r = spawnSync('zip', ['-X', '-9', '-q', zip, '-@'], { cwd: tmp, input: names.join('\n') + '\n', stdio: ['pipe', 'inherit', 'inherit'], env: { ...process.env, TZ: 'UTC' } });
  rmSync(tmp, { recursive: true, force: true });
  if (r.status !== 0) throw new Error('zip failed');
}

// Changelog section, build identity, checksums.
{
  const changelog = readFileSync(join(ROOT, 'CHANGELOG.md'), 'utf8');
  const start = changelog.indexOf(`## ${version}`);
  if (start < 0) throw new Error(`CHANGELOG.md has no section for ${version}`);
  const next = changelog.indexOf('\n## ', start + 3);
  writeFileSync(join(out, `CHANGELOG-${version}.md`), changelog.slice(start, next < 0 ? undefined : next).trim() + '\n');
  const tree = createHash('sha256');
  for (const f of dist) tree.update(`${relative(join(ROOT, 'dist'), f)}\0${await sha(f)}\n`);
  const programs = {};
  for (const p of ['mb4', 'mb4edit', 'mb4recs']) {
    const meta = JSON.parse(readFileSync(join(ROOT, `public/game/${p}.meta.json`), 'utf8'));
    programs[p] = { wasmSha256: await sha(join(ROOT, `public/game/${p}.wasm`)), functions: meta.functions, lifted: meta.lifted,
      inputs: meta.modules.map(m => ({ file: m.file, sha256: m.sha256 })) };
  }
  writeFileSync(join(out, `BUILD-INFO-${version}.json`), JSON.stringify({
    product: 'Zoeken naar Robot Spot browser port', version, tag: `v${version}`, commit, commitDate: stamp,
    node: process.version, esbuild: pkg.devDependencies.esbuild, electron: pkg.devDependencies.electron, electronBuilder: pkg.devDependencies['electron-builder'], distFiles: dist.length, distTreeSha256: tree.digest('hex'), programs,
  }, null, 2) + '\n');
}
for (const n of readdirSync(out).sort()) if (statSync(join(out, n)).isFile()) console.log(`${String(statSync(join(out, n)).size).padStart(11)}  ${n}`);
