#!/usr/bin/env node
// Static file server for the game. Sends the cross-origin isolation headers the program workers need
// (SharedArrayBuffer), like the Nginx location in docs/hosting.md.
//   node tools/serve.mjs [--dist | --dir <folder>]  (PORT, default 4181)
import { createServer } from 'node:http';
import { createReadStream, statSync, existsSync } from 'node:fs';
import { extname, join, normalize, sep } from 'node:path';
import { fileURLToPath } from 'node:url';

const ROOT = fileURLToPath(new URL('..', import.meta.url));
const dirArg = process.argv.indexOf('--dir');
const root = dirArg > 0 ? normalize(process.argv[dirArg + 1]).replace(/[\\/]$/, '') : join(ROOT, process.argv.includes('--dist') ? 'dist' : 'public');
const prefix = '/zoekennaarrobotspot';
const TYPES = {
  '.html': 'text/html; charset=utf-8', '.js': 'text/javascript; charset=utf-8', '.css': 'text/css; charset=utf-8',
  '.json': 'application/json', '.wasm': 'application/wasm', '.svg': 'image/svg+xml', '.png': 'image/png',
  '.ttf': 'font/ttf', '.map': 'application/json', '.ico': 'image/x-icon', '.txt': 'text/plain; charset=windows-1252',
};
function resolve(url) {
  let p = decodeURIComponent(new URL(url, 'http://x').pathname);
  if (p.startsWith(prefix + '/')) p = p.slice(prefix.length);
  const full = normalize(join(root, p));
  if (!full.startsWith(root + sep) && full !== root) return null;
  if (existsSync(full) && statSync(full).isDirectory()) { const i = join(full, 'index.html'); return existsSync(i) ? i : null; }
  return existsSync(full) ? full : null;
}
const server = createServer((req, res) => {
  if (req.url === '/' || req.url === prefix) { res.writeHead(302, { Location: prefix + '/' }); res.end(); return; }
  const file = resolve(req.url);
  if (!file) { res.writeHead(404, { 'Content-Type': 'text/plain' }); res.end('Not found'); return; }
  const size = statSync(file).size;
  res.writeHead(200, {
    'Content-Type': TYPES[extname(file).toLowerCase()] || 'application/octet-stream', 'Content-Length': size,
    'Cache-Control': 'no-cache', 'Cross-Origin-Opener-Policy': 'same-origin', 'Cross-Origin-Embedder-Policy': 'require-corp',
    'Cross-Origin-Resource-Policy': 'same-origin',
  });
  if (req.method === 'HEAD') res.end(); else createReadStream(file).pipe(res);
});
const port = Number(process.env.PORT || 4181);
server.listen(port, '127.0.0.1', () => console.log(`http://127.0.0.1:${server.address().port}${prefix}/`));
