
/* ==== FUN_1008_502e @ 1008:502e ==== 
 * signature: undefined4 * __stdcall16far FUN_1008_502e(undefined4 * param_1, undefined2 param_2, byte param_3)
 * body: 1008:502e-1008:5059
 */

undefined4 * __stdcall16far FUN_1008_502e(undefined4 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1008_4b5e(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined4 *)CONCAT22(param_2,param_1);
}


