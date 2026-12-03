
/* ==== FUN_1000_b516 @ 1000:b516 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_b516(undefined4 * param_1, undefined2 param_2)
 * body: 1000:b516-1000:b54a
 */

undefined2 __stdcall16far FUN_1000_b516(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  if (*(int *)((int)param_1 + 0x42) == 0 && *(int *)(param_1 + 0x10) == 0) {
    uVar2 = FUN_1000_3ecc(param_1,param_2);
  }
  else {
    uVar1 = SETFOCUS();
    uVar3 = FUN_1000_3f12(uVar1);
    uVar2 = (undefined2)uVar3;
  }
  return uVar2;
}


