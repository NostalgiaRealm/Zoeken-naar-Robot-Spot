
/* ==== FUN_1000_79a4 @ 1000:79a4 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_79a4(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1000:79a4-1000:79cf
 */

undefined2 * __stdcall16far FUN_1000_79a4(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1000_759a(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


