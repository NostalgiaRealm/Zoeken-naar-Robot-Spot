
/* ==== FUN_1008_73be @ 1008:73be ==== 
 * signature: undefined __stdcall16near FUN_1008_73be(void)
 * body: 1008:73be-1008:73f5
 */

/* WARNING: Removing unreachable block (ram,0x100873d8) */

void FUN_1008_73be(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x1018,unaff_BP + 1);
  FUN_1008_4c08();
  return;
}


