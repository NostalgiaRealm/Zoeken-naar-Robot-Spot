
/* ==== FUN_1008_aa82 @ 1008:aa82 ==== 
 * signature: undefined __stdcall16near FUN_1008_aa82(void)
 * body: 1008:aa82-1008:aaac
 */

/* WARNING: Removing unreachable block (ram,0x1008aaa1) */

void FUN_1008_aa82(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(unaff_BP + 1);
  FUN_1008_6ae5();
  return;
}


