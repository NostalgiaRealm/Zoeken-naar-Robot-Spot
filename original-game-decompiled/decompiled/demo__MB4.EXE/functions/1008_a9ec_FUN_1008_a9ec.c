
/* ==== FUN_1008_a9ec @ 1008:a9ec ==== 
 * signature: undefined __stdcall16near FUN_1008_a9ec(void)
 * body: 1008:a9ec-1008:aa0f
 */

/* WARNING: Removing unreachable block (ram,0x1008aa04) */

void FUN_1008_a9ec(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(unaff_BP + 1);
  FUN_1008_6b4d();
  return;
}


