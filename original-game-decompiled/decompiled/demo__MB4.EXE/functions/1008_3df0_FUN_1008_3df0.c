
/* ==== FUN_1008_3df0 @ 1008:3df0 ==== 
 * signature: undefined4 * __stdcall16far FUN_1008_3df0(undefined4 * param_1, undefined2 param_2, byte param_3)
 * body: 1008:3df0-1008:3e1b
 */

undefined4 * __stdcall16far FUN_1008_3df0(undefined4 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1008_3a42(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_86ea(param_1,param_2);
  }
  return (undefined4 *)CONCAT22(param_2,param_1);
}


