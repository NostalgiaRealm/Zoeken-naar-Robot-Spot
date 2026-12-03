
/* ==== FUN_1018_925c @ 1018:925c ==== 
 * signature: undefined2 * __stdcall16far FUN_1018_925c(undefined2 * param_1, undefined2 param_2)
 * body: 1018:925c-1018:9314
 */

undefined2 * __stdcall16far FUN_1018_925c(undefined2 *param_1,undefined2 param_2)

{
  FUN_1018_af02(param_1,param_2);
  param_1[0xa3] = 0x1a74;
  param_1[0xa4] = 0x1010;
  param_1[0xa3] = 0x1a60;
  param_1[0xa4] = 0x1010;
  param_1[0xa5] = 0;
  param_1[0xa3] = 0x7082;
  param_1[0xa4] = 0x1010;
  FUN_1000_367a(param_1 + 0xa7,param_2);
  param_1[0xbd] = 0x1a74;
  param_1[0xbe] = 0x1010;
  param_1[0xbd] = 0x1a60;
  param_1[0xbe] = 0x1010;
  param_1[0xbf] = 0;
  param_1[0xbd] = 0x7082;
  param_1[0xbe] = 0x1010;
  FUN_1000_367a(param_1 + 0x3fe,param_2);
  *param_1 = 0xacb0;
  param_1[1] = 0x1018;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


