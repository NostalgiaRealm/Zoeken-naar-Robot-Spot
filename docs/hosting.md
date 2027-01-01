# Hosting

Target: `https://games.nostalgiarealm.com/zoekennaarrobotspot/` on the Debian server (ssh host `Debian`), web root `/var/www/games.nostalgiarealm.com/zoekennaarrobotspot`, same procedure as A2 Racer 4.

Only `dist/` is uploaded: the bundle, the three `.wasm` files with `.meta.json`, the CD files the programs open (`game/d/`), the help text (`game/help/*.json`) and the Liberation fonts. Archives, the DOSBox/Windows 3.1 environment, `original-game-decompiled/` (Ghidra projects, pseudocode) and the `.map.json` source maps stay local.

## Requirements of the page

- **Cross-origin isolation**: the program workers block on a `SharedArrayBuffer`, so every response under the path needs `Cross-Origin-Opener-Policy: same-origin`, `Cross-Origin-Embedder-Policy: require-corp`, and `Cross-Origin-Resource-Policy: same-origin`. Set in this location only; other games on the host are unaffected.
- `.wasm` as `application/wasm` (Debian's `mime.types` has it).
- gzip for wasm/json/js/css/ttf/octet-stream (the DLLs and EXEs are read as data).
- Storage is scoped to the game: IndexedDB `zoekennaarrobotspot-cdrive` (drive C:), localStorage key `zoekennaarrobotspot.settings`. No service worker, no shared cache keys.

## First time (root needed once)

`sudo` on the server needs Rick's password, so the root part is a script run interactively.

```bash
ZRS_DEPLOY_PATH=/home/rick/zrs-upload/zoekennaarrobotspot ZRS_DEPLOY_URL= tools/deploy-website.sh
```

```bash
scp tools/server-setup-website.sh Debian:zrs-upload/
```

```bash
ssh -t Debian 'sudo bash /home/rick/zrs-upload/server-setup-website.sh --from /home/rick/zrs-upload/zoekennaarrobotspot'
```

`server-setup-website.sh` creates the web folder (owner `rick`, group `www-data`), moves the staged build in, backs up `/etc/nginx/sites-available/games.nostalgiarealm.com`, inserts the `/zoekennaarrobotspot` locations before the `# A2 Racer 4.` block (repeating the server-level `add_header` lines, which Nginx drops in a location with its own), runs `nginx -t` and reloads, or restores the backup if the test fails. Safe to run again.

Inserted locations:

```nginx
location = /zoekennaarrobotspot { return 301 /zoekennaarrobotspot/$is_args$args; }
location ~ ^/zoekennaarrobotspot/(?:\.|.*/\.) { return 404; }
location /zoekennaarrobotspot/ {
    # (server-level add_header lines repeated here)
    add_header Cross-Origin-Opener-Policy "same-origin" always;
    add_header Cross-Origin-Embedder-Policy "require-corp" always;
    add_header Cross-Origin-Resource-Policy "same-origin" always;
    gzip on; gzip_vary on; gzip_comp_level 5; gzip_min_length 1024;
    gzip_types application/json application/javascript text/javascript text/css text/plain application/wasm application/octet-stream font/ttf application/x-font-ttf;
    root /var/www/games.nostalgiarealm.com;
    index index.html; autoindex off;
    try_files $uri $uri/ =404;
}
```

## Updates

```bash
tools/deploy-website.sh
```

Recompiles, builds, rsyncs `dist/` (checksums, delayed updates, deletes removed files), then checks the live `index.html`, `src/main.js`, `src/worker.js` and `game/mb4.wasm` against the build by SHA-256, the COOP/COEP headers and the wasm content type. `--dry-run` shows what would change. Settings: `ZRS_DEPLOY_HOST`, `ZRS_DEPLOY_PATH` (must end in `/zoekennaarrobotspot`), `ZRS_DEPLOY_URL`, `ZRS_PYTHON`.

## Local equivalent

`node tools/serve.mjs --dist` serves the same paths and headers on http://127.0.0.1:4181/zoekennaarrobotspot/.

## Host your own copy

The complete browser version is one static folder: `dist/` after `npm run build`, or `zoekennaarrobotspot/` in the release's `Zoeken-naar-Robot-Spot-<version>-web.zip`. It needs no server code, no database and nothing from games.nostalgiarealm.com; saves stay in each player's browser (IndexedDB `zoekennaarrobotspot-cdrive`).

1. Upload the whole folder, unchanged, to any path, for example `https://example.org/robotspot/` or the domain root. All game URLs are relative to the page, so the folder name is free. Open it **with the trailing slash** (`…/robotspot/`), or let the server redirect `…/robotspot` to it.
2. Serve it over **HTTPS** (or `http://localhost` for testing). The program workers share memory, which browsers allow only on a secure, cross-origin isolated page.
3. Send these headers for every file in the folder:
   - `Cross-Origin-Opener-Policy: same-origin`
   - `Cross-Origin-Embedder-Policy: require-corp`
   - `Cross-Origin-Resource-Policy: same-origin`
4. Content types: `.html` `text/html`, `.js` `text/javascript` (or `application/javascript`), `.css` `text/css`. The page and the workers check none of the others: `.wasm`, `.json`, the fonts (`.ttf`) and the CD files in `game/d/` (`.EXE`, `.DLL`, `.HLP`, `.MBD`, …) are fetched as bytes, so `application/octet-stream` works for them. A stock `mime.types` is enough.
5. Caching: `Cache-Control: no-cache` with the server's normal `ETag`/`Last-Modified` (browsers then revalidate and get `304` for unchanged files). Long `max-age` or `immutable` is unsafe for `index.html` and `src/`, because their names do not change between versions.
6. Compression: gzip or Brotli for `.wasm`, `.js`, `.json`, `.css`, `.ttf` and `game/d/` is optional and saves about half. Byte ranges are not used: every file is fetched whole.

Apache (`.htaccess` in the folder; needs `mod_headers`):

```apache
Header always set Cross-Origin-Opener-Policy "same-origin"
Header always set Cross-Origin-Embedder-Policy "require-corp"
Header always set Cross-Origin-Resource-Policy "same-origin"
Header set Cache-Control "no-cache"
AddType application/wasm .wasm
AddType font/ttf .ttf
```

Nginx (inside the `server` block; this exact block was tested, see [Checked](#checked)):

```nginx
location = /robotspot { return 301 /robotspot/$is_args$args; }
location ~ ^/robotspot/(?:\.|.*/\.) { return 404; }
location /robotspot/ {
    root /srv/www;                     # the folder is /srv/www/robotspot/
    add_header Cross-Origin-Opener-Policy "same-origin" always;
    add_header Cross-Origin-Embedder-Policy "require-corp" always;
    add_header Cross-Origin-Resource-Policy "same-origin" always;
    add_header Cache-Control "no-cache" always;
    gzip on; gzip_vary on; gzip_min_length 1024;
    gzip_types application/json application/javascript text/javascript text/css application/wasm application/octet-stream font/ttf;
    index index.html;
    try_files $uri $uri/ =404;
}
```

Caddy:

```caddy
handle_path /robotspot/* {
	root * /srv/robotspot
	header Cross-Origin-Opener-Policy same-origin
	header Cross-Origin-Embedder-Policy require-corp
	header Cross-Origin-Resource-Policy same-origin
	header Cache-Control no-cache
	encode gzip
	file_server
}
```

Without the isolation headers the page says *Deze pagina heeft gedeeld geheugen nodig (cross-origin isolation)* instead of starting.

### Requests and request limits

A cold start makes **16 requests**: the page, its style and script, the worker code, the CD file index, six fonts, `mb4.meta.json` and `mb4.wasm`, and three CD files (`MB4.EXE`, `MB4DLL.DLL`, `MBDATA1.MBD`); browsers add `favicon.ico`. While the game runs the page fetches 3 more ahead of use, one after another (`MB4DLL3.DLL`, `MB4DLL2.DLL`, `MB4DLL4.DLL`), opening Sommenmaker adds 3 (`mb4edit.meta.json`, `mb4edit.wasm`, `MB4EDIT.EXE`). Each file is downloaded once per page and shared between the programs; a revisit revalidates them. Numbers from `node tools/check-rate-limit.mjs --limit 0` (`validation/rate-limit/no-limit.json`).

Shared hosting often answers `429 Too Many Requests` (or `503`) past a number of requests per second. The game then waits and tries again: all downloads pause together, honoring `Retry-After` (seconds or a date) or else waiting 1, 2, 4, 8, 16 and 30 s. The player sees *De server is druk. Wachten…*; when the waits run out, a dialog names the file and status with **Opnieuw proberen**, and the game, the activity in progress and the saves stay as they are. A low limit makes loading slow, not broken; if you can, raise the limit for the game's folder. Only the page itself (`index.html`, `src/main.js`, `src/style.css`, `favicon.ico`) loads before this code runs and cannot wait this way.

### Updating a copy

Replace the whole folder with the new version. Copy unchanged files without touching their modification time where your tool allows (`rsync --checksum --no-times`): the server's `ETag` stays the same and returning players get `304` instead of downloading identical files again. Never keep an old `ETag` for changed bytes. A tab that was open before the update keeps running its own version; if it later needs a program file that changed, it asks the player to reload the page (*Nieuwe versie*) instead of mixing versions. Saves and settings are kept.

### Checked

- Request limit (simulated, local proxy): `tools/check-rate-limit.mjs`, results in `validation/rate-limit/` and [functional-parity.md](functional-parity.md#request-limits).
- Upgrade from the previous release on HTTPS staging: `tools/check-upgrade.mjs`, [functional-parity.md](functional-parity.md#website-upgrade).
- Independent origin: [functional-parity.md](functional-parity.md#independent-origin).
