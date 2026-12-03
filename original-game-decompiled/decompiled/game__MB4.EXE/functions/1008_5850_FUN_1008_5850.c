
/* ==== FUN_1008_5850 @ 1008:5850 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_5850(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1008:5850-1008:587b
 */

undefined2 * __stdcall16far FUN_1008_5850(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1008_54a6(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_8682(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


