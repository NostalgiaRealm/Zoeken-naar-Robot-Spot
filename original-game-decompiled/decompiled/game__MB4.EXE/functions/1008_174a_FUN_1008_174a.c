
/* ==== FUN_1008_174a @ 1008:174a ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_174a(undefined2 * param_1, int param_2, byte param_3)
 * body: 1008:174a-1008:1775
 */

undefined2 * __stdcall16far FUN_1008_174a(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1000_915a(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_8682(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


