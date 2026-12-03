
/* ==== FUN_1010_93e6 @ 1010:93e6 ==== 
 * signature: undefined __stdcall16near FUN_1010_93e6(undefined2 param_1, int param_2, undefined2 param_3, int param_4, undefined2 param_5)
 * body: 1010:93e6-1010:ac8c
 */

void FUN_1010_93e6(undefined2 param_1,int param_2,undefined2 param_3,int param_4,undefined2 param_5)

{
  undefined2 uVar1;
  int iVar2;
  
  if ((*(byte *)(param_4 + 6) & 1) == 0) {
    if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
      FUN_1000_62e6(CONCAT22(param_5,param_4));
    }
    *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = 0xefab;
    *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
    if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
      FUN_1000_62e6(CONCAT22(param_5,param_4));
    }
    *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = 0xabcd;
    *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
    for (iVar2 = 0; iVar2 < 6; iVar2 = iVar2 + 1) {
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0x90);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0x92);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0x94);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0x96);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0x98);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0x9a);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0x9c);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0x9e);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xa0);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xa2);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xa4);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xa6);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xa8);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xaa);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xac);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xae);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xb0);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xb2);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xb4);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xb6);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xb8);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xba);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xbc);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xbe);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xc0);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xc2);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xc4);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xc6);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 200);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xca);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xcc);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xce);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xd0);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xd2);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xd4);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xd6);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xd8);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xda);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xdc);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xde);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xe0);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xe2);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xe4);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xe6);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xe8);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      uVar1 = *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xea);
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_62e6(CONCAT22(param_5,param_4));
      }
      *(undefined2 *)*(undefined4 *)(param_4 + 0x10) = uVar1;
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
    }
  }
  else {
    if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
      FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
    }
    iVar2 = *(int *)*(undefined4 *)(param_4 + 0x10);
    *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
    if (iVar2 != -0x1055) {
      FUN_1000_6456(5);
    }
    if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
      FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
    }
    iVar2 = *(int *)*(undefined4 *)(param_4 + 0x10);
    *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
    if (iVar2 != -0x5433) {
      FUN_1000_6456(5);
    }
    iVar2 = 0;
    do {
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0x90) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0x92) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0x94) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0x96) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0x98) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0x9a) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0x9c) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0x9e) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xa0) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xa2) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xa4) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xa6) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xa8) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xaa) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xac) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xae) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xb0) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xb2) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xb4) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xb6) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xb8) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xba) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xbc) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xbe) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xc0) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xc2) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xc4) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xc6) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 200) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xca) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xcc) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xce) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xd0) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xd2) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xd4) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xd6) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xd8) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xda) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xdc) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xde) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xe0) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xe2) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xe4) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xe6) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xe8) = uVar1;
      if (*(uint *)(param_4 + 0x14) < *(int *)(param_4 + 0x10) + 2U) {
        FUN_1000_6382(param_4,param_5,(*(int *)(param_4 + 0x10) - *(int *)(param_4 + 0x14)) + 2);
      }
      uVar1 = *(undefined2 *)*(undefined4 *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 2;
      *(undefined2 *)(iVar2 * 0x5c + param_2 + 0xea) = uVar1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 6);
    FUN_1010_68de(param_2,param_3,0,0x9ca4,0);
  }
  return;
}


