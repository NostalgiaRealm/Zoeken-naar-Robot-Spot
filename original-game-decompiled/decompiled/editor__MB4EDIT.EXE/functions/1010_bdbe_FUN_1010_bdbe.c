
/* ==== FUN_1010_bdbe @ 1010:bdbe ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_bdbe(undefined2 * param_1, int param_2, byte param_3)
 * body: 1010:bdbe-1010:bde9
 */

undefined2 * __stdcall16far FUN_1010_bdbe(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1000_40aa(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_67b2(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


