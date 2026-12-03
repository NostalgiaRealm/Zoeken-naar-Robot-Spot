
/* ==== FUN_1020_4328 @ 1020:4328 ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_4328(undefined2 * param_1, int param_2, byte param_3)
 * body: 1020:4328-1020:435f
 */

undefined2 * __stdcall16far FUN_1020_4328(undefined2 *param_1,int param_2,byte param_3)

{
  *param_1 = 0x4360;
  param_1[1] = 0x1020;
  FUN_1000_92a2(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_86ea(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


