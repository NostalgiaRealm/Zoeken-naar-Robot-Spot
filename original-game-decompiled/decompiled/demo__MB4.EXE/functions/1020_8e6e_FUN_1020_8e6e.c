
/* ==== FUN_1020_8e6e @ 1020:8e6e ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_8e6e(undefined2 * param_1, int param_2, byte param_3)
 * body: 1020:8e6e-1020:8e99
 */

undefined2 * __stdcall16far FUN_1020_8e6e(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1000_5c3a(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_86ea(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


