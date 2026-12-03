
/* ==== FUN_1010_9116 @ 1010:9116 ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_9116(undefined2 * param_1, int param_2, byte param_3)
 * body: 1010:9116-1010:921c
 */

undefined2 * __stdcall16far FUN_1010_9116(undefined2 *param_1,int param_2,byte param_3)

{
  *param_1 = 0x987e;
  param_1[1] = 0x1010;
  FUN_1008_3b38(param_1 + 0x110,param_2);
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x10a));
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0xf2));
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0xde));
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0xd9));
  FUN_1008_af4e((undefined *)0x3736,0x1000,10,8,param_1 + 0xa5,param_2);
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x7e));
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x7a));
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x76));
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x72));
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x6e));
  FUN_1020_6994(param_1 + 0x4a,param_2);
  FUN_1020_6a56(param_1 + 0x2f,param_2);
  FUN_1000_a6f8(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_8682(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


