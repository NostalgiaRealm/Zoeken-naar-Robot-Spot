#!/usr/bin/env node
// Bundles source/ into public/src/ (page and program worker) and copies the page shell.
import { build } from 'esbuild';
import { cpSync, mkdirSync, readFileSync, existsSync } from 'node:fs';
import { createHash } from 'node:crypto';
import { join } from 'node:path';
import { fileURLToPath } from 'node:url';

const ROOT = fileURLToPath(new URL('..', import.meta.url));
const out = join(ROOT, 'public');
mkdirSync(join(out, 'src'), { recursive: true });
// Build identity: the version and the SHA-256 of each program's .wasm and .meta.json. The page refuses a program whose
// files do not match its own code (an open tab after a website update) and asks for a reload instead of mixing them.
const version = JSON.parse(readFileSync(join(ROOT, 'package.json'), 'utf8')).version;
const files = {};
for (const id of ['mb4', 'mb4edit', 'mb4recs']) for (const f of [`game/${id}.wasm`, `game/${id}.meta.json`]) {
  const p = join(out, f);
  if (existsSync(p)) files[f] = createHash('sha256').update(readFileSync(p)).digest('hex');
}
const buildId = createHash('sha256').update(version + JSON.stringify(files)).digest('hex').slice(0, 16);
await build({
  entryPoints: { main: join(ROOT, 'source/main.js'), worker: join(ROOT, 'source/worker.js') },
  bundle: true, format: 'esm', target: 'es2022', sourcemap: true,
  minify: process.argv.includes('--minify'),
  outdir: join(out, 'src'), legalComments: 'none', logLevel: 'warning',
  loader: { '.json': 'json' },
  define: { __ZRS_BUILD__: JSON.stringify({ version, id: buildId, files }) },
});
cpSync(join(ROOT, 'source/index.html'), join(out, 'index.html'));
cpSync(join(ROOT, 'source/style.css'), join(out, 'src/style.css'));
console.log('bundled source/ to public/src/');
