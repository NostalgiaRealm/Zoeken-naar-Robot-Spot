
/* ==== FUN_1010_1886 @ 1010:1886 ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_1886(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1010:1886-1010:18b1
 */

undefined2 * __stdcall16far FUN_1010_1886(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1008_3b7e(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_86ea(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


