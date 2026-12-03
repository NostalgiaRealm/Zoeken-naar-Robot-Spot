
/* ==== FUN_1008_bb3a @ 1008:bb3a ==== 
 * signature: undefined __stdcall16far FUN_1008_bb3a(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1008:bb3a-1008:bb7a
 */

void __stdcall16far
FUN_1008_bb3a(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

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


