
/* ==== FUN_1008_a055 @ 1008:a055 ==== 
 * signature: undefined __stdcall16near FUN_1008_a055(undefined2 param_1, uint param_2, uint param_3)
 * body: 1008:a055-1008:a0a4
 */

/* WARNING: Removing unreachable block (ram,0x1008a08d) */

void FUN_1008_a055(undefined2 param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  int unaff_BP;
  bool bVar2;
  
  if (((param_2 < DAT_1010_04f2) && (param_3 < DAT_1010_04f2)) &&
     ((DAT_1010_069a == 0 || ((2 < param_2 && (2 < param_3)))))) {
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)(unaff_BP + 1);
    if (!bVar2) {
      *(undefined1 *)(param_3 + 0x4f8) = *(undefined1 *)(param_2 + 0x4f8);
    }
    FUN_1008_88ce();
    return;
  }
  FUN_1008_88ed();
  return;
}


