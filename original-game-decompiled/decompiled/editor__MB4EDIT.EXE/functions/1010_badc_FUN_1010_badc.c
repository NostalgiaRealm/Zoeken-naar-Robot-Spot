
/* ==== FUN_1010_badc @ 1010:badc ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_badc(undefined2 * param_1, int param_2, byte param_3)
 * body: 1010:badc-1010:bb34
 */

undefined2 * __stdcall16far FUN_1010_badc(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1000_1a90((int *)CONCAT22(param_2,param_1 + 0x1e));
  FUN_1000_1a90((int *)CONCAT22(param_2,param_1 + 0x1a));
  FUN_1000_1a90((int *)CONCAT22(param_2,param_1 + 0x16));
  FUN_1000_40aa(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_67b2(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


