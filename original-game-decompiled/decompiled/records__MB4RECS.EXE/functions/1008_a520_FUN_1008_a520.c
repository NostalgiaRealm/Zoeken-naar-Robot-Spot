
/* ==== FUN_1008_a520 @ 1008:a520 ==== 
 * signature: undefined __stdcall16near FUN_1008_a520(void)
 * body: 1008:a520-1008:a52d
 */

/* WARNING: Removing unreachable block (ram,0x1008a54c) */

void FUN_1008_a520(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int unaff_BP;
  bool bVar3;
  undefined2 *in_stack_0000000a;
  
  bVar3 = false;
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)(0x1010,unaff_BP + 1);
  if (!bVar3) {
    *in_stack_0000000a = uVar2;
  }
  FUN_1008_88db();
  return;
}


