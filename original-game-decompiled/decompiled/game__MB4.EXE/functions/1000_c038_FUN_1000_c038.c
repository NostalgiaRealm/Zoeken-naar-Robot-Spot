
/* ==== FUN_1000_c038 @ 1000:c038 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_c038(undefined4 * param_1, undefined2 param_2)
 * body: 1000:c038-1000:c05c
 */

undefined2 __stdcall16far FUN_1000_c038(undefined4 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  if (*(int *)((int)param_1 + 0x42) == 0 && *(int *)(param_1 + 0x10) == 0) {
    uVar1 = FUN_1000_3ecc(param_1,param_2);
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


