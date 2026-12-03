#!/bin/sh
# usage: run.sh <seconds> <winedebug> <exe>   (runs inside xvfb on the host); 16-bit API relay lines -> out16.log
export WINEPREFIX=/home/rick/.cache/claude-tmp/claude-1000/-home-rick--claude-spares-spare-D11WXY/9aa6cdcd-f144-475e-8ca4-4d21c57c3bda/scratchpad/wine/prefix
export WINEDEBUG="$2"
cd /home/rick/.cache/claude-tmp/claude-1000/-home-rick--claude-spares-spare-D11WXY/9aa6cdcd-f144-475e-8ca4-4d21c57c3bda/scratchpad/wine/d
( timeout $1 wine "$3" 2>&1 | grep -aE "^[0-9a-f]+:(Call|Ret)  ?(KERNEL|USER|GDI|SOUND|KEYBOARD|WIN87EM|COMMDLG|MMSYSTEM|SHELL)\.[0-9]+" > /home/rick/.cache/claude-tmp/claude-1000/-home-rick--claude-spares-spare-D11WXY/9aa6cdcd-f144-475e-8ca4-4d21c57c3bda/scratchpad/wine/out16.log & )
sleep $(($1 - 3))
import -window root /home/rick/.cache/claude-tmp/claude-1000/-home-rick--claude-spares-spare-D11WXY/9aa6cdcd-f144-475e-8ca4-4d21c57c3bda/scratchpad/wine/shot.png
