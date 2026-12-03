
/* ==== FUN_1008_a6d4 @ 1008:a6d4 ==== 
 * signature: undefined __stdcall16near FUN_1008_a6d4(void)
 * body: 1008:a6d4-1008:a70b
 */

/* WARNING: Removing unreachable block (ram,0x1008a6ee) */

void FUN_1008_a6d4(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x1048,unaff_BP + 1);
  FUN_1008_6ad8();
  return;
}


