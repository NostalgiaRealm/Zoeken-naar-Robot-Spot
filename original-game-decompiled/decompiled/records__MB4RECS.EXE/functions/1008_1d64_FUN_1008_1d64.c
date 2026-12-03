
/* ==== FUN_1008_1d64 @ 1008:1d64 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_1d64(undefined2 * param_1, undefined2 param_2)
 * body: 1008:1d64-1008:1da5
 */

undefined2 * __stdcall16far FUN_1008_1d64(undefined2 *param_1,undefined2 param_2)

{
  *param_1 = 0xe900;
  param_1[2] = 2;
  param_1[3] = 0;
  param_1[6] = 0x2080;
  param_1[7] = 0x1008;
  param_1[1] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[8] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


