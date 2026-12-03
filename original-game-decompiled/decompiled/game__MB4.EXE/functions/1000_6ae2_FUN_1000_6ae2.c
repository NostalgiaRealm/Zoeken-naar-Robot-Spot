
/* ==== FUN_1000_6ae2 @ 1000:6ae2 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_6ae2(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:6ae2-1000:6bf2
 */

undefined2 * __stdcall16far
FUN_1000_6ae2(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 local_c;
  
  FUN_1000_64fe(param_1,param_2);
  puVar2 = param_1 + 0x2b;
  iVar1 = 4;
  do {
    FUN_1000_367a(puVar2,param_2);
    puVar2 = puVar2 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  local_c = (undefined2 *)CONCAT22(param_2,param_1);
  FUN_1000_7264(param_1 + 0x3b,param_2,10);
  *local_c = 0xc3a8;
  param_1[1] = 0x1020;
  param_1[0x13] = param_3;
  param_1[0x14] = param_4;
  param_1[10] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x48] = 0;
  param_1[0x47] = 0;
  param_1[0x4a] = 0x200;
  param_1[0x4c] = 0;
  param_1[0x4b] = 0;
  DAT_1048_80a0 = param_1;
  DAT_1048_80a2 = param_2;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x49] = 0;
  param_1[0x50] = 0;
  param_1[0x4f] = 0;
  param_1[0x54] = 0;
  param_1[0x53] = 0;
  param_1[0x52] = 0;
  param_1[0x51] = 0;
  param_1[0x56] = 0;
  param_1[0x55] = 0;
  param_1[0x4d] = 0x1400;
  param_1[0x4e] = 0x400;
  param_1[0x15] = 0;
  return local_c;
}


