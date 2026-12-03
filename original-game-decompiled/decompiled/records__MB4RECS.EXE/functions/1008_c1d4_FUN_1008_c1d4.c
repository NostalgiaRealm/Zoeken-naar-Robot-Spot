
/* ==== FUN_1008_c1d4 @ 1008:c1d4 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_c1d4(undefined2 * param_1, int param_2, byte param_3)
 * body: 1008:c1d4-1008:c1ff
 */

undefined2 * __stdcall16far FUN_1008_c1d4(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1008_af0c(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


