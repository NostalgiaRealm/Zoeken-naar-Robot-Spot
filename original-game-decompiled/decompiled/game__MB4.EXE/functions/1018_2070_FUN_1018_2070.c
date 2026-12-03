
/* ==== FUN_1018_2070 @ 1018:2070 ==== 
 * signature: undefined2 * __stdcall16far FUN_1018_2070(undefined2 * param_1, int param_2, byte param_3)
 * body: 1018:2070-1018:20a7
 */

undefined2 * __stdcall16far FUN_1018_2070(undefined2 *param_1,int param_2,byte param_3)

{
  *param_1 = 0x20b6;
  param_1[1] = 0x1018;
  FUN_1000_42e6(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_8682(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


