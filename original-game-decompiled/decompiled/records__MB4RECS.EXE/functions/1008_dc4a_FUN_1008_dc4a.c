
/* ==== FUN_1008_dc4a @ 1008:dc4a ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_dc4a(undefined2 * param_1, int param_2, byte param_3)
 * body: 1008:dc4a-1008:dc75
 */

undefined2 * __stdcall16far FUN_1008_dc4a(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1000_33ec(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


