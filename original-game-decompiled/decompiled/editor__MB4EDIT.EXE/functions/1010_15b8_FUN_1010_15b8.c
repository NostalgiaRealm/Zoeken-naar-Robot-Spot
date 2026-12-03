
/* ==== FUN_1010_15b8 @ 1010:15b8 ==== 
 * signature: undefined __stdcall16far FUN_1010_15b8(int param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1010:15b8-1010:1608
 */

void __stdcall16far
FUN_1010_15b8(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  uVar2 = FUN_1010_165e(CONCAT22(param_2,param_1));
  (*(code *)*(undefined2 *)(undefined2 *)*param_3)(0x1010,param_3,param_4,uVar2);
  if ((*(int *)(param_1 + 0x96) == 0) || (*(int *)(param_1 + 0x98) != 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  puVar1 = (undefined2 *)((int)*param_3 + 4);
  (*(code *)*puVar1)(0x1010,param_3,param_4,uVar2);
  return;
}


