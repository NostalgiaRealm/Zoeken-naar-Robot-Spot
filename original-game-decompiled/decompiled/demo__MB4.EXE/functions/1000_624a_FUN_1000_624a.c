
/* ==== FUN_1000_624a @ 1000:624a ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_624a(undefined2 * param_1, int param_2, byte param_3)
 * body: 1000:624a-1000:6275
 */

undefined2 * __stdcall16far FUN_1000_624a(undefined2 *param_1,int param_2,byte param_3)

{
  FUN_1000_5c3a(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_86ea(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


