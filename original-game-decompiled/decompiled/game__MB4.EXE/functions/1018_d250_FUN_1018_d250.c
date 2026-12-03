
/* ==== FUN_1018_d250 @ 1018:d250 ==== 
 * signature: undefined2 * __stdcall16far FUN_1018_d250(undefined2 * param_1, int param_2, byte param_3)
 * body: 1018:d250-1018:d2b7
 */

undefined2 * __stdcall16far FUN_1018_d250(undefined2 *param_1,int param_2,byte param_3)

{
  param_1[0x16] = 0xd632;
  param_1[0x17] = 0x1018;
  FUN_1008_3b38(param_1 + 0x55,param_2);
  FUN_1020_6c32(param_1 + 0x2b,param_2);
  FUN_1000_c170(param_1 + 0x16,param_2);
  FUN_1000_5c28(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_8682(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


