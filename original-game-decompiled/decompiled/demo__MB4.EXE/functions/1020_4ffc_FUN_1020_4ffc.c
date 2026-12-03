
/* ==== FUN_1020_4ffc @ 1020:4ffc ==== 
 * signature: undefined2 __stdcall16far FUN_1020_4ffc(undefined4 * param_1, undefined2 param_2)
 * body: 1020:4ffc-1020:5014;1020:5016-1020:5021
 */

undefined2 __stdcall16far FUN_1020_4ffc(undefined4 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  if (*(int *)((int)param_1 + 0x2e) != 0) {
    return 1;
  }
  uVar1 = FUN_1000_3ecc(param_1,param_2);
  return uVar1;
}


