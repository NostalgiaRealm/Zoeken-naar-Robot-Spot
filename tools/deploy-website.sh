#!/usr/bin/env bash
# Publish the browser version to the Nginx webserver in one command (same procedure as A2 Racer 4).
#
#   tools/deploy-website.sh            build, upload and verify
#   tools/deploy-website.sh --dry-run  build and show what would change on the server
#
# Settings, from the environment:
#   ZRS_DEPLOY_HOST  SSH target (default Debian)
#   ZRS_DEPLOY_PATH  web folder on the server, must end in /zoekennaarrobotspot
#   ZRS_DEPLOY_URL   public address checked after the upload ("" skips the check)
#   ZRS_PYTHON       Python with capstone for the recompiler (default: the reverse-engineering venv)
#
# The upload mirrors dist/ with rsync over SSH: only files whose contents changed, all put in place at the end,
# and files that no longer exist removed afterwards. docs/hosting.md.
set -euo pipefail

root="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
host="${ZRS_DEPLOY_HOST:-Debian}"
dest="${ZRS_DEPLOY_PATH:-/var/www/games.nostalgiarealm.com/zoekennaarrobotspot}"
url="${ZRS_DEPLOY_URL-https://games.nostalgiarealm.com/zoekennaarrobotspot/}"
export ZRS_PYTHON="${ZRS_PYTHON:-$HOME/.local/share/reverse-engineering/python-analysis/bin/python}"
dry=
case "${1:-}" in
  -n|--dry-run) dry=--dry-run ;;
  "") ;;
  *) echo "Usage: $0 [--dry-run]" >&2; exit 2 ;;
esac

# Never mirror into a guessed folder.
dest="${dest%/}"
case "$dest" in
  /*/zoekennaarrobotspot) ;;
  *) echo "Refusing to deploy to '$dest': expected an absolute path ending in /zoekennaarrobotspot" >&2; exit 1 ;;
esac

cd "$root"
echo "== Building the website in dist/"
npm run --silent recompile
npm run --silent build
for file in index.html src/main.js src/worker.js src/style.css game/mb4.wasm game/mb4edit.wasm game/mb4recs.wasm \
            game/mb4.meta.json game/d/index.json game/d/MB4.EXE game/help/MBHELP.json fonts/LiberationSans-Regular.ttf; do
  [ -s "dist/$file" ] || { echo "Build incomplete: dist/$file is missing" >&2; exit 1; }
done
du -sh dist | cut -f1 | sed 's/^/   size: /'

echo "== Uploading to $host:$dest/${dry:+ (dry run)}"
if [ -n "$dry" ]; then report=(--dry-run --itemize-changes --info=stats1)
else report=(--info=progress2,stats1); fi
# Every build stamps dist/ with new file times, so compare contents instead. --no-times keeps the server's time on
# files whose bytes did not change: Nginx derives ETag and Last-Modified from it, so a returning player revalidates
# them (304) instead of downloading identical .wasm and CD files again. Changed files get the upload time.
rsync -az --no-times --checksum --no-owner --no-group --delete-delay --delay-updates --chmod=D755,F644 --mkpath "${report[@]}" dist/ "$host:$dest/"

if [ -n "$dry" ] || [ -z "$url" ]; then exit 0; fi
echo "== Checking $url"
failed=
for file in index.html src/main.js src/worker.js game/mb4.wasm; do
  want=$(sha256sum < "dist/$file" | cut -d' ' -f1)
  # The server adds the social preview tags before </head> (nginx sub_filter, snippets/game-previews.conf on the
  # server); they are left out of the comparison.
  live=$(curl -fsSL --max-time 120 -H 'Cache-Control: no-cache' "${url%/}/$file" |
    { if [ "$file" = index.html ]; then perl -0pe 's#<meta name="description"[^<]*>(<meta (?:property="og:|name="twitter:)[^<]*>)*</head>#</head>#'; else cat; fi; } |
    sha256sum | cut -d' ' -f1) || live=unreachable
  if [ "$live" = "$want" ]; then echo "   $file: live copy matches"
  else echo "   Warning: the live $file differs from the upload ($live)" >&2; failed=1; fi
done
# SharedArrayBuffer needs cross-origin isolation: the page must carry COOP and COEP, the worker and assets CORP.
hdr=$(curl -fsSI --max-time 30 "$url" | tr -d '\r')
for h in 'cross-origin-opener-policy: same-origin' 'cross-origin-embedder-policy: require-corp'; do
  if grep -qi "^$h" <<<"$hdr"; then echo "   header ok: $h"; else echo "   Warning: header missing: $h" >&2; failed=1; fi
done
ct=$(curl -fsSI --max-time 30 "${url%/}/game/mb4.wasm" | tr -d '\r' | grep -i '^content-type:' || true)
echo "   game/mb4.wasm $ct"
grep -qi 'application/wasm' <<<"$ct" || { echo "   Warning: mb4.wasm is not served as application/wasm" >&2; failed=1; }
[ -z "$failed" ] || exit 1
echo "   The live site serves the new build."
