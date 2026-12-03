
/* ==== FUN_1010_2460 @ 1010:2460 ==== 
 * signature: undefined __stdcall16far FUN_1010_2460(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1010:2460-1010:24a0
 */

void __stdcall16far
FUN_1010_2460(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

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


