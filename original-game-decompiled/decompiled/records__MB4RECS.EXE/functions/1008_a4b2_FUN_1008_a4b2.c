
/* ==== FUN_1008_a4b2 @ 1008:a4b2 ==== 
 * signature: undefined __stdcall16near FUN_1008_a4b2(void)
 * body: 1008:a4b2-1008:a4d7
 */

/* WARNING: Removing unreachable block (ram,0x1008a4cb) */

void FUN_1008_a4b2(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x1010,unaff_BP + 1);
  FUN_1008_88ce();
  return;
}


