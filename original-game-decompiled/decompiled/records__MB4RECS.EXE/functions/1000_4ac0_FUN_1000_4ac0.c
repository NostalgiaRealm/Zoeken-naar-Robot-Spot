
/* ==== FUN_1000_4ac0 @ 1000:4ac0 ==== 
 * signature: undefined __stdcall16far FUN_1000_4ac0(undefined2 * param_1, undefined2 param_2)
 * body: 1000:4ac0-1000:4aee
 */

void __stdcall16far FUN_1000_4ac0(undefined2 *param_1,undefined2 param_2)

{
  *param_1 = 0xdda2;
  param_1[1] = 0x1008;
  FUN_1000_4a74((int)param_1,param_2);
  *param_1 = 0xc2fe;
  param_1[1] = 0x1008;
  return;
}


