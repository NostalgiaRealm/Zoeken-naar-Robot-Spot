
/* ==== FUN_1008_67b4 @ 1008:67b4 ==== 
 * signature: undefined __cdecl16far FUN_1008_67b4(void)
 * body: 1008:67b4-1008:67ed
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */

void __cdecl16far FUN_1008_67b4(void)

{
  int in_AX;
  undefined1 *puVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined2 in_stack_00000000;
  undefined2 in_stack_00000002;
  
  puVar1 = (undefined1 *)(in_AX + 1U & 0xfffe);
  if ((puVar1 < &stack0x0004) && (uVar2 = -((int)puVar1 - (int)&stack0x0004), *(uint *)0xa <= uVar2)
     ) {
    if (uVar2 < *(uint *)0xc) {
      *(uint *)0xc = uVar2;
    }
    *(undefined2 *)(uVar2 - 2) = in_stack_00000002;
    *(undefined2 *)(uVar2 - 4) = in_stack_00000000;
    return;
  }
  uVar3 = FUN_1008_6b9e();
  if (*(int *)0x810c != -1) {
                    /* WARNING: Could not recover jumptable at 0x100867e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(ulong)*(uint *)0x810c)();
    return;
  }
  FUN_1008_6a5c();
  return;
}


