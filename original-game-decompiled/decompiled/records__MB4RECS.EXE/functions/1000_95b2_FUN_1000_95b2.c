
/* ==== FUN_1000_95b2 @ 1000:95b2 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_95b2(undefined4 * param_1, undefined2 param_2)
 * body: 1000:95b2-1000:95d6
 */

undefined2 __stdcall16far FUN_1000_95b2(undefined4 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  if (*(int *)((int)param_1 + 0x42) == 0 && *(int *)(param_1 + 0x10) == 0) {
    uVar1 = FUN_1000_152c(param_1,param_2);
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


