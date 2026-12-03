
/* ==== FUN_1010_e4b6 @ 1010:e4b6 ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_e4b6(undefined2 * param_1, int param_2, byte param_3)
 * body: 1010:e4b6-1010:e569
 */

undefined2 * __stdcall16far FUN_1010_e4b6(undefined2 *param_1,int param_2,byte param_3)

{
  *param_1 = 0xe61c;
  param_1[1] = 0x1010;
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x17b));
  FUN_1020_4dde(param_1 + 0xf6,param_2);
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0xec));
  param_1[0xdb] = 0xe5b0;
  param_1[0xdc] = 0x1010;
  FUN_1000_42e6(param_1 + 0xdb,param_2);
  FUN_1020_44a4(param_1 + 0xb0,param_2);
  FUN_1008_3b7e(param_1 + 0xad,param_2);
  FUN_1008_3b7e(param_1 + 0xa9,param_2);
  FUN_1018_afe0(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_86ea(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


