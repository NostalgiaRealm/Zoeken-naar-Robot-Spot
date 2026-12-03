
/* ==== FUN_1008_a808 @ 1008:a808 ==== 
 * signature: undefined __stdcall16near FUN_1008_a808(void)
 * body: 1008:a808-1008:a83f
 */

/* WARNING: Removing unreachable block (ram,0x1008a822) */

void FUN_1008_a808(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)((undefined2 *)&DAT_1048_1048,unaff_BP + 1);
  FUN_1008_6b40();
  return;
}


