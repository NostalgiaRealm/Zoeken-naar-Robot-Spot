
/* ==== FUN_1008_3cc8 @ 1008:3cc8 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_3cc8(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1008:3cc8-1008:3cf8
 */

undefined2 * __stdcall16far FUN_1008_3cc8(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  *param_1 = 0x1a74;
  param_1[1] = 0x1010;
  if ((param_3 & 1) != 0) {
    FUN_1008_8682(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


