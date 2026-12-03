
/* ==== FUN_1008_3daa @ 1008:3daa ==== 
 * signature: undefined4 * __stdcall16far FUN_1008_3daa(undefined4 * param_1, undefined2 param_2, byte param_3)
 * body: 1008:3daa-1008:3dd5
 */

undefined4 * __stdcall16far FUN_1008_3daa(undefined4 *param_1,undefined2 param_2,byte param_3)

{
  FUN_1008_39fc(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_8682(param_1,param_2);
  }
  return (undefined4 *)CONCAT22(param_2,param_1);
}


