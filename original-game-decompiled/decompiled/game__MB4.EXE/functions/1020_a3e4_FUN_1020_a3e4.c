
/* ==== FUN_1020_a3e4 @ 1020:a3e4 ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_a3e4(undefined2 * param_1, int param_2, byte param_3)
 * body: 1020:a3e4-1020:a41b
 */

undefined2 * __stdcall16far FUN_1020_a3e4(undefined2 *param_1,int param_2,byte param_3)

{
  *param_1 = 0xa41c;
  param_1[1] = 0x1020;
  FUN_1018_d962(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_8682(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


