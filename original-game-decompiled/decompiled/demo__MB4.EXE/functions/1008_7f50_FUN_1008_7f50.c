
/* ==== FUN_1008_7f50 @ 1008:7f50 ==== 
 * signature: undefined __stdcall16near FUN_1008_7f50(undefined2 param_1, uint param_2)
 * body: 1008:7f50-1008:7f86
 */

/* WARNING: Removing unreachable block (ram,0x10087f74) */

void FUN_1008_7f50(undefined2 param_1,uint param_2)

{
  code *pcVar1;
  int unaff_BP;
  bool bVar2;
  
  if (param_2 < DAT_1048_80c8) {
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)(unaff_BP + 1);
    if (!bVar2) {
      *(undefined1 *)(param_2 + 0x80ce) = 0;
    }
  }
  FUN_1008_6b40();
  return;
}


