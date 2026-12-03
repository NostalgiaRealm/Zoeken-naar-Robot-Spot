
/* ==== FUN_1018_a7d4 @ 1018:a7d4 ==== 
 * signature: undefined2 * __stdcall16far FUN_1018_a7d4(undefined2 * param_1, int param_2, byte param_3)
 * body: 1018:a7d4-1018:a7ff
 */

undefined2 * __stdcall16far FUN_1018_a7d4(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1000_c45a(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_86ea(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


