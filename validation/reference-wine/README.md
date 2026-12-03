# Wine reference runs of the original executables

Runtime evidence for the port's host (Win16 API behaviour, call order, argument values). **These are runs under
Wine 11.21 (Staging, Fedora host, Xvfb 640×480×24), not under real Windows 3.1**: Wine's USER/GDI are a
reimplementation, so drawing details, fonts and colour depth (24-bit, no palette) differ from the original
Windows 3.1 / S3 640×480×256 setup in `original/ready-to-play/C/WINDOWS/SYSTEM.INI`. Use them for the game's own
call sequence and values, not as pixel references.

Setup: a fresh prefix; `D:` → a scratch copy of the disc files; `C:\WINDOWS\MB4.INI` and `C:\MBWINCD\MB4.INI`
copied from the ready-to-play install. Command: `xvfb-run -a -s '-screen 0 640x480x24' run-under-xvfb.sh 30 "-all,+relay" 'D:\MB4.EXE'`
(16-bit relay lines filtered with grep).

| File | Content |
|---|---|
| `mb4-startup-relay16.log` | MB4.EXE start → name dialog, 30 s: every 16-bit API call and return |
| `mb4-startup-640x480.png` | screen at the end of that run |
