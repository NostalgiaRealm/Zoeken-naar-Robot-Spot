
/* ==== FUN_1010_3160 @ 1010:3160 ==== 
 * signature: undefined __stdcall16far FUN_1010_3160(undefined2 param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1010:3160-1010:318e;1010:3190-1010:31c0
 */

void __stdcall16far FUN_1010_3160(int param_1,undefined2 param_2,undefined4 *param_3)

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


