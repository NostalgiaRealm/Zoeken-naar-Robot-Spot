
/* ==== FUN_1008_ab8c @ 1008:ab8c ==== 
 * signature: undefined __stdcall16near FUN_1008_ab8c(void)
 * body: 1008:ab8c-1008:abb5
 */

/* WARNING: Removing unreachable block (ram,0x1008aba9) */

void FUN_1008_ab8c(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)((undefined2 *)&DAT_1048_1048,unaff_BP + 1);
  FUN_1008_6b4d();
  return;
}


