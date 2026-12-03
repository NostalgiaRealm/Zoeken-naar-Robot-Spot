
/* ==== FUN_1008_a93a @ 1008:a93a ==== 
 * signature: undefined __stdcall16near FUN_1008_a93a(void)
 * body: 1008:a93a-1008:a9b3
 */

/* WARNING: Removing unreachable block (ram,0x1008a987) */
/* WARNING: Removing unreachable block (ram,0x1008a955) */
/* WARNING: Removing unreachable block (ram,0x1008a969) */
/* WARNING: Removing unreachable block (ram,0x1008a9a4) */

void FUN_1008_a93a(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int unaff_BP;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x1048,unaff_BP + 1);
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(uVar2);
  FUN_1008_6ae5();
  return;
}


