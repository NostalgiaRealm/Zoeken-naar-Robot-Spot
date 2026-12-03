
/* ==== FUN_1010_1458 @ 1010:1458 ==== 
 * signature: undefined __stdcall16far FUN_1010_1458(int param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1010:1458-1010:149f
 */

void __stdcall16far
FUN_1010_1458(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  
  uVar3 = FUN_1010_160a(CONCAT22(param_2,param_1));
  puVar2 = (undefined2 *)*param_3;
  puVar1 = (undefined2 *)puVar2;
  (*(code *)*puVar1)(0x1010,param_3,param_4,uVar3);
  puVar1 = (undefined2 *)puVar2 + 2;
  (*(code *)*puVar1)(0x1010,param_3,param_4,*(int *)(param_1 + 0x9c) == 0);
  return;
}


