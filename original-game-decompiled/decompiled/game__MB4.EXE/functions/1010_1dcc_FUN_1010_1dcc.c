
/* ==== FUN_1010_1dcc @ 1010:1dcc ==== 
 * signature: undefined __stdcall16far FUN_1010_1dcc(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1010:1dcc-1010:1e01
 */

void __stdcall16far
FUN_1010_1dcc(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  puVar2 = (undefined2 *)*param_3;
  puVar1 = (undefined2 *)puVar2;
  (*(code *)*puVar1)();
  puVar1 = (undefined2 *)puVar2;
  (*(code *)*puVar1)();
  return;
}


