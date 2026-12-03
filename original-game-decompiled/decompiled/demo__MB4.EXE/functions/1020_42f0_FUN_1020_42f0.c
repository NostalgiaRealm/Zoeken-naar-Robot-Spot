
/* ==== FUN_1020_42f0 @ 1020:42f0 ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_42f0(undefined2 * param_1, int param_2, byte param_3)
 * body: 1020:42f0-1020:4327
 */

undefined2 * __stdcall16far FUN_1020_42f0(undefined2 *param_1,int param_2,byte param_3)

{
  *param_1 = 0x43e0;
  param_1[1] = 0x1020;
  FUN_1000_42e6(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_86ea(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


