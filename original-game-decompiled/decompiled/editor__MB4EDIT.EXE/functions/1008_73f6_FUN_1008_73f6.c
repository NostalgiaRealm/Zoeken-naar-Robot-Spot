
/* ==== FUN_1008_73f6 @ 1008:73f6 ==== 
 * signature: undefined __stdcall16near FUN_1008_73f6(void)
 * body: 1008:73f6-1008:741b
 */

/* WARNING: Removing unreachable block (ram,0x1008740f) */

void FUN_1008_73f6(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x1018,unaff_BP + 1);
  FUN_1008_4c08();
  return;
}


