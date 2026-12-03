
/* ==== FUN_1008_a8ea @ 1008:a8ea ==== 
 * signature: undefined __stdcall16near FUN_1008_a8ea(void)
 * body: 1008:a8ea-1008:a926
 */

/* WARNING: Removing unreachable block (ram,0x1008a908) */

void FUN_1008_a8ea(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int unaff_BP;
  bool bVar3;
  undefined2 *in_stack_0000000a;
  
  bVar3 = false;
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)(0x1048,unaff_BP + 1);
  if (!bVar3) {
    *in_stack_0000000a = uVar2;
  }
  FUN_1008_6ae5();
  return;
}


