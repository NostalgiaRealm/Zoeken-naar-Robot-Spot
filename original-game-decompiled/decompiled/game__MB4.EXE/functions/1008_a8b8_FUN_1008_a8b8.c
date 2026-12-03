
/* ==== FUN_1008_a8b8 @ 1008:a8b8 ==== 
 * signature: undefined __stdcall16near FUN_1008_a8b8(void)
 * body: 1008:a8b8-1008:a8db
 */

/* WARNING: Removing unreachable block (ram,0x1008a8d0) */

void FUN_1008_a8b8(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(unaff_BP + 1);
  FUN_1008_6ae5();
  return;
}


