
/* ==== FUN_1020_9842 @ 1020:9842 ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_9842(undefined2 * param_1, int param_2, byte param_3)
 * body: 1020:9842-1020:98b8
 */

undefined2 * __stdcall16far FUN_1020_9842(undefined2 *param_1,int param_2,byte param_3)

{
  param_1[0x3b] = 0x991c;
  param_1[0x3c] = 0x1020;
  FUN_1000_c1f2(param_1 + 0x3b,param_2);
  param_1[0x17] = 0x998c;
  param_1[0x18] = 0x1020;
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x35));
  FUN_1000_c1f2(param_1 + 0x17,param_2);
  FUN_1000_5c28(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_8682(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


