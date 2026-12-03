
/* ==== FUN_1008_3d26 @ 1008:3d26 ==== 
 * signature: undefined4 * __stdcall16far FUN_1008_3d26(undefined4 * param_1, undefined2 param_2, byte param_3)
 * body: 1008:3d26-1008:3d51
 */

undefined4 * __stdcall16far FUN_1008_3d26(undefined4 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1008_2efa(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_8682(param_1,param_2);
  }
  return (undefined4 *)CONCAT22(param_2,param_1);
}


