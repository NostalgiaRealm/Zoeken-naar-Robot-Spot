
/* ==== FUN_1010_2b4e @ 1010:2b4e ==== 
 * signature: undefined __stdcall16far FUN_1010_2b4e(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1010:2b4e-1010:2b8e
 */

void __stdcall16far
FUN_1010_2b4e(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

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


