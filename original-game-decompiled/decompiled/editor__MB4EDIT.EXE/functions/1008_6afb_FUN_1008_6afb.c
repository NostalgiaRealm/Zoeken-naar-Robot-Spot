
/* ==== FUN_1008_6afb @ 1008:6afb ==== 
 * signature: undefined __stdcall16near FUN_1008_6afb(undefined2 param_1, uint param_2, uint param_3)
 * body: 1008:6afb-1008:6b4a
 */

/* WARNING: Removing unreachable block (ram,0x10086b33) */

void FUN_1008_6afb(undefined2 param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  int unaff_BP;
  bool bVar2;
  
  if (((param_2 < DAT_1018_056a) && (param_3 < DAT_1018_056a)) &&
     ((DAT_1018_077a == 0 || ((2 < param_2 && (2 < param_3)))))) {
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)(unaff_BP + 1);
    if (!bVar2) {
      *(undefined1 *)(param_3 + 0x570) = *(undefined1 *)(param_2 + 0x570);
    }
    FUN_1008_4c08();
    return;
  }
  FUN_1008_4c27();
  return;
}


