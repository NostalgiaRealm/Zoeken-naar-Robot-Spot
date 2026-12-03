
/* ==== FUN_1008_ab58 @ 1008:ab58 ==== 
 * signature: undefined __stdcall16near FUN_1008_ab58(void)
 * body: 1008:ab58-1008:ab8b
 */

/* WARNING: Removing unreachable block (ram,0x1008ab77) */

void FUN_1008_ab58(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int unaff_BP;
  bool bVar3;
  undefined2 *in_stack_0000000c;
  
  bVar3 = false;
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)((undefined2 *)&DAT_1048_1048,unaff_BP + 1);
  if (!bVar3) {
    *in_stack_0000000c = uVar2;
  }
  FUN_1008_6b4d();
  return;
}


