
/* ==== FUN_1000_13a8 @ 1000:13a8 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_13a8(undefined2 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:13a8-1000:13e9
 */

undefined2 * __stdcall16far FUN_1000_13a8(undefined2 *param_1,undefined2 param_2,undefined2 param_3)

{
  FUN_1000_3cc2(param_1,param_2);
  *param_1 = 0xdde2;
  param_1[1] = 0x1008;
  param_1[10] = param_3;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


