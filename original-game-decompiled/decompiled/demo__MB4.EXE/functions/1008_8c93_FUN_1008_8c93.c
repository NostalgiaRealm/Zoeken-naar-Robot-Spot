
/* ==== FUN_1008_8c93 @ 1008:8c93 ==== 
 * signature: undefined __stdcall16near FUN_1008_8c93(undefined2 param_1, uint param_2, uint param_3)
 * body: 1008:8c93-1008:8ce2
 */

/* WARNING: Removing unreachable block (ram,0x10088ccb) */

void FUN_1008_8c93(undefined2 param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  int unaff_BP;
  bool bVar2;
  
  if (((param_2 < DAT_1048_80c8) && (param_3 < DAT_1048_80c8)) &&
     ((DAT_1048_84e6 == 0 || ((2 < param_2 && (2 < param_3)))))) {
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)(unaff_BP + 1);
    if (!bVar2) {
      *(undefined1 *)(param_3 + 0x80ce) = *(undefined1 *)(param_2 + 0x80ce);
    }
    FUN_1008_6b40();
    return;
  }
  FUN_1008_6b5f();
  return;
}


