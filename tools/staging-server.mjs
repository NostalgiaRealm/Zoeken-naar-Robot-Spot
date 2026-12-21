#!/usr/bin/env node
// Local HTTPS staging server that answers like the live Nginx location (docs/hosting.md) for upgrade rehearsals:
// Last-Modified from the file time, ETag "<mtime hex>-<size hex>" (Nginx's format), Cache-Control: no-cache,
// 304 on If-None-Match / If-Modified-Since, single byte ranges with If-Range, gzip for text/wasm/json/ttf (weak ETag,
// no ranges, as Nginx does), COOP/COEP/CORP. Every request is logged as one JSON line (--log).
//   node tools/staging-server.mjs --root <folder holding zoekennaarrobotspot/> --cert c.pem --key k.pem
//        [--port 47443] [--log requests.jsonl]
import { createServer } from 'node:https';
import { readFileSync, statSync, existsSync, appendFileSync } from 'node:fs';
import { gzipSync } from 'node:zlib';
import { extname, join, normalize, sep } from 'node:path';

const opt = (n, d) => { const k = process.argv.indexOf('--' + n); return k < 0 ? d : process.argv[k + 1]; };
const root = normalize(opt('root')).replace(/[\\/]$/, '');
const port = Number(opt('port', 47443));
const logFile = opt('log', '');
const TYPES = {
  '.html': 'text/html', '.js': 'application/javascript', '.css': 'text/css', '.json': 'application/json',
  '.wasm': 'application/wasm', '.png': 'image/png', '.ttf': 'font/ttf', '.ico': 'image/x-icon', '.txt': 'text/plain',
};
const GZIP = /^(text\/|application\/(json|javascript|wasm|octet-stream)|font\/ttf)/;

function file(url) {
  let p = decodeURIComponent(new URL(url, 'https://x').pathname);
  const full = normalize(join(root, p));
  if (!full.startsWith(root + sep)) return null;
  if (existsSync(full) && statSync(full).isDirectory()) { const i = join(full, 'index.html'); return existsSync(i) ? i : null; }
  return existsSync(full) ? full : null;
}

const server = createServer({ cert: readFileSync(opt('cert')), key: readFileSync(opt('key')) }, (req, res) => {
  const t = Date.now();
  const rec = { t, method: req.method, url: req.url, ifNoneMatch: req.headers['if-none-match'] ?? null,
    ifModifiedSince: req.headers['if-modified-since'] ?? null, range: req.headers.range ?? null, ifRange: req.headers['if-range'] ?? null };
  const done = (status, headers, body) => {
    res.writeHead(status, headers);
    res.end(req.method === 'HEAD' ? undefined : body);
    if (logFile) appendFileSync(logFile, JSON.stringify({ ...rec, status, etag: headers.ETag ?? null, lastModified: headers['Last-Modified'] ?? null,
      contentRange: headers['Content-Range'] ?? null, encoding: headers['Content-Encoding'] ?? null, bytes: body ? body.length : 0 }) + '\n');
  };
  const iso = { 'Cross-Origin-Opener-Policy': 'same-origin', 'Cross-Origin-Embedder-Policy': 'require-corp', 'Cross-Origin-Resource-Policy': 'same-origin', 'Cache-Control': 'no-cache' };
  if (req.url === '/zoekennaarrobotspot') return done(301, { Location: '/zoekennaarrobotspot/', ...iso }, Buffer.alloc(0));
  const f = file(req.url);
  if (!f) return done(404, { 'Content-Type': 'text/html', ...iso }, Buffer.from('<h1>404 Not Found</h1>'));
  const st = statSync(f);
  const mtime = Math.floor(st.mtimeMs / 1000);
  const strong = `"${mtime.toString(16)}-${st.size.toString(16)}"`;
  const type = TYPES[extname(f).toLowerCase()] || 'application/octet-stream';
  const gz = GZIP.test(type) && /\bgzip\b/.test(req.headers['accept-encoding'] || '') && st.size >= 1024;
  const etag = gz ? 'W/' + strong : strong;
  const lastModified = new Date(mtime * 1000).toUTCString();
  const base = { 'Content-Type': type, 'Last-Modified': lastModified, ETag: etag, ...iso, ...(gz ? { 'Content-Encoding': 'gzip', Vary: 'Accept-Encoding' } : { 'Accept-Ranges': 'bytes' }) };
  const inm = req.headers['if-none-match'];
  if (inm ? inm.split(/\s*,\s*/).some(v => v.replace(/^W\//, '') === strong) : (req.headers['if-modified-since'] && Date.parse(req.headers['if-modified-since']) >= mtime * 1000)) {
    return done(304, base, Buffer.alloc(0));
  }
  const data = readFileSync(f);
  const range = !gz && req.headers.range && /^bytes=(\d*)-(\d*)$/.exec(req.headers.range);
  const ifRangeOk = !req.headers['if-range'] || req.headers['if-range'] === strong || req.headers['if-range'] === lastModified;
  if (range && ifRangeOk) {
    let a = range[1] === '' ? st.size - Number(range[2]) : Number(range[1]);
    let b = range[1] === '' || range[2] === '' ? st.size - 1 : Math.min(Number(range[2]), st.size - 1);
    if (a > b || a >= st.size) return done(416, { ...base, 'Content-Range': `bytes */${st.size}` }, Buffer.alloc(0));
    return done(206, { ...base, 'Content-Range': `bytes ${a}-${b}/${st.size}` }, data.subarray(a, b + 1));
  }
  done(200, base, gz ? gzipSync(data, { level: 5 }) : data);
});
server.listen(port, '127.0.0.1', () => console.log(`https://127.0.0.1:${port}/zoekennaarrobotspot/`));
