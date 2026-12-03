
/* ==== FUN_1000_c5cc @ 1000:c5cc ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_c5cc(undefined2 * param_1, int param_2, byte param_3)
 * body: 1000:c5cc-1000:c5f7
 */

undefined2 * __stdcall16far FUN_1000_c5cc(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1000_c35e(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_8682(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


