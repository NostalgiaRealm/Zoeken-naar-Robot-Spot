#!/usr/bin/env bash
# One-time setup of /zoekennaarrobotspot/ on the Nginx server. Run as root on the server; safe to run again.
#
#   sudo bash server-setup-website.sh [--from DIR]
#
# 1. Creates the web folder, owned by the upload account, and moves a staged build into it.
# 2. Adds the /zoekennaarrobotspot/ locations to the games site, with a backup, and rolls back if nginx -t fails.
#
# The game runs each Windows program in a worker that blocks on a SharedArrayBuffer, so its pages need cross-origin
# isolation (COOP same-origin + COEP require-corp; CORP same-origin on every file). Those headers are set in this
# location only. Nginx drops server-level add_header lines in a location that has its own, so the site's server-level
# add_header lines are repeated inside the location. It changes nothing for the other games.
set -euo pipefail

site=/etc/nginx/sites-available/games.nostalgiarealm.com
web=/var/www/games.nostalgiarealm.com/zoekennaarrobotspot
owner=rick
bare=games.nostalgiarealm.com
from=
while [ $# -gt 0 ]; do
  case "$1" in
    --from) from="$2"; shift 2 ;;
    *) echo "Usage: $0 [--from DIR]" >&2; exit 2 ;;
  esac
done
[ "$(id -u)" = 0 ] || { echo "Run this as root (sudo)." >&2; exit 1; }
[ -f "$site" ] || { echo "Missing $site" >&2; exit 1; }

backup="$site.bak-$(date +%F-%H%M%S)-zoekennaarrobotspot"
apply() {  # Test the edited site; put the backup back if Nginx refuses it.
  if nginx -t; then
    systemctl reload nginx
  else
    echo "nginx -t failed: restoring $backup" >&2
    cp -a "$backup" "$site"
    exit 1
  fi
}

echo "== Web folder $web"
install -d -o "$owner" -g www-data -m 755 "$web"
if [ -n "$from" ]; then
  [ -s "$from/index.html" ] || { echo "No build in $from" >&2; exit 1; }
  rsync -a --delete --chown="$owner:www-data" --chmod=D755,F644 "$from/" "$web/"
  rm -rf -- "$from"
fi
[ -s "$web/index.html" ] && echo "   build in place: $(du -sh "$web" | cut -f1)"

cp -a "$site" "$backup"

if grep -q 'location /zoekennaarrobotspot/' "$site"; then
  echo "== /zoekennaarrobotspot/ is already in the site"
else
  echo "== Adding /zoekennaarrobotspot/ to the site (backup: $backup)"
  python3 -I - "$site" <<'EOF'
import re, sys
path = sys.argv[1]
s = open(path).read()
# the server block that serves HTTPS for the site (the one with the A2 Racer 4 locations)
anchor = '    # A2 Racer 4.\n'
if s.count(anchor) != 1:
    sys.exit('Insertion point "# A2 Racer 4." not found exactly once in ' + path)
start = s.rfind('server {', 0, s.index(anchor))
inherited = [l.strip() for l in s[start:s.index(anchor)].splitlines() if re.match(r'^    add_header\s', l)]
extra = ''.join('        %s\n' % l for l in inherited)
block = '''    # Zoeken naar Robot Spot (needs cross-origin isolation for SharedArrayBuffer).
    location = /zoekennaarrobotspot {
        return 301 /zoekennaarrobotspot/$is_args$args;
    }

    location ~ ^/zoekennaarrobotspot/(?:\\.|.*/\\.) {
        return 404;
    }

    location /zoekennaarrobotspot/ {
%s        add_header Cross-Origin-Opener-Policy "same-origin" always;
        add_header Cross-Origin-Embedder-Policy "require-corp" always;
        add_header Cross-Origin-Resource-Policy "same-origin" always;
        gzip on;
        gzip_vary on;
        gzip_comp_level 5;
        gzip_min_length 1024;
        gzip_types application/json application/javascript text/javascript text/css text/plain application/wasm application/octet-stream font/ttf application/x-font-ttf;
        root /var/www/games.nostalgiarealm.com;
        index index.html;
        autoindex off;
        try_files $uri $uri/ =404;
    }

''' % extra
s = s.replace(anchor, block + anchor, 1)
open(path, 'w').write(s)
print('   inherited server-level headers repeated in the location: %d' % len(inherited))
EOF
  apply
fi

echo "== Done: https://$bare/zoekennaarrobotspot/"
