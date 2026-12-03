
/* ==== FUN_1010_30cc @ 1010:30cc ==== 
 * signature: undefined __stdcall16far FUN_1010_30cc(undefined2 param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1010:30cc-1010:30fa;1010:30fc-1010:3132
 */

void __stdcall16far FUN_1010_30cc(int param_1,undefined2 param_2,undefined4 *param_3)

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


