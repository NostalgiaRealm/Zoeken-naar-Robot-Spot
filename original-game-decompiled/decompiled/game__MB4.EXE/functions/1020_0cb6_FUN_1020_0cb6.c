
/* ==== FUN_1020_0cb6 @ 1020:0cb6 ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_0cb6(undefined2 * param_1, int param_2, byte param_3)
 * body: 1020:0cb6-1020:0d62
 */

undefined2 * __stdcall16far FUN_1020_0cb6(undefined2 *param_1,int param_2,byte param_3)

{
  *param_1 = 0xd78;
  param_1[1] = 0x1020;
  FUN_1008_af4e((undefined *)0x3736,0x1000,10,8,param_1 + 0x6e,param_2);
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x47));
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x43));
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x3f));
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x3b));
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x37));
  FUN_1008_3b38(param_1 + 0x14,param_2);
  FUN_1008_58b8(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_8682(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


