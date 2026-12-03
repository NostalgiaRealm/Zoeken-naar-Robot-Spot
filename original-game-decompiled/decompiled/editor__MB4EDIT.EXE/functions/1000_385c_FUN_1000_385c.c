
/* ==== FUN_1000_385c @ 1000:385c ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_385c(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:385c-1000:387d
 */

undefined2 * __stdcall16far
FUN_1000_385c(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = 0;
  return param_1;
}


