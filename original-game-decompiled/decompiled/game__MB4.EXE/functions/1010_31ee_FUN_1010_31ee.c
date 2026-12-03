
/* ==== FUN_1010_31ee @ 1010:31ee ==== 
 * signature: undefined __stdcall16far FUN_1010_31ee(undefined2 param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1010:31ee-1010:324d
 */

void __stdcall16far FUN_1010_31ee(int param_1,undefined2 param_2,undefined4 *param_3)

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


