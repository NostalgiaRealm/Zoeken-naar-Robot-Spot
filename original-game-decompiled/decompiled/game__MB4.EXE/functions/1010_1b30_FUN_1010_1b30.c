
/* ==== FUN_1010_1b30 @ 1010:1b30 ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_1b30(undefined2 * param_1, uint param_2)
 * body: 1010:1b30-1010:1c5f
 */

undefined2 * __stdcall16far FUN_1010_1b30(undefined2 *param_1,uint param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  
  puVar3 = (undefined2 *)CONCAT22(param_2 | (uint)param_1,param_1);
  if ((param_2 | (uint)param_1) != 0) {
    FUN_1000_a648(param_1,param_2);
    FUN_1020_6a18(param_1 + 0x2f,param_2);
    FUN_1020_6968(param_1 + 0x4a,param_2);
    FUN_1000_367a(param_1 + 0x6e,param_2);
    FUN_1000_367a(param_1 + 0x72,param_2);
    FUN_1000_367a(param_1 + 0x76,param_2);
    FUN_1000_367a(param_1 + 0x7a,param_2);
    FUN_1000_367a(param_1 + 0x7e,param_2);
    iVar2 = 10;
    puVar1 = param_1 + 0xa5;
    do {
      FUN_1000_367a(puVar1,param_2);
      puVar1 = puVar1 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    FUN_1000_367a(param_1 + 0xd9,param_2);
    FUN_1000_367a(param_1 + 0xde,param_2);
    FUN_1000_367a(param_1 + 0xf2,param_2);
    puVar3 = FUN_1000_367a(param_1 + 0x10a,param_2);
    param_1[0x110] = 0x1a74;
    param_1[0x111] = 0x1010;
    param_1[0x110] = 0x1a60;
    param_1[0x111] = 0x1010;
    param_1[0x112] = 0;
    param_1[0x110] = 0x991e;
    param_1[0x111] = 0x1010;
    *param_1 = 0x987e;
    param_1[1] = 0x1010;
  }
  return puVar3;
}


