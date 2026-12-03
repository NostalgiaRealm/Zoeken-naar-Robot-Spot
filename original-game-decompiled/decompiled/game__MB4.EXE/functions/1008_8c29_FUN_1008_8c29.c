
/* ==== FUN_1008_8c29 @ 1008:8c29 ==== 
 * signature: undefined __stdcall16near FUN_1008_8c29(undefined2 param_1, uint param_2, uint param_3)
 * body: 1008:8c29-1008:8c78
 */

/* WARNING: Removing unreachable block (ram,0x10088c61) */

void FUN_1008_8c29(undefined2 param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  int unaff_BP;
  bool bVar2;
  
  if (((param_2 < DAT_1048_80f8) && (param_3 < DAT_1048_80f8)) &&
     ((DAT_1048_8516 == 0 || ((2 < param_2 && (2 < param_3)))))) {
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)(unaff_BP + 1);
    if (!bVar2) {
      *(undefined1 *)(param_3 + 0x80fe) = *(undefined1 *)(param_2 + 0x80fe);
    }
    FUN_1008_6ad8();
    return;
  }
  FUN_1008_6af7();
  return;
}


