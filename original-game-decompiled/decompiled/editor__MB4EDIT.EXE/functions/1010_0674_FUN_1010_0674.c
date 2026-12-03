
/* ==== FUN_1010_0674 @ 1010:0674 ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_0674(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1010:0674-1010:069f
 */

undefined2 * __stdcall16far FUN_1010_0674(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1008_0f4c(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_67b2(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


