
/* ==== FUN_1008_608e @ 1008:608e ==== 
 * signature: undefined __stdcall16far FUN_1008_608e(undefined4 * param_1)
 * body: 1008:608e-1008:60f8
 */

void __stdcall16far FUN_1008_608e(undefined4 *param_1)

{
  undefined2 *puVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined4 *in_stack_00000010;
  undefined2 in_stack_00000012;
  
  puVar1 = (undefined2 *)((int)*param_1 + 0x38);
  lVar2 = (*(code *)*puVar1)();
  while (lVar2 != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x3c);
    puVar3 = (undefined4 *)(*(code *)*puVar1)();
    if (puVar3 != (undefined4 *)CONCAT22(in_stack_00000012,in_stack_00000010)) {
      puVar1 = (undefined2 *)((int)*puVar3 + 0x94);
      (*(code *)*puVar1)();
    }
  }
  return;
}


