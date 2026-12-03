
/* ==== FUN_1008_7472 @ 1008:7472 ==== 
 * signature: undefined __stdcall16near FUN_1008_7472(void)
 * body: 1008:7472-1008:74ae
 */

/* WARNING: Removing unreachable block (ram,0x10087490) */

void FUN_1008_7472(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int unaff_BP;
  bool bVar3;
  undefined2 *in_stack_0000000a;
  
  bVar3 = false;
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)(0x1018,unaff_BP + 1);
  if (!bVar3) {
    *in_stack_0000000a = uVar2;
  }
  FUN_1008_4c15();
  return;
}


