
/* ==== FUN_1010_37e8 @ 1010:37e8 ==== 
 * signature: undefined __stdcall16far FUN_1010_37e8(undefined2 param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1010:37e8-1010:3802;1010:3804-1010:383c;1010:383e-1010:3857
 */

void __stdcall16far FUN_1010_37e8(int param_1,undefined2 param_2,undefined4 *param_3)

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


