
/* ==== FUN_1008_6a90 @ 1008:6a90 ==== 
 * signature: undefined __stdcall16near FUN_1008_6a90(undefined2 param_1, uint param_2)
 * body: 1008:6a90-1008:6afa
 */

/* WARNING: Removing unreachable block (ram,0x10086ac0) */
/* WARNING: Removing unreachable block (ram,0x10086ade) */

void FUN_1008_6a90(undefined2 param_1,uint param_2)

{
  code *pcVar1;
  uint uVar2;
  int unaff_BP;
  bool bVar3;
  
  if (((DAT_1018_077a == 0) || (2 < param_2)) && (param_2 < DAT_1018_056a)) {
    bVar3 = false;
    pcVar1 = (code *)swi(0x21);
    uVar2 = (*pcVar1)(unaff_BP + 1);
    if (!bVar3) {
      if (uVar2 < DAT_1018_056a) {
        *(undefined1 *)(uVar2 + 0x570) = *(undefined1 *)(param_2 + 0x570);
      }
      else {
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
      }
    }
  }
  FUN_1008_4c27();
  return;
}


