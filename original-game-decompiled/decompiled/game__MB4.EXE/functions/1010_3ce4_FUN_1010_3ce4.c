
/* ==== FUN_1010_3ce4 @ 1010:3ce4 ==== 
 * signature: undefined __stdcall16far FUN_1010_3ce4(undefined2 param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1010:3ce4-1010:3cfe;1010:3d00-1010:3d38;1010:3d3a-1010:3d53
 */

void __stdcall16far FUN_1010_3ce4(int param_1,undefined2 param_2,undefined4 *param_3)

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


