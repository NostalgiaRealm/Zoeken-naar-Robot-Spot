
/* ==== FUN_1008_c4d0 @ 1008:c4d0 ==== 
 * signature: undefined __stdcall16far FUN_1008_c4d0(undefined2 * param_1, undefined2 param_2)
 * body: 1008:c4d0-1008:c50f
 */

void __stdcall16far FUN_1008_c4d0(undefined2 *param_1,undefined2 param_2)

{
  *param_1 = 0xcc56;
  param_1[1] = 0x1008;
  FUN_1008_c9c4((int)param_1,param_2);
  FUN_1000_0ebc((int *)CONCAT22(param_2,param_1 + 0x22));
  FUN_1008_53d0(param_1,param_2);
  return;
}


