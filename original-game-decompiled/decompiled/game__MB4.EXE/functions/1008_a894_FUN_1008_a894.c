
/* ==== FUN_1008_a894 @ 1008:a894 ==== 
 * signature: undefined __stdcall16near FUN_1008_a894(void)
 * body: 1008:a894-1008:a8b7
 */

/* WARNING: Removing unreachable block (ram,0x1008a8ac) */

void FUN_1008_a894(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(unaff_BP + 1);
  FUN_1008_6ae5();
  return;
}


