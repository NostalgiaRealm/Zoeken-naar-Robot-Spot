
/* ==== FUN_1018_d182 @ 1018:d182 ==== 
 * signature: undefined2 * __stdcall16far FUN_1018_d182(undefined2 * param_1, int param_2, byte param_3)
 * body: 1018:d182-1018:d1f7
 */

undefined2 * __stdcall16far FUN_1018_d182(undefined2 *param_1,int param_2,byte param_3)

{
  *param_1 = 0xd69e;
  param_1[1] = 0x1018;
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x3fe));
  FUN_1008_3b38(param_1 + 0xbd,param_2);
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0xa7));
  FUN_1008_3b38(param_1 + 0xa3,param_2);
  FUN_1018_d962(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_8682(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


