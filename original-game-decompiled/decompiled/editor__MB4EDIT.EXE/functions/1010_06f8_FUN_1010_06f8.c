
/* ==== FUN_1010_06f8 @ 1010:06f8 ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_06f8(undefined2 * param_1, int param_2, byte param_3)
 * body: 1010:06f8-1010:0723
 */

undefined2 * __stdcall16far FUN_1010_06f8(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1000_40aa(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_67b2(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


