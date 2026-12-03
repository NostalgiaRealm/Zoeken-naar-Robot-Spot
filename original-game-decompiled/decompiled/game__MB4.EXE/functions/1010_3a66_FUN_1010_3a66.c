
/* ==== FUN_1010_3a66 @ 1010:3a66 ==== 
 * signature: undefined __stdcall16far FUN_1010_3a66(undefined2 param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1010:3a66-1010:3a80;1010:3a82-1010:3aba;1010:3abc-1010:3ad5
 */

void __stdcall16far FUN_1010_3a66(int param_1,undefined2 param_2,undefined4 *param_3)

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


