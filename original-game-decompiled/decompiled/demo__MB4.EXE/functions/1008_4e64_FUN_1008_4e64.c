
/* ==== FUN_1008_4e64 @ 1008:4e64 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_4e64(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1008:4e64-1008:4e8f
 */

undefined2 * __stdcall16far FUN_1008_4e64(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1008_413a(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_86ea(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


