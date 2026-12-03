# Win16 API specs

`*.spec` are Wine's 16-bit export specs (LGPL-2.1+, https://gitlab.winehq.org/wine/wine, `dlls/*16/*.spec`, master as of
2026-12-03). They are used only as reference data: ordinal → API name, calling convention and argument types, from which
`recomp/win16_api.py` derives the Pascal argument byte counts for the host thunks (`source/host/win16-api.json`).
No Wine code is used in the port.
