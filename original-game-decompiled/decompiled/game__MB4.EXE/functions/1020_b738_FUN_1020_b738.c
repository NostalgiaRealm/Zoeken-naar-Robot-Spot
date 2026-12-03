
/* ==== FUN_1020_b738 @ 1020:b738 ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_b738(undefined2 * param_1, undefined2 param_2)
 * body: 1020:b738-1020:b76d
 */

undefined2 * __stdcall16far FUN_1020_b738(undefined2 *param_1,undefined2 param_2)

{
  FUN_1000_3d0a(param_1,param_2);
  *param_1 = 0x745e;
  param_1[1] = 0x1020;
  *param_1 = 0xb7f8;
  param_1[1] = 0x1020;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


