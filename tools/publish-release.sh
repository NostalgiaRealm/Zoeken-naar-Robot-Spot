#!/usr/bin/env bash
# Publish release/<version>/ on GitHub and GitLab (docs/releasing.md).
#
#   tools/publish-release.sh VERSION
#
# Needs release/VERSION/ with the archives (tools/package-release.mjs) and the Linux and Windows packages
# (npm run desktop:linux, desktop:win), docs/releases/VERSION.md, tag vVERSION on both hosts, and a draft GitHub release
# to which .github/workflows/macos-release.yml has added the .dmg files. Fetches those, writes SHA256SUMS.txt over every
# release file, uploads all to the GitHub draft and publishes it, uploads them to GitLab's generic package registry and
# creates a GitLab release that links them. Notes: docs/releases/VERSION.md with links made absolute.
set -euo pipefail

version="${1:?version, e.g. 1.0.0}"
root="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
dir="$root/release/$version"
notes="$root/docs/releases/$version.md"
gh_repo=NostalgiaRealm/Zoeken-naar-Robot-Spot
project=89818339
api="https://gitlab.com/api/v4/projects/$project"
[ -d "$dir" ] && [ -f "$notes" ] || { echo "Missing $dir or $notes" >&2; exit 1; }
work="$(mktemp -d)"
trap 'rm -rf "$work"' EXIT

cd "$dir"
gh release download "v$version" --repo "$gh_repo" --clobber --pattern '*.dmg' --pattern 'integrity-darwin*'
# release files: regular files only, without electron-builder's update metadata
files() { find . -maxdepth 1 -type f ! -name SHA256SUMS.txt ! -name '*.blockmap' ! -name '*.yml' -printf '%f\n' | LC_ALL=C sort; }
files | xargs -d '\n' sha256sum > SHA256SUMS.txt
mapfile -t assets < <(files; echo SHA256SUMS.txt)
echo "$version: ${#assets[@]} files, $(grep -h gameTreeSha256 integrity-*.json | sort -u | wc -l) distinct game tree hash"

python3 -I - "$notes" "$work" "$version" <<'PY'
import re, sys
src, work, v = sys.argv[1:4]
s = open(src).read()
hosts = {
    'gh': 'https://github.com/NostalgiaRealm/Zoeken-naar-Robot-Spot/blob/v%s/' % v,
    'gl': 'https://gitlab.com/Nostalgia_Realm/Zoeken-naar-Robot-Spot/-/blob/v%s/' % v,
}
for host, base in hosts.items():
    t = s.replace('](../../CHANGELOG.md)', '](%sCHANGELOG.md)' % base)
    t = re.sub(r'\]\(\.\./([A-Za-z_-]+\.md(?:#[A-Za-z0-9_-]+)?)\)', lambda m: '](%sdocs/%s)' % (base, m.group(1)), t)
    assert '](../' not in t
    open('%s/notes-%s.md' % (work, host), 'w').write(t)
PY

gh release upload "v$version" "${assets[@]}" --repo "$gh_repo" --clobber
gh release edit "v$version" --repo "$gh_repo" --draft=false --latest \
  --title "Zoeken naar Robot Spot v$version" --notes-file "$work/notes-gh.md" >/dev/null

token=$(glab config get token --host gitlab.com)
for f in "${assets[@]}"; do
  code=$(curl -sS -o /dev/null -w '%{http_code}' -H "PRIVATE-TOKEN: $token" --upload-file "$f" "$api/packages/generic/zoeken-naar-robot-spot/v$version/$f")
  [ "$code" = 201 ] || { echo "GitLab upload $f: $code" >&2; exit 1; }
done
python3 -I - "$work/notes-gl.md" "$version" "$project" "${assets[@]}" > "$work/release.json" <<'PY'
import json, os, sys
notes, v, project = sys.argv[1:4]
base = 'https://gitlab.com/api/v4/projects/%s/packages/generic/zoeken-naar-robot-spot/v%s/' % (project, v)
files = sys.argv[4:]
print(json.dumps({'name': 'Zoeken naar Robot Spot v' + v, 'tag_name': 'v' + v, 'description': open(notes).read(),
                  'assets': {'links': [{'name': f, 'url': base + f, 'direct_asset_path': '/' + f, 'link_type': 'other'} for f in files]}}))
PY
curl -sS -H "PRIVATE-TOKEN: $token" -H 'Content-Type: application/json' -X POST --data @"$work/release.json" "$api/releases" \
  | python3 -I -c "import json,sys; d=json.load(sys.stdin); print('GitLab', d.get('message') or (d['tag_name'], d['commit']['id'][:12], len(d['assets']['links'])))"
