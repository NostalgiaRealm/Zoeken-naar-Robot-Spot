
/* ==== FUN_1010_1fbe @ 1010:1fbe ==== 
 * signature: undefined __stdcall16far FUN_1010_1fbe(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1010:1fbe-1010:1ffe
 */

void __stdcall16far
FUN_1010_1fbe(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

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


