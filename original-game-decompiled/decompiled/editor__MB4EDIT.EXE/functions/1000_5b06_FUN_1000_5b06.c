
/* ==== FUN_1000_5b06 @ 1000:5b06 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_5b06(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1000:5b06-1000:5b31
 */

undefined2 * __stdcall16far FUN_1000_5b06(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1000_576c(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_67b2(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


