
/* ==== FUN_1008_8c28 @ 1008:8c28 ==== 
 * signature: undefined __stdcall16near FUN_1008_8c28(undefined2 param_1, uint param_2)
 * body: 1008:8c28-1008:8c92
 */

/* WARNING: Removing unreachable block (ram,0x10088c58) */
/* WARNING: Removing unreachable block (ram,0x10088c76) */

void FUN_1008_8c28(undefined2 param_1,uint param_2)

{
  code *pcVar1;
  uint uVar2;
  int unaff_BP;
  bool bVar3;
  
  if (((DAT_1048_84e6 == 0) || (2 < param_2)) && (param_2 < DAT_1048_80c8)) {
    bVar3 = false;
    pcVar1 = (code *)swi(0x21);
    uVar2 = (*pcVar1)(unaff_BP + 1);
    if (!bVar3) {
      if (uVar2 < DAT_1048_80c8) {
        *(undefined1 *)(uVar2 + 0x80ce) = *(undefined1 *)(param_2 + 0x80ce);
      }
      else {
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
      }
    }
  }
  FUN_1008_6b5f();
  return;
}


