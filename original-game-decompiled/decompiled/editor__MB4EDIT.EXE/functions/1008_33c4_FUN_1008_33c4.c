
/* ==== FUN_1008_33c4 @ 1008:33c4 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_33c4(undefined2 * param_1, int param_2, byte param_3)
 * body: 1008:33c4-1008:33ef
 */

undefined2 * __stdcall16far FUN_1008_33c4(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1008_2cf8(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_67b2(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


