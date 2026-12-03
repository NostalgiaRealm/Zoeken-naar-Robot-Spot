
/* ==== FUN_1000_493e @ 1000:493e ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_493e(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1000:493e-1000:4969
 */

undefined2 * __stdcall16far FUN_1000_493e(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1000_48aa(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_67b2(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


