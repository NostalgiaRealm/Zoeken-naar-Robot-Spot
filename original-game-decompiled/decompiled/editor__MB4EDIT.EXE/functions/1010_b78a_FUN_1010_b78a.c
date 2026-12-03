
/* ==== FUN_1010_b78a @ 1010:b78a ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_b78a(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1010:b78a-1010:b7b5
 */

undefined2 * __stdcall16far FUN_1010_b78a(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1010_b380(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_67b2(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


