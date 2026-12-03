
/* ==== FUN_1000_5940 @ 1000:5940 ==== 
 * signature: long __cdecl16near FUN_1000_5940(uint param_1)
 * body: 1000:5940-1000:596f
 */

/* WARNING: Removing unreachable block (ram,0x1000595d) */

long __cdecl16near FUN_1000_5940(uint param_1)

{
  code *pcVar1;
  uint in_DX;
  uint extraout_DX;
  bool bVar2;
  
  if (param_1 < DAT_1008_0a28) {
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    in_DX = extraout_DX;
    if (!bVar2) {
      *(undefined1 *)(param_1 + 0xa2e) = 0;
    }
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    FUN_1000_55c2();
    return -1;
  }
  return (ulong)in_DX << 0x10;
}


