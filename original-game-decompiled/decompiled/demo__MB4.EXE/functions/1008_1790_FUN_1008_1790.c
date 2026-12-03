
/* ==== FUN_1008_1790 @ 1008:1790 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_1790(undefined2 * param_1, int param_2, byte param_3)
 * body: 1008:1790-1008:17bb
 */

undefined2 * __stdcall16far FUN_1008_1790(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1000_92a2(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_86ea(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


