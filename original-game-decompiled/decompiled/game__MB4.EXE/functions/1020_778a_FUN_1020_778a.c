
/* ==== FUN_1020_778a @ 1020:778a ==== 
 * signature: undefined2 __stdcall16far FUN_1020_778a(undefined4 * param_1, undefined2 param_2)
 * body: 1020:778a-1020:77a2;1020:77a4-1020:77af
 */

undefined2 __stdcall16far FUN_1020_778a(undefined4 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  
  if (*(int *)((int)param_1 + 0x2e) != 0) {
    return 1;
  }
  uVar1 = FUN_1000_3ecc(param_1,param_2);
  return uVar1;
}


