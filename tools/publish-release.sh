#!/usr/bin/env bash
# Publish release/<version>/ on GitHub and GitLab (docs/releasing.md).
#
#   tools/publish-release.sh VERSION
#
# Needs release/VERSION/ from tools/package-release.mjs, docs/releases/VERSION.md, and tag vVERSION pushed to both
# hosts. Creates the GitHub release with every file as an asset; uploads the files to GitLab's generic package
# registry and creates a GitLab release that links them. Notes: docs/releases/VERSION.md with links made absolute.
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
sha256sum --quiet -c SHA256SUMS.txt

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
    t = re.sub(r'\]\(\.\./([A-Za-z_-]+\.md)\)', lambda m: '](%sdocs/%s)' % (base, m.group(1)), t)
    assert '](../' not in t
    open('%s/notes-%s.md' % (work, host), 'w').write(t)
PY

gh release create "v$version" ./* --repo "$gh_repo" --verify-tag --latest \
  --title "Zoeken naar Robot Spot v$version" --notes-file "$work/notes-gh.md"

token=$(glab config get token --host gitlab.com)
for f in *; do
  code=$(curl -sS -o /dev/null -w '%{http_code}' -H "PRIVATE-TOKEN: $token" --upload-file "$f" "$api/packages/generic/zoeken-naar-robot-spot/v$version/$f")
  [ "$code" = 201 ] || { echo "GitLab upload $f: $code" >&2; exit 1; }
done
python3 -I - "$work/notes-gl.md" "$version" "$project" > "$work/release.json" <<'PY'
import json, os, sys
notes, v, project = sys.argv[1:4]
base = 'https://gitlab.com/api/v4/projects/%s/packages/generic/zoeken-naar-robot-spot/v%s/' % (project, v)
files = sorted(f for f in os.listdir('.') if os.path.isfile(f))
print(json.dumps({'name': 'Zoeken naar Robot Spot v' + v, 'tag_name': 'v' + v, 'description': open(notes).read(),
                  'assets': {'links': [{'name': f, 'url': base + f, 'direct_asset_path': '/' + f, 'link_type': 'other'} for f in files]}}))
PY
curl -sS -H "PRIVATE-TOKEN: $token" -H 'Content-Type: application/json' -X POST --data @"$work/release.json" "$api/releases" \
  | python3 -I -c "import json,sys; d=json.load(sys.stdin); print('GitLab', d.get('message') or (d['tag_name'], d['commit']['id'][:12], len(d['assets']['links'])))"
