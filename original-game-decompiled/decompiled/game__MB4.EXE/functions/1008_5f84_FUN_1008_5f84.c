
/* ==== FUN_1008_5f84 @ 1008:5f84 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_5f84(undefined2 * param_1, int param_2, byte param_3)
 * body: 1008:5f84-1008:5faf
 */

undefined2 * __stdcall16far FUN_1008_5f84(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1008_58b8(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_8682(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


