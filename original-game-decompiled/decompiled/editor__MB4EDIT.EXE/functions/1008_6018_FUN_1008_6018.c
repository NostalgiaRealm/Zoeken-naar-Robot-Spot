
/* ==== FUN_1008_6018 @ 1008:6018 ==== 
 * signature: undefined __stdcall16near FUN_1008_6018(undefined2 param_1, uint param_2)
 * body: 1008:6018-1008:604e
 */

/* WARNING: Removing unreachable block (ram,0x1008603c) */

void FUN_1008_6018(undefined2 param_1,uint param_2)

{
  code *pcVar1;
  int unaff_BP;
  bool bVar2;
  
  if (param_2 < DAT_1018_056a) {
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)(unaff_BP + 1);
    if (!bVar2) {
      *(undefined1 *)(param_2 + 0x570) = 0;
    }
  }
  FUN_1008_4c08();
  return;
}


