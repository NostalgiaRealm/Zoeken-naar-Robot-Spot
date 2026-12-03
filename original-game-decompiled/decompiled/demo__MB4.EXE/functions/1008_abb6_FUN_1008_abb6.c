
/* ==== FUN_1008_abb6 @ 1008:abb6 ==== 
 * signature: undefined __stdcall16near FUN_1008_abb6(void)
 * body: 1008:abb6-1008:abe0
 */

/* WARNING: Removing unreachable block (ram,0x1008abd5) */

void FUN_1008_abb6(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(unaff_BP + 1);
  FUN_1008_6b4d();
  return;
}


