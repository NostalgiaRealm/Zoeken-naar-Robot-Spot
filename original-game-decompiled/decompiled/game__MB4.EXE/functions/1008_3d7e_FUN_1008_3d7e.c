
/* ==== FUN_1008_3d7e @ 1008:3d7e ==== 
 * signature: undefined4 * __stdcall16far FUN_1008_3d7e(undefined4 * param_1, undefined2 param_2, byte param_3)
 * body: 1008:3d7e-1008:3da9
 */

undefined4 * __stdcall16far FUN_1008_3d7e(undefined4 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1008_3972(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_8682(param_1,param_2);
  }
  return (undefined4 *)CONCAT22(param_2,param_1);
}


