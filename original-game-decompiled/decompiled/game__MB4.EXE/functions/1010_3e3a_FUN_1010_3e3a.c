
/* ==== FUN_1010_3e3a @ 1010:3e3a ==== 
 * signature: undefined __stdcall16far FUN_1010_3e3a(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1010:3e3a-1010:3e7a
 */

void __stdcall16far
FUN_1010_3e3a(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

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


