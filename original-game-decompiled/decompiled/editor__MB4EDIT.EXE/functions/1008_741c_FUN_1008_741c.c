
/* ==== FUN_1008_741c @ 1008:741c ==== 
 * signature: undefined __stdcall16near FUN_1008_741c(void)
 * body: 1008:741c-1008:743f
 */

/* WARNING: Removing unreachable block (ram,0x10087434) */

void FUN_1008_741c(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(unaff_BP + 1);
  FUN_1008_4c15();
  return;
}


