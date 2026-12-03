
/* ==== FUN_1008_a86e @ 1008:a86e ==== 
 * signature: undefined __stdcall16near FUN_1008_a86e(void)
 * body: 1008:a86e-1008:a893
 */

/* WARNING: Removing unreachable block (ram,0x1008a887) */

void FUN_1008_a86e(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x1048,unaff_BP + 1);
  FUN_1008_6ad8();
  return;
}


