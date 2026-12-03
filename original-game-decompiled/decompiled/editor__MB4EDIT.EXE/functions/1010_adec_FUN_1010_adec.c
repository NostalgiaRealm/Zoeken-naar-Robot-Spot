
/* ==== FUN_1010_adec @ 1010:adec ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_adec(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1010:adec-1010:ae17
 */

undefined2 * __stdcall16far FUN_1010_adec(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1010_6696(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_67b2(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


