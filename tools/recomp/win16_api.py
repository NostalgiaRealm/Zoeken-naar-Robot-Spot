#!/usr/bin/env python3
"""Win16 import table for the host: ordinal -> name, convention, argument types and Pascal argument byte count, from
Wine's 16-bit .spec files (tools/win16-specs). Writes source/host/win16-api.json with every API imported by the programs.
Usage: win16_api.py"""
import json, os, re, sys
HERE = os.path.dirname(os.path.abspath(__file__)); ROOT = os.path.normpath(os.path.join(HERE, '..', '..'))
sys.path.insert(0, HERE)
SPECS = {'USER': 'user.exe16', 'GDI': 'gdi.exe16', 'KERNEL': 'krnl386.exe16', 'MMSYSTEM': 'mmsystem.dll16', 'COMMDLG': 'commdlg.dll16',
         'SHELL': 'shell.dll16', 'KEYBOARD': 'keyboard.drv16', 'SOUND': 'sound.drv16', 'WIN87EM': 'win87em.dll16'}
SIZE = {'word': 2, 's_word': 2, 'long': 4, 'segptr': 4, 'segstr': 4, 'ptr': 4, 'str': 4}


def parse(dll):
    out = {}
    for line in open(os.path.join(HERE, '..', 'win16-specs', SPECS[dll] + '.spec')):
        line = line.split('#')[0].strip()
        if not line or not line[0].isdigit(): continue
        m = re.match(r'(\d+)\s+(\w+)\s+((?:-\S+\s+)*)(\w+)\s*(?:\(([^)]*)\))?', line)
        if not m: continue   # FatalExit is a 'stub' in Wine: word code (Windows 3.1 SDK)
        o, conv, flags, name, args = m.groups()
        e = dict(name=name, conv=conv, flags=flags.split())
        if args is not None and conv in ('pascal', 'cdecl', 'varargs'):
            e['args'] = args.split()
            e['argBytes'] = sum(SIZE[a] for a in e['args'])
        out[int(o)] = e
    if dll == 'KERNEL': out[1] = dict(name='FatalExit', conv='pascal', flags=[], args=['word'], argBytes=2)
    return out


def main():
    import build as B
    from loader16 import Program
    specs = {d: parse(d) for d in SPECS}
    api = {}; per = {}
    for p in B.PROGRAMS:
        prog = Program([(f, os.path.join(B.DISC, f)) for f in B.PROGRAMS[p]])
        per[p] = []
        for dll, which in prog.thunks:
            k = '%s.%s' % (dll, which)
            per[p].append(k)
            if k in api: continue
            e = specs.get(dll, {}).get(which) if isinstance(which, int) else None
            api[k] = e or dict(name=None)
    unknown = [k for k, v in api.items() if not v.get('name')]
    json.dump(dict(source='Wine 16-bit .spec files (tools/win16-specs)', api=api, programs=per), open(os.path.join(ROOT, 'source/host/win16-api.json'), 'w'), indent=1)
    print('%d APIs, %d without a spec entry: %s' % (len(api), len(unknown), ' '.join(unknown)))


if __name__ == '__main__':
    main()
