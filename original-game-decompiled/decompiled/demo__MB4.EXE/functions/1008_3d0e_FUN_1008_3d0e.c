
/* ==== FUN_1008_3d0e @ 1008:3d0e ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_3d0e(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1008:3d0e-1008:3d3e
 */

undefined2 * __stdcall16far FUN_1008_3d0e(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  *param_1 = 0x1a74;
  param_1[1] = 0x1010;
  if ((param_3 & 1) != 0) {
    FUN_1008_86ea(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


