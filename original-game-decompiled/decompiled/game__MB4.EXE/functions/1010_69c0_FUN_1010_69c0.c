
/* ==== FUN_1010_69c0 @ 1010:69c0 ==== 
 * signature: undefined __stdcall16far FUN_1010_69c0(undefined4 param_1)
 * body: 1010:69c0-1010:6aa2;1010:6aa4-1010:6b4c;1010:6b4e-1010:6b9d
 */

void __stdcall16far FUN_1010_69c0(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined2 uVar9;
  int unaff_SS;
  undefined4 uVar10;
  undefined2 local_3e;
  undefined2 local_3c;
  int local_12 [4];
  int local_a;
  undefined2 local_8;
  
  FUN_1020_0e50((undefined2 *)CONCAT22(unaff_SS,&local_3e),0,0,0xa4);
  FUN_1000_367a(local_12,unaff_SS);
  local_3e = 0x96fe;
  local_3c = 0x1010;
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  *(undefined2 *)(iVar6 + 0xb4) = 0x9c66;
  if (*(int *)(iVar6 + 0x10e) == 0) {
    if (*(int *)(iVar6 + 0x1e2) != 0) {
      FUN_1000_367a(&local_a,unaff_SS);
      FUN_1000_6264(&local_a,unaff_SS,0x9d12);
      uVar3 = *(undefined2 *)(iVar6 + 0x1e6);
      uVar5 = *(undefined2 *)(iVar6 + 0x1e4);
      uVar10 = FUN_1000_3a74(local_12,unaff_SS,200);
      _WSPRINTF(0x1000,uVar10,local_a,local_8,uVar5,uVar3);
      FUN_1000_3aea((undefined4 *)CONCAT22(unaff_SS,local_12),0xffff);
      iVar4 = FUN_1000_5e04((undefined2 *)CONCAT22(unaff_SS,&local_3e));
      if (iVar4 == 1) {
        *(undefined2 *)(iVar6 + 0xb6) = *(undefined2 *)(iVar6 + 0x1ec);
        puVar8 = (undefined2 *)(iVar6 + 0xc4);
        puVar7 = (undefined2 *)(iVar6 + 0x1ee);
        for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
          puVar1 = puVar8;
          puVar8 = puVar8 + 1;
          puVar2 = puVar7;
          puVar7 = puVar7 + 1;
          *puVar1 = *puVar2;
        }
        uVar3 = *(undefined2 *)(iVar6 + 0x206);
        uVar5 = *(undefined2 *)(iVar6 + 0x208);
LAB_1010_6b37:
        *(undefined2 *)(iVar6 + 0xbe) = uVar3;
        *(undefined2 *)(iVar6 + 0xc0) = uVar5;
        FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_a));
        goto LAB_1010_6b84;
      }
      *(undefined2 *)(iVar6 + 0x1e2) = 0;
LAB_1010_6b58:
      FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_a));
    }
  }
  else if (*(int *)(iVar6 + 0x1ba) != 0) {
    FUN_1000_367a(&local_a,unaff_SS);
    FUN_1000_6264(&local_a,unaff_SS,0x9d10);
    uVar3 = *(undefined2 *)(iVar6 + 0x1be);
    uVar5 = *(undefined2 *)(iVar6 + 0x1bc);
    uVar10 = FUN_1000_3a74(local_12,unaff_SS,200);
    _WSPRINTF(0x1000,uVar10,local_a,local_8,uVar5,uVar3);
    FUN_1000_3aea((undefined4 *)CONCAT22(unaff_SS,local_12),0xffff);
    iVar4 = FUN_1000_5e04((undefined2 *)CONCAT22(unaff_SS,&local_3e));
    if (iVar4 == 1) {
      *(undefined2 *)(iVar6 + 0xb6) = *(undefined2 *)(iVar6 + 0x1c4);
      puVar8 = (undefined2 *)(iVar6 + 0xc4);
      puVar7 = (undefined2 *)(iVar6 + 0x1c6);
      for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
        puVar1 = puVar8;
        puVar8 = puVar8 + 1;
        puVar2 = puVar7;
        puVar7 = puVar7 + 1;
        *puVar1 = *puVar2;
      }
      uVar3 = *(undefined2 *)(iVar6 + 0x1de);
      uVar5 = *(undefined2 *)(iVar6 + 0x1e0);
      goto LAB_1010_6b37;
    }
    *(undefined2 *)(iVar6 + 0x1ba) = 0;
    goto LAB_1010_6b58;
  }
  *(undefined2 *)(iVar6 + 0xb6) = 0x9c6b;
  puVar8 = (undefined2 *)(iVar6 + 0xc4);
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar8;
    puVar8 = puVar8 + 1;
    *puVar2 = 0;
  }
  *(undefined2 *)(iVar6 + 0xc0) = 0;
  *(undefined2 *)(iVar6 + 0xbe) = 0;
LAB_1010_6b84:
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12));
  FUN_1000_5c28(&local_3e,unaff_SS);
  return;
}


