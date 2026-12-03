
/* ==== FUN_1000_3d0a @ 1000:3d0a ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_3d0a(undefined2 * param_1, undefined2 param_2)
 * body: 1000:3d0a-1000:3d46
 */

undefined2 * __stdcall16far FUN_1000_3d0a(undefined2 *param_1,undefined2 param_2)

{
  FUN_1000_64fe(param_1,param_2);
  *param_1 = 0xb950;
  param_1[1] = 0x1020;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


