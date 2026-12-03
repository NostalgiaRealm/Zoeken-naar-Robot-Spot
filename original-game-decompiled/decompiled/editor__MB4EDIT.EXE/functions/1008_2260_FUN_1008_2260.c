
/* ==== FUN_1008_2260 @ 1008:2260 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_2260(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1008:2260-1008:228b
 */

undefined2 * __stdcall16far FUN_1008_2260(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1008_1534(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_67b2(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


