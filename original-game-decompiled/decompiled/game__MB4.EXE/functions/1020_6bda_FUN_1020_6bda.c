
/* ==== FUN_1020_6bda @ 1020:6bda ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_6bda(undefined2 * param_1, undefined2 param_2)
 * body: 1020:6bda-1020:6c31
 */

undefined2 * __stdcall16far FUN_1020_6bda(undefined2 *param_1,undefined2 param_2)

{
  FUN_1000_3d0a(param_1,param_2);
  *param_1 = 0x745e;
  param_1[1] = 0x1020;
  *param_1 = 0x74ca;
  param_1[1] = 0x1020;
  param_1[0xe] = 0;
  param_1[0xf] = 1;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


