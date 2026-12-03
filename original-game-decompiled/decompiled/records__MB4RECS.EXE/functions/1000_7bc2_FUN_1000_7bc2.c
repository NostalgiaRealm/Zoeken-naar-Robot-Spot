
/* ==== FUN_1000_7bc2 @ 1000:7bc2 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_7bc2(undefined2 * param_1, undefined2 param_2)
 * body: 1000:7bc2-1000:7c71
 */

undefined2 * __stdcall16far FUN_1000_7bc2(undefined2 *param_1,undefined2 param_2)

{
  undefined4 local_6;
  
  FUN_1000_136a(param_1,param_2);
  local_6 = (undefined2 *)CONCAT22(param_2,param_1);
  FUN_1000_0e00(param_1 + 0x28,param_2);
  *local_6 = 0xde56;
  param_1[1] = 0x1008;
  param_1[0xf] = 0xffff;
  param_1[0xe] = 1;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x24] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  param_1[0x27] = 0;
  param_1[0x2c] = 0;
  SETRECTEMPTY(0x1000,param_1 + 0x17,param_2);
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  return local_6;
}


