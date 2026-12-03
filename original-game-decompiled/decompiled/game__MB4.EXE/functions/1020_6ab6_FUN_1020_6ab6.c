
/* ==== FUN_1020_6ab6 @ 1020:6ab6 ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_6ab6(undefined2 * param_1, int param_2, byte param_3)
 * body: 1020:6ab6-1020:6aed
 */

undefined2 * __stdcall16far FUN_1020_6ab6(undefined2 *param_1,int param_2,byte param_3)

{
  *param_1 = 0x6aee;
  param_1[1] = 0x1020;
  FUN_1000_915a(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_8682(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


