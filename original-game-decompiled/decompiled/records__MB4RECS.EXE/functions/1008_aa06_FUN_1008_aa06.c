
/* ==== FUN_1008_aa06 @ 1008:aa06 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_aa06(undefined2 * param_1, undefined2 param_2)
 * body: 1008:aa06-1008:aa3f
 */

undefined2 * __stdcall16far FUN_1008_aa06(undefined2 *param_1,undefined2 param_2)

{
  FUN_1000_42a6(param_1,param_2,0,0);
  FUN_1000_0e00(param_1 + 0x57,param_2);
  *param_1 = 0xacd0;
  param_1[1] = 0x1008;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


