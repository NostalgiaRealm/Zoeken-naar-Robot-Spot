
/* ==== FUN_1018_d334 @ 1018:d334 ==== 
 * signature: undefined2 * __stdcall16far FUN_1018_d334(undefined2 * param_1, int param_2, byte param_3)
 * body: 1018:d334-1018:d3e0
 */

undefined2 * __stdcall16far FUN_1018_d334(undefined2 *param_1,int param_2,byte param_3)

{
  *param_1 = 0xd3f6;
  param_1[1] = 0x1018;
  FUN_1008_b082((undefined *)0x3736,0x1000,10,8,param_1 + 0x6e,param_2);
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x47));
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x43));
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x3f));
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x3b));
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x37));
  FUN_1008_3b7e(param_1 + 0x14,param_2);
  FUN_1008_58fc(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_86ea(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


