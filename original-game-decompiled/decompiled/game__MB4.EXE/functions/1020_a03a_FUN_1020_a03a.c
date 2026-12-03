
/* ==== FUN_1020_a03a @ 1020:a03a ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_a03a(undefined2 * param_1, undefined2 param_2)
 * body: 1020:a03a-1020:a064
 */

undefined2 * __stdcall16far FUN_1020_a03a(undefined2 *param_1,undefined2 param_2)

{
  FUN_1018_d884(param_1,param_2);
  *param_1 = 0xa17e;
  param_1[1] = 0x1020;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


