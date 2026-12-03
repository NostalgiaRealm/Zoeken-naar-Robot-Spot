
/* ==== FUN_1018_1fbc @ 1018:1fbc ==== 
 * signature: undefined2 * __stdcall16far FUN_1018_1fbc(undefined2 * param_1, int param_2, byte param_3)
 * body: 1018:1fbc-1018:206f
 */

undefined2 * __stdcall16far FUN_1018_1fbc(undefined2 *param_1,int param_2,byte param_3)

{
  *param_1 = 0x2122;
  param_1[1] = 0x1018;
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x17b));
  FUN_1020_756c(param_1 + 0xf6,param_2);
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0xec));
  param_1[0xdb] = 0x20b6;
  param_1[0xdc] = 0x1018;
  FUN_1000_42e6(param_1 + 0xdb,param_2);
  FUN_1020_6c32(param_1 + 0xb0,param_2);
  FUN_1008_3b38(param_1 + 0xad,param_2);
  FUN_1008_3b38(param_1 + 0xa9,param_2);
  FUN_1018_d962(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_8682(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


