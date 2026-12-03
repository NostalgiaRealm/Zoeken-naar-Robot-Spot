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
