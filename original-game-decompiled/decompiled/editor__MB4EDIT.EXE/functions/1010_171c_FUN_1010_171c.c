
/* ==== FUN_1010_171c @ 1010:171c ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_171c(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1010:171c-1010:1747
 */

undefined2 * __stdcall16far FUN_1010_171c(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1008_0f4c(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_67b2(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


