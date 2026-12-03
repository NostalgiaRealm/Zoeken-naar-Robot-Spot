
/* ==== FUN_1008_9fea @ 1008:9fea ==== 
 * signature: undefined __stdcall16near FUN_1008_9fea(undefined2 param_1, uint param_2)
 * body: 1008:9fea-1008:a054
 */

/* WARNING: Removing unreachable block (ram,0x1008a01a) */
/* WARNING: Removing unreachable block (ram,0x1008a038) */

void FUN_1008_9fea(undefined2 param_1,uint param_2)

{
  code *pcVar1;
  uint uVar2;
  int unaff_BP;
  bool bVar3;
  
  if (((DAT_1010_069a == 0) || (2 < param_2)) && (param_2 < DAT_1010_04f2)) {
    bVar3 = false;
    pcVar1 = (code *)swi(0x21);
    uVar2 = (*pcVar1)(unaff_BP + 1);
    if (!bVar3) {
      if (uVar2 < DAT_1010_04f2) {
        *(undefined1 *)(uVar2 + 0x4f8) = *(undefined1 *)(param_2 + 0x4f8);
      }
      else {
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
      }
    }
  }
  FUN_1008_88ed();
  return;
}


