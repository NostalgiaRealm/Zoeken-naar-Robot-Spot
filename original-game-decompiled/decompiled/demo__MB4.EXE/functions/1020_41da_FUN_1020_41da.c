
/* ==== FUN_1020_41da @ 1020:41da ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_41da(undefined2 * param_1, undefined2 param_2)
 * body: 1020:41da-1020:4204
 */

undefined2 * __stdcall16far FUN_1020_41da(undefined2 *param_1,undefined2 param_2)

{
  FUN_1000_3d0a(param_1,param_2);
  *param_1 = 0x43e0;
  param_1[1] = 0x1020;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


