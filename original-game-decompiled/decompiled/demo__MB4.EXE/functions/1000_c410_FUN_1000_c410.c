
/* ==== FUN_1000_c410 @ 1000:c410 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_c410(undefined2 * param_1, int param_2, byte param_3)
 * body: 1000:c410-1000:c43b
 */

undefined2 * __stdcall16far FUN_1000_c410(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1000_a90c(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_86ea(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


