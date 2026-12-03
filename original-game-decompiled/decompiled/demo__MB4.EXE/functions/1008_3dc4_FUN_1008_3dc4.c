
/* ==== FUN_1008_3dc4 @ 1008:3dc4 ==== 
 * signature: undefined4 * __stdcall16far FUN_1008_3dc4(undefined4 * param_1, undefined2 param_2, byte param_3)
 * body: 1008:3dc4-1008:3def
 */

undefined4 * __stdcall16far FUN_1008_3dc4(undefined4 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1008_39b8(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_86ea(param_1,param_2);
  }
  return (undefined4 *)CONCAT22(param_2,param_1);
}


