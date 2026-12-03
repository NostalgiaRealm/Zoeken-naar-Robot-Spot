
/* ==== FUN_1008_a9c8 @ 1008:a9c8 ==== 
 * signature: undefined __stdcall16near FUN_1008_a9c8(void)
 * body: 1008:a9c8-1008:a9eb
 */

/* WARNING: Removing unreachable block (ram,0x1008a9e0) */

void FUN_1008_a9c8(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(unaff_BP + 1);
  FUN_1008_6b4d();
  return;
}


