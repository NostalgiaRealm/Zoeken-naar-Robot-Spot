
/* ==== FUN_1020_4da8 @ 1020:4da8 ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_4da8(undefined2 * param_1, undefined2 param_2)
 * body: 1020:4da8-1020:4ddc
 */

undefined2 * __stdcall16far FUN_1020_4da8(undefined2 *param_1,undefined2 param_2)

{
  FUN_1000_3d0a(param_1,param_2);
  *param_1 = 0x4f8a;
  param_1[1] = 0x1020;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


