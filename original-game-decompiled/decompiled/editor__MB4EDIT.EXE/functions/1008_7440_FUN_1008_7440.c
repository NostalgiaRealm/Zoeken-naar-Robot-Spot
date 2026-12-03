
/* ==== FUN_1008_7440 @ 1008:7440 ==== 
 * signature: undefined __stdcall16near FUN_1008_7440(void)
 * body: 1008:7440-1008:7463
 */

/* WARNING: Removing unreachable block (ram,0x10087458) */

void FUN_1008_7440(void)

{
  code *pcVar1;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(unaff_BP + 1);
  FUN_1008_4c15();
  return;
}


