#!/usr/bin/env python3
"""inventory/all_files.csv: every file of every supplied input tree with SHA-256, NE module name and role class.
Usage: build_inventory.py <root>"""
import csv, hashlib, os, sys, struct
root = os.path.abspath(sys.argv[1]); base = os.path.join(root, 'original')
TITLE = {'MB4.EXE','MB4EDIT.EXE','MB4RECS.EXE','MB4DLL.DLL','MB4DLL2.DLL','MB4DLL3.DLL','MB4DLL4.DLL','MYRES.DLL','WANIM.DLL','INSTAL.EXE','INSTALL.INS','MBHELP.HLP','EDITOR.HLP','LEESMIJ.TXT','MESSAGE1.TXT','MESSAGE2.TXT','MESSAGE3.TXT','MESSAGE4.TXT','MBDATA1.MBD','MBDATA2.MBD','MB4.BMP','MBWIN.ICO','MBEDIT.ICO'}
def role(rel, name):
    u = name.upper(); parts = rel.split('/')
    if parts[0] == 'disc-packard-bell':
        if len(parts) == 3 and u in TITLE: return 'title (disc root, primary input)'
        if 'FREDDI' in rel.upper() or u.startswith('FRED') or u in ('HE.BMP', 'HEINI.EXE', 'HOTOVER.WAV', 'AUTOFRED.EXE'): return 'other title on the bundle disc (Freddi Fish): out of scope'
        if u in ('PBCHOICE.EXE', 'PBCHOICE.INI', 'SETORUN.EXE', 'ROBOT.INI', 'AUTORUN.INF', 'CRC95.EXE', 'CRCLOG.DAT', 'SHELLEXN.EXE', 'REGISTER.HTM', 'SNDCARDS.INF'): return 'Packard Bell bundle launcher/support: launch-path evidence'
        if len(parts) > 3 and parts[2] in ('DEMOS', 'CATALOG', 'SYSTEM'): return 'bundle extras (third-party demos, catalogue, system files): out of scope'
        return 'disc image / scan'
    if parts[0] == 'ready-to-play':
        if parts[1] == 'D': return 'title copy (byte-identical to disc)' if u in TITLE else 'repack addition (RUNEXIT launcher)'
        if parts[1] == 'DOSBox': return 'DOSBox 0.74 runtime of the repack: reference environment'
        if parts[1] == 'C':
            if u in ('MB4.INI', 'MB4EDIT.INI') or 'MBWINCD' in rel.upper(): return 'title state written by the installed game (reference environment)'
            return 'Windows 3.1x / drivers of the repack: dependency, not decompiled'
        return 'repack launcher'
    if parts[0] == 'demo-bruna': return 'demo build (comparison only)'
    if parts[0].startswith('records') or parts[0].startswith('archive-records') or parts[0].startswith('disc-logs'): return 'provenance record'
    return ''
rows = []
for dp, dn, fn in os.walk(base):
    dn.sort()
    for f in sorted(fn):
        p = os.path.join(dp, f); rel = os.path.relpath(p, base)
        b = open(p, 'rb').read(); mod = ''
        if b[:2] == b'MZ' and len(b) > 0x40:
            o = struct.unpack_from('<I', b, 0x3c)[0]
            if b[o:o+2] == b'NE': mod = 'NE:' + b[o + struct.unpack_from('<H', b, o+0x26)[0] + 1: o + struct.unpack_from('<H', b, o+0x26)[0] + 1 + b[o + struct.unpack_from('<H', b, o+0x26)[0]]].decode('latin1')
            elif b[o:o+2] == b'PE': mod = 'PE'
            else: mod = 'MZ'
        rows.append([rel, len(b), hashlib.sha256(b).hexdigest(), mod, role(rel, f)])
with open(os.path.join(root, 'inventory/all_files.csv'), 'w', newline='') as f:
    w = csv.writer(f); w.writerow(['path_under_original', 'size', 'sha256', 'executable_format', 'role']); w.writerows(rows)
from collections import Counter
print(len(rows), Counter(r[4] for r in rows))
