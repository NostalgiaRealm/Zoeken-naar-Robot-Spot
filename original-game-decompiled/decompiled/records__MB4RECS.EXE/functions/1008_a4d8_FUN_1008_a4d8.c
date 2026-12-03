
/* ==== FUN_1008_a4d8 @ 1008:a4d8 ==== 
 * signature: undefined __stdcall16near FUN_1008_a4d8(void)
 * body: 1008:a4d8-1008:a4fb
 */

/* WARNING: Removing unreachable block (ram,0x1008a4f0) */

void FUN_1008_a4d8(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(unaff_BP + 1);
  FUN_1008_88db();
  return;
}


