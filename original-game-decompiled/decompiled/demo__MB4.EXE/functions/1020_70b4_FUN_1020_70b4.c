
/* ==== FUN_1020_70b4 @ 1020:70b4 ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_70b4(undefined2 * param_1, int param_2, byte param_3)
 * body: 1020:70b4-1020:712a
 */

undefined2 * __stdcall16far FUN_1020_70b4(undefined2 *param_1,int param_2,byte param_3)

{
  param_1[0x3b] = 0x720e;
  param_1[0x3c] = 0x1020;
  FUN_1000_c4dc(param_1 + 0x3b,param_2);
  param_1[0x17] = 0x727e;
  param_1[0x18] = 0x1020;
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x35));
  FUN_1000_c4dc(param_1 + 0x17,param_2);
  FUN_1000_5c3a(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_86ea(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


