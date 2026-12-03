
/* ==== FUN_1008_545e @ 1008:545e ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_545e(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1008:545e-1008:5489
 */

undefined2 * __stdcall16far FUN_1008_545e(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1008_4f54(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_86ea(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


