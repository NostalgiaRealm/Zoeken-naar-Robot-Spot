
/* ==== FUN_1010_ce86 @ 1010:ce86 ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_ce86(undefined2 * param_1, undefined2 param_2)
 * body: 1010:ce86-1010:cf80
 */

undefined2 * __stdcall16far FUN_1010_ce86(undefined2 *param_1,undefined2 param_2)

{
  undefined4 local_6;
  
  FUN_1018_af02(param_1,param_2);
  param_1[0xa9] = 0x1a74;
  param_1[0xaa] = 0x1010;
  param_1[0xa9] = 0x1a60;
  param_1[0xaa] = 0x1010;
  param_1[0xab] = 0;
  param_1[0xa9] = 0x7082;
  param_1[0xaa] = 0x1010;
  param_1[0xad] = 0x1a74;
  param_1[0xae] = 0x1010;
  param_1[0xad] = 0x1a60;
  param_1[0xae] = 0x1010;
  param_1[0xaf] = 0;
  param_1[0xad] = 0x7082;
  param_1[0xae] = 0x1010;
  FUN_1020_444c(param_1 + 0xb0,param_2);
  local_6 = (undefined2 *)CONCAT22(param_2,param_1 + 0xdb);
  FUN_1000_3d0a(param_1 + 0xdb,param_2);
  *local_6 = 0xe5b0;
  param_1[0xdc] = 0x1010;
  FUN_1000_367a(param_1 + 0xec,param_2);
  FUN_1020_4da8(param_1 + 0xf6,param_2);
  FUN_1000_367a(param_1 + 0x17b,param_2);
  *param_1 = 0xe61c;
  param_1[1] = 0x1010;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


