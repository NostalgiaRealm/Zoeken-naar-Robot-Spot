
/* ==== FUN_1000_a3c6 @ 1000:a3c6 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_a3c6(undefined4 * param_1, undefined2 param_2)
 * body: 1000:a3c6-1000:a3ea
 */

undefined2 __stdcall16far FUN_1000_a3c6(undefined4 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  if (*(int *)((int)param_1 + 0x42) == 0 && *(int *)(param_1 + 0x10) == 0) {
    uVar1 = FUN_1000_2226(param_1,param_2);
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


