
/* ==== FUN_1008_b7ea @ 1008:b7ea ==== 
 * signature: undefined __stdcall16far FUN_1008_b7ea(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1008:b7ea-1008:b82a
 */

void __stdcall16far
FUN_1008_b7ea(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar2 = (undefined2 *)*param_3;
  puVar1 = (undefined2 *)puVar2;
  (*(code *)*puVar1)();
  puVar1 = (undefined2 *)puVar2 + 2;
  (*(code *)*puVar1)();
  return;
}


