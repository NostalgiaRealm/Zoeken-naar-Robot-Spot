
/* ==== FUN_1018_4e4a @ 1018:4e4a ==== 
 * signature: undefined2 * __stdcall16far FUN_1018_4e4a(undefined2 * param_1, undefined2 param_2)
 * body: 1018:4e4a-1018:4f84
 */

undefined2 * __stdcall16far FUN_1018_4e4a(undefined2 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  
  FUN_1018_d884(param_1,param_2);
  param_1[0xa5] = 0x1a74;
  param_1[0xa6] = 0x1010;
  param_1[0xa5] = 0x1a60;
  param_1[0xa6] = 0x1010;
  param_1[0xa7] = 0;
  param_1[0xa5] = 0x991e;
  param_1[0xa6] = 0x1010;
  FUN_1000_367a(param_1 + 0xa8,param_2);
  param_1[0xc0] = 0x1a74;
  param_1[0xc1] = 0x1010;
  param_1[0xc0] = 0x1a60;
  param_1[0xc1] = 0x1010;
  param_1[0xc2] = 0;
  param_1[0xc0] = 0x991e;
  param_1[0xc1] = 0x1010;
  param_1[0xc3] = 0x1a74;
  param_1[0xc4] = 0x1010;
  param_1[0xc3] = 0x1a60;
  param_1[0xc4] = 0x1010;
  param_1[0xc5] = 0;
  param_1[0xc3] = 0x991e;
  param_1[0xc4] = 0x1010;
  FUN_1020_7536(param_1 + 0xcc,param_2);
  puVar1 = param_1 + 0xe6;
  iVar2 = 4;
  do {
    FUN_1000_367a(puVar1,param_2);
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_1000_367a(param_1 + 0x19e,param_2);
  *param_1 = 0x6430;
  param_1[1] = 0x1018;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


