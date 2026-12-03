
/* ==== FUN_1010_e0d4 @ 1010:e0d4 ==== 
 * signature: undefined __stdcall16far FUN_1010_e0d4(undefined4 * param_1, int param_2, int param_3)
 * body: 1010:e0d4-1010:e1bc;1010:e1be-1010:e1cc
 */

void __stdcall16far FUN_1010_e0d4(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if ((((*(int *)(puVar2 + 0x52) == 0) && (*(int *)((int)puVar2 + 0x146) == 0)) &&
      (*(int *)((int)puVar2 + 0x14a) == 0)) &&
     (iVar1 = FUN_1010_d80c((int)puVar2,uVar3,param_2,param_3), iVar1 != 0)) {
    if (*(int *)(puVar2 + 0x87) != 0) {
      iVar1 = FUN_1010_c1c2(param_1,param_2,param_3);
      FUN_1018_c56c((int)puVar2,uVar3,-0x5f85 - (uint)(iVar1 == 0));
      FUN_1018_b89e(puVar2,uVar3,0,0x4b);
      FUN_1018_c6de(param_1);
      FUN_1010_bee0(param_1,param_2,param_3);
      FUN_1018_bec2(param_1,0x4b);
      FUN_1018_c6de(param_1);
      *(int *)(puVar2 + 0x87) = *(int *)(puVar2 + 0x87) + -1;
      FUN_1018_b89e(puVar2,uVar3,*(int *)(puVar2 + 0x87),0x4d);
      *(int *)((int)puVar2 + 0x306) = *(int *)((int)puVar2 + 0x306) + 1;
      if (iVar1 != 0) {
        *(int *)(puVar2 + 0xc2) = *(int *)(puVar2 + 0xc2) + 1;
      }
    }
    if (*(int *)(puVar2 + 0x87) == 0) {
      *(undefined2 *)((int)puVar2 + 0x14a) = 1;
      return;
    }
  }
  else {
    FUN_1000_3ecc(puVar2,uVar3);
  }
  return;
}


