
/* ==== FUN_1010_e56a @ 1010:e56a ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_e56a(undefined2 * param_1, int param_2, byte param_3)
 * body: 1010:e56a-1010:e5a1
 */

undefined2 * __stdcall16far FUN_1010_e56a(undefined2 *param_1,int param_2,byte param_3)

{
  *param_1 = 0xe5b0;
  param_1[1] = 0x1010;
  FUN_1000_42e6(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_86ea(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


