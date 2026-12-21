#!/usr/bin/env bash
# Visible Windows startup under Wine (shared rule wine-startup.md) for the NSIS installer, in a fresh prefix on an
# isolated virtual display. Desktop screenshots at fixed times after launch, before any input; three cold starts.
# Then one launch driven over CDP (sign in, sums, Afsluiten), and a hands-off restart plus a driven check that the
# student was kept. No portable package is offered for Windows, so there is no second prefix.
#   tools/check-wine.sh SETUP_EXE OUT_DIR [WORK_DIR]   (the Wine prefix goes in WORK_DIR, default a new temp folder)
set -euo pipefail
setup=$(realpath "$1"); out=$(realpath -m "$2"); work=$(realpath -m "${3:-$(mktemp -d)}")
mkdir -p "$out"; : > "$out/wine.log"
disp=:93
Xvfb $disp -screen 0 1280x900x24 -nolisten tcp >/dev/null 2>&1 &
xvfb=$!
trap 'kill $xvfb 2>/dev/null || true' EXIT
sleep 2
# Inside a distrobox the host's wine runs through distrobox-host-exec; the X socket is shared through /tmp.
if command -v distrobox-host-exec >/dev/null && [ -e /run/.containerenv ]; then
  W() { local pfx=$1; shift; distrobox-host-exec env PATH=/usr/local/bin:/usr/bin:/bin DISPLAY=$disp WINEPREFIX="$pfx" WINEDEBUG=-all "$@"; }
else
  W() { local pfx=$1; shift; env DISPLAY=$disp WINEPREFIX="$pfx" WINEDEBUG=-all "$@"; }
fi
log() { echo "$*" | tee -a "$out/wine.log"; }
log "wine: $(W /tmp wine --version 2>/dev/null)  date: $(date -Iseconds)  display: Xvfb 1280x900x24"
log "setup: $(sha256sum "$setup")"
shots() { local name=$1 t0=$2
  for s in 3 6 10 15 25 40; do
    while [ $(( $(date +%s) - t0 )) -lt $s ]; do sleep 0.5; done
    import -display $disp -window root "$out/$name-${s}s.png" 2>/dev/null || true
  done; }
run_case() { local name=$1 prefix=$2 exe=$3
  log "== $name (hands-off)"; local t0; t0=$(date +%s)
  ( W "$prefix" wine "$exe" >"$out/$name.stdout" 2>&1 & )
  shots "$name" "$t0"; }
play_case() { local name=$1 prefix=$2 exe=$3 mode=$4
  log "== $name ($mode over CDP)"
  ( W "$prefix" wine "$exe" --remote-debugging-port=47298 --game-query=debug=text >"$out/$name.stdout" 2>&1 & )
  timeout 400 node "$(dirname "$0")/check-wine-play.mjs" 47298 "$mode" "$out/$name.png" 2>&1 | tee -a "$out/wine.log" || log "   $name: FAILED"; }
stop_prefix() { W "$1" wineserver -k 2>/dev/null || true; sleep 3; }

mkdir -p "$work"; p="$work/prefix-setup"; rm -rf "$p"
W "$p" wineboot -i >/dev/null 2>&1 || true
t=$(date +%s); W "$p" wine "$setup" /S >"$out/setup.stdout" 2>&1 || true
W "$p" wineserver -w 2>/dev/null || true
log "installer finished in $(( $(date +%s) - t )) s"
inst=$(find "$p/drive_c" -iname 'zoekennaarrobotspot.exe' | head -1)
log "installed: ${inst:-NOT FOUND}"
[ -n "$inst" ] || exit 1
for n in 1 2 3; do run_case "cold-$n" "$p" "$inst"; stop_prefix "$p"; done
play_case play "$p" "$inst" play; stop_prefix "$p"
run_case restart "$p" "$inst"; stop_prefix "$p"
play_case verify "$p" "$inst" verify; stop_prefix "$p"
log "done: screenshots in $out"
