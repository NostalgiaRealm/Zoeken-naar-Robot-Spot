
/* ==== FUN_1008_96de @ 1008:96de ==== 
 * signature: undefined __stdcall16near FUN_1008_96de(undefined2 param_1, uint param_2)
 * body: 1008:96de-1008:9714
 */

/* WARNING: Removing unreachable block (ram,0x10089702) */

void FUN_1008_96de(undefined2 param_1,uint param_2)

{
  code *pcVar1;
  int unaff_BP;
  bool bVar2;
  
  if (param_2 < DAT_1010_04f2) {
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)(unaff_BP + 1);
    if (!bVar2) {
      *(undefined1 *)(param_2 + 0x4f8) = 0;
    }
  }
  FUN_1008_88ce();
  return;
}


