
/* ==== FUN_1008_1166 @ 1008:1166 ==== 
 * signature: undefined4 * __stdcall16far FUN_1008_1166(undefined4 * param_1, undefined2 param_2, byte param_3)
 * body: 1008:1166-1008:1191
 */

undefined4 * __stdcall16far FUN_1008_1166(undefined4 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1008_03d4(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_67b2(param_1,param_2);
  }
  return (undefined4 *)CONCAT22(param_2,param_1);
}


