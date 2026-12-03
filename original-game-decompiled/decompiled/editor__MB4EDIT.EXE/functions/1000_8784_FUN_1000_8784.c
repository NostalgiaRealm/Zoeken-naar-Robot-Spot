
/* ==== FUN_1000_8784 @ 1000:8784 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_8784(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1000:8784-1000:87af
 */

undefined2 * __stdcall16far FUN_1000_8784(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1000_837a(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_67b2(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


