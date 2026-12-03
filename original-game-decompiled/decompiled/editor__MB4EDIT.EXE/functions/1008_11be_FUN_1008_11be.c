
/* ==== FUN_1008_11be @ 1008:11be ==== 
 * signature: undefined4 * __stdcall16far FUN_1008_11be(undefined4 * param_1, undefined2 param_2, byte param_3)
 * body: 1008:11be-1008:11e9
 */

undefined4 * __stdcall16far FUN_1008_11be(undefined4 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1008_0d86(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_67b2(param_1,param_2);
  }
  return (undefined4 *)CONCAT22(param_2,param_1);
}


