
/* ==== FUN_1008_aa58 @ 1008:aa58 ==== 
 * signature: undefined __stdcall16near FUN_1008_aa58(void)
 * body: 1008:aa58-1008:aa81
 */

/* WARNING: Removing unreachable block (ram,0x1008aa75) */

void FUN_1008_aa58(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x1048,unaff_BP + 1);
  FUN_1008_6ae5();
  return;
}


