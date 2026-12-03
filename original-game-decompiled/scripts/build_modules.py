#!/usr/bin/env python3
"""Writes inventory/modules.json: the title's code modules (the decompilation target) with SHA-256 and role.
Usage: build_modules.py <root>"""
import hashlib, json, os, sys
root = os.path.abspath(sys.argv[1]); D = 'original/disc-packard-bell/files/'  # primary: Packard Bell disc (byte-identical to ready-to-play D/)
RP = 'original/ready-to-play/D/'
MODS = [
 ('game__MB4.EXE', D+'MB4.EXE', 'game', 'Zoeken naar Robot Spot game program (Win16 NE, Davidson Math Blaster Episode I engine)'),
 ('editor__MB4EDIT.EXE', D+'MB4EDIT.EXE', 'game', 'Sommenmaker exercise editor (.MBD files)'),
 ('records__MB4RECS.EXE', D+'MB4RECS.EXE', 'game', 'Results program (uitslagen / student records)'),
 ('resdll__MB4DLL.DLL', D+'MB4DLL.DLL', 'resource', 'Bitmap resource bank 1'),
 ('resdll__MB4DLL2.DLL', D+'MB4DLL2.DLL', 'resource', 'Bitmap resource bank 2'),
 ('resdll__MB4DLL3.DLL', D+'MB4DLL3.DLL', 'resource', 'Bitmap resource bank 3'),
 ('resdll__MB4DLL4.DLL', D+'MB4DLL4.DLL', 'resource', 'Bitmap resource bank 4'),
 ('resdll__MYRES.DLL', D+'MYRES.DLL', 'resource', 'Small dialog/icon resource DLL'),
 ('lib__WANIM.DLL', D+'WANIM.DLL', 'game', 'WANIM animation/sprite helper library imported by MB4.EXE'),
 ('installer__INSTAL.EXE', D+'INSTAL.EXE', 'installer', 'InstallShield 2 setup (IS20SET) driven by INSTALL.INS'),
 ('demo__MB4.EXE', 'original/demo-bruna/MB4/MB4.EXE', 'game', 'Demo build of MB4.EXE (A.W. Bruna Demo CD-ROM, Feb 1997): comparison target only'),
 ('launcher__RUNEXIT.EXE', RP+'RUNEXIT.EXE', 'launcher', 'Repackager-added launcher: runs a program and exits Windows when it ends (2013 file date)'),
]
out = []
for mid, rel, grp, role in MODS:
    p = os.path.join(root, rel); b = open(p, 'rb').read()
    out.append(dict(id=mid, primary_location=rel, group=grp, role=role, size=len(b), sha256=hashlib.sha256(b).hexdigest()))
json.dump(out, open(os.path.join(root, 'inventory/modules.json'), 'w'), indent=1)
print(len(out), 'modules')
