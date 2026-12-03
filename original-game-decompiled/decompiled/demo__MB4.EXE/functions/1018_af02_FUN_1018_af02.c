
/* ==== FUN_1018_af02 @ 1018:af02 ==== 
 * signature: undefined2 * __stdcall16far FUN_1018_af02(undefined2 * param_1, undefined2 param_2)
 * body: 1018:af02-1018:afdf
 */

undefined2 * __stdcall16far FUN_1018_af02(undefined2 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  
  FUN_1008_58c6(param_1,param_2);
  param_1[0x14] = 0x1a74;
  param_1[0x15] = 0x1010;
  param_1[0x14] = 0x1a60;
  param_1[0x15] = 0x1010;
  param_1[0x16] = 0;
  param_1[0x14] = 0x3b72;
  param_1[0x15] = 0x1018;
  FUN_1000_367a(param_1 + 0x37,param_2);
  FUN_1000_367a(param_1 + 0x3b,param_2);
  FUN_1000_367a(param_1 + 0x3f,param_2);
  FUN_1000_367a(param_1 + 0x43,param_2);
  FUN_1000_367a(param_1 + 0x47,param_2);
  iVar3 = 10;
  puVar2 = param_1 + 0x6e;
  do {
    FUN_1000_367a(puVar2,param_2);
    puVar2 = puVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *param_1 = 0xd3f6;
  param_1[1] = 0x1018;
  param_1[0xa2] = 0;
  param_1[0x24] = 0;
  uVar1 = DAT_1048_8072;
  param_1[0x10] = DAT_1048_8070;
  param_1[0x11] = uVar1;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


