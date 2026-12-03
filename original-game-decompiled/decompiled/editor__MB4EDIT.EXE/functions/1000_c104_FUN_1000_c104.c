
/* ==== FUN_1000_c104 @ 1000:c104 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_c104(undefined2 * param_1, int param_2, byte param_3)
 * body: 1000:c104-1000:c12f
 */

undefined2 * __stdcall16far FUN_1000_c104(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1000_b172(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_67b2(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


