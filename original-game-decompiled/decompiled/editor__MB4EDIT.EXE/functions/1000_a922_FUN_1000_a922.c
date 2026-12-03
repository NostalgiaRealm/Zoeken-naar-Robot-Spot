
/* ==== FUN_1000_a922 @ 1000:a922 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_a922(undefined2 * param_1, int param_2, byte param_3)
 * body: 1000:a922-1000:a94d
 */

undefined2 * __stdcall16far FUN_1000_a922(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1000_a548(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_67b2(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


