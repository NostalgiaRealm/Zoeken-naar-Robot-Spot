
/* ==== FUN_1018_afe0 @ 1018:afe0 ==== 
 * signature: undefined __stdcall16far FUN_1018_afe0(undefined2 * param_1, int param_2)
 * body: 1018:afe0-1018:b075
 */

void __stdcall16far FUN_1018_afe0(undefined2 *param_1,int param_2)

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
  return;
}


