
/* ==== FUN_1000_8ba8 @ 1000:8ba8 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_8ba8(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:8ba8-1000:8be6
 */

undefined2 * __stdcall16far
FUN_1000_8ba8(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_1000_5d3e(param_1,param_2,0,0,0);
  param_1[0x14] = param_3;
  param_1[0x15] = param_4;
  *param_1 = 0x960e;
  param_1[1] = 0x1020;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


