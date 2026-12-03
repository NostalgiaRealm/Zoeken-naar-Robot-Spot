
/* ==== FUN_1008_3d98 @ 1008:3d98 ==== 
 * signature: undefined4 * __stdcall16far FUN_1008_3d98(undefined4 * param_1, undefined2 param_2, byte param_3)
 * body: 1008:3d98-1008:3dc3
 */

undefined4 * __stdcall16far FUN_1008_3d98(undefined4 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1008_3982(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_86ea(param_1,param_2);
  }
  return (undefined4 *)CONCAT22(param_2,param_1);
}


