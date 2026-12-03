
/* ==== FUN_1000_737c @ 1000:737c ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_737c(undefined2 * param_1, undefined2 param_2)
 * body: 1000:737c-1000:73ea
 */

undefined2 * __stdcall16far FUN_1000_737c(undefined2 *param_1,undefined2 param_2)

{
  FUN_1000_2064(param_1,param_2);
  *param_1 = 0xc222;
  param_1[1] = 0x1010;
  param_1[0x13] = 0x7fff;
  param_1[0x14] = 0x7fff;
  param_1[0x15] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0xf] = 8;
  param_1[0x12] = 2;
  param_1[0x11] = 1;
  param_1[0x10] = 1;
  param_1[0xe] = 0;
  param_1[0xb] = 0;
  param_1[0x18] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


