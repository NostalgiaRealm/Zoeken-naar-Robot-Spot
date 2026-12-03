
/* ==== FUN_1008_8bbe @ 1008:8bbe ==== 
 * signature: undefined __stdcall16near FUN_1008_8bbe(undefined2 param_1, uint param_2)
 * body: 1008:8bbe-1008:8c28
 */

/* WARNING: Removing unreachable block (ram,0x10088bee) */
/* WARNING: Removing unreachable block (ram,0x10088c0c) */

void FUN_1008_8bbe(undefined2 param_1,uint param_2)

{
  code *pcVar1;
  uint uVar2;
  int unaff_BP;
  bool bVar3;
  
  if (((DAT_1048_8516 == 0) || (2 < param_2)) && (param_2 < DAT_1048_80f8)) {
    bVar3 = false;
    pcVar1 = (code *)swi(0x21);
    uVar2 = (*pcVar1)(unaff_BP + 1);
    if (!bVar3) {
      if (uVar2 < DAT_1048_80f8) {
        *(undefined1 *)(uVar2 + 0x80fe) = *(undefined1 *)(param_2 + 0x80fe);
      }
      else {
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
      }
    }
  }
  FUN_1008_6af7();
  return;
}


