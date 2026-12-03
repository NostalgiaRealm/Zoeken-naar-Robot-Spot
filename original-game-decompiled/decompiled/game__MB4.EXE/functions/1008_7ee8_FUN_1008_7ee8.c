
/* ==== FUN_1008_7ee8 @ 1008:7ee8 ==== 
 * signature: undefined __stdcall16near FUN_1008_7ee8(undefined2 param_1, uint param_2)
 * body: 1008:7ee8-1008:7f1e
 */

/* WARNING: Removing unreachable block (ram,0x10087f0c) */

void FUN_1008_7ee8(undefined2 param_1,uint param_2)

{
  code *pcVar1;
  int unaff_BP;
  bool bVar2;
  
  if (param_2 < DAT_1048_80f8) {
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)(unaff_BP + 1);
    if (!bVar2) {
      *(undefined1 *)(param_2 + 0x80fe) = 0;
    }
  }
  FUN_1008_6ad8();
  return;
}


