
/* ==== FUN_1008_a47a @ 1008:a47a ==== 
 * signature: undefined __stdcall16near FUN_1008_a47a(void)
 * body: 1008:a47a-1008:a4b1
 */

/* WARNING: Removing unreachable block (ram,0x1008a494) */

void FUN_1008_a47a(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x1010,unaff_BP + 1);
  FUN_1008_88ce();
  return;
}


