
/* ==== FUN_1008_295a @ 1008:295a ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_295a(undefined2 * param_1, int param_2, byte param_3)
 * body: 1008:295a-1008:2985
 */

undefined2 * __stdcall16far FUN_1008_295a(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1000_5c3a(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_86ea(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


