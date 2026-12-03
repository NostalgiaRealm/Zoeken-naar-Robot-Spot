
/* ==== FUN_1008_1192 @ 1008:1192 ==== 
 * signature: undefined4 * __stdcall16far FUN_1008_1192(undefined4 * param_1, undefined2 param_2, byte param_3)
 * body: 1008:1192-1008:11bd
 */

undefined4 * __stdcall16far FUN_1008_1192(undefined4 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1008_0cf0(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_67b2(param_1,param_2);
  }
  return (undefined4 *)CONCAT22(param_2,param_1);
}


