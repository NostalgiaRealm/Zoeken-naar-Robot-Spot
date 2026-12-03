
/* ==== FUN_1008_d930 @ 1008:d930 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_d930(undefined2 * param_1, int param_2, byte param_3)
 * body: 1008:d930-1008:d95b
 */

undefined2 * __stdcall16far FUN_1008_d930(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1008_cd30(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


