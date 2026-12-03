
/* ==== FUN_1008_6b98 @ 1008:6b98 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_6b98(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1008:6b98-1008:6bc3
 */

undefined2 * __stdcall16far FUN_1008_6b98(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1008_67ee(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


