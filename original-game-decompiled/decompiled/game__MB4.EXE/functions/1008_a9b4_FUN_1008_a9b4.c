
/* ==== FUN_1008_a9b4 @ 1008:a9b4 ==== 
 * signature: undefined __stdcall16near FUN_1008_a9b4(void)
 * body: 1008:a9b4-1008:a9e2
 */

/* WARNING: Removing unreachable block (ram,0x1008a9ce) */

void FUN_1008_a9b4(void)

{
  code *pcVar1;
  undefined2 in_CX;
  int unaff_BP;
  bool bVar2;
  undefined2 *in_stack_00000008;
  
  bVar2 = false;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(0x1048,unaff_BP + 1);
  if (!bVar2) {
    *in_stack_00000008 = in_CX;
  }
  FUN_1008_6ae5();
  return;
}


