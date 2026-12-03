
/* ==== FUN_1018_a800 @ 1018:a800 ==== 
 * signature: undefined2 * __stdcall16far FUN_1018_a800(undefined2 * param_1, int param_2, byte param_3)
 * body: 1018:a800-1018:a875
 */

undefined2 * __stdcall16far FUN_1018_a800(undefined2 *param_1,int param_2,byte param_3)

{
  *param_1 = 0xacb0;
  param_1[1] = 0x1018;
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x3fe));
  FUN_1008_3b7e(param_1 + 0xbd,param_2);
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0xa7));
  FUN_1008_3b7e(param_1 + 0xa3,param_2);
  FUN_1018_afe0(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_86ea(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


