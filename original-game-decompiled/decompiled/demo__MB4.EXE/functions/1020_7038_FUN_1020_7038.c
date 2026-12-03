
/* ==== FUN_1020_7038 @ 1020:7038 ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_7038(undefined2 * param_1, int param_2, byte param_3)
 * body: 1020:7038-1020:707b
 */

undefined2 * __stdcall16far FUN_1020_7038(undefined2 *param_1,int param_2,byte param_3)

{
  *param_1 = 0x727e;
  param_1[1] = 0x1020;
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x1e));
  FUN_1000_c4dc(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_86ea(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


