
/* ==== FUN_1020_7960 @ 1020:7960 ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_7960(undefined2 * param_1, int param_2, byte param_3)
 * body: 1020:7960-1020:7997
 */

undefined2 * __stdcall16far FUN_1020_7960(undefined2 *param_1,int param_2,byte param_3)

{
  *param_1 = 0x7998;
  param_1[1] = 0x1020;
  FUN_1018_afe0(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_86ea(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


