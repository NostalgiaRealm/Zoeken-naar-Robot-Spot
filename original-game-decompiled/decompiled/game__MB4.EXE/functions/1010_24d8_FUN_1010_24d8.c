
/* ==== FUN_1010_24d8 @ 1010:24d8 ==== 
 * signature: undefined __stdcall16far FUN_1010_24d8(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1010:24d8-1010:250a;1010:250c-1010:2522
 */

void __stdcall16far
FUN_1010_24d8(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  
  (*(code *)*(undefined2 *)(undefined2 *)*param_3)();
  puVar1 = (undefined2 *)((int)*param_3 + 4);
  (*(code *)*puVar1)();
  return;
}


