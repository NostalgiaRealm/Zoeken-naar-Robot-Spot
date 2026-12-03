
/* ==== FUN_1010_64ee @ 1010:64ee ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_64ee(undefined2 * param_1, int param_2, byte param_3)
 * body: 1010:64ee-1010:6519
 */

undefined2 * __stdcall16far FUN_1010_64ee(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1010_5c7e(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_67b2(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


