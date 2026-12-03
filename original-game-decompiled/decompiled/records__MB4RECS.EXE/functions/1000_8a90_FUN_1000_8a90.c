
/* ==== FUN_1000_8a90 @ 1000:8a90 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_8a90(undefined4 * param_1, undefined2 param_2)
 * body: 1000:8a90-1000:8ac4
 */

undefined2 __stdcall16far FUN_1000_8a90(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  if (*(int *)((int)param_1 + 0x42) == 0 && *(int *)(param_1 + 0x10) == 0) {
    uVar2 = FUN_1000_152c(param_1,param_2);
  }
  else {
    uVar1 = SETFOCUS();
    uVar3 = FUN_1000_1572(uVar1);
    uVar2 = (undefined2)uVar3;
  }
  return uVar2;
}


