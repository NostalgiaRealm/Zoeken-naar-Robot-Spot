
/* ==== FUN_1008_3d6c @ 1008:3d6c ==== 
 * signature: undefined4 * __stdcall16far FUN_1008_3d6c(undefined4 * param_1, undefined2 param_2, byte param_3)
 * body: 1008:3d6c-1008:3d97
 */

undefined4 * __stdcall16far FUN_1008_3d6c(undefined4 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1008_2f40(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_86ea(param_1,param_2);
  }
  return (undefined4 *)CONCAT22(param_2,param_1);
}


