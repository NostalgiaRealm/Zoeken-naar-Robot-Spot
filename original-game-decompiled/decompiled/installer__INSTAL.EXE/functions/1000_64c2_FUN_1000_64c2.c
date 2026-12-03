
/* ==== FUN_1000_64c2 @ 1000:64c2 ==== 
 * signature: undefined __stdcall16near FUN_1000_64c2(void)
 * body: 1000:64c2-1000:64de
 */

/* WARNING: Removing unreachable block (ram,0x100064d3) */

void FUN_1000_64c2(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_1000_55a2();
  return;
}


