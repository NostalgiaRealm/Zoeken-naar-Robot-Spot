
/* ==== FUN_1010_538c @ 1010:538c ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_538c(undefined2 * param_1, int param_2, byte param_3)
 * body: 1010:538c-1010:53b7
 */

undefined2 * __stdcall16far FUN_1010_538c(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1010_3376(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_67b2(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


