
/* ==== FUN_1010_677e @ 1010:677e ==== 
 * signature: undefined2 __stdcall16far FUN_1010_677e(undefined4 param_1, int param_2)
 * body: 1010:677e-1010:69bf
 */

undefined2 __stdcall16far FUN_1010_677e(undefined4 param_1,int param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 unaff_SS;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined2 uVar10;
  int local_24 [4];
  int local_1c [4];
  int local_14 [4];
  int local_c [4];
  int local_4;
  
  local_4 = 6;
  if ((((*(int *)((int)param_1 + 0xb4) == -0x639a) && (*(int *)((int)param_1 + 0xb6) != -0x6395)) &&
      (*(int *)((int)param_1 + 0xb6) != -0x6394)) &&
     ((*(int *)((int)param_1 + 0xb6) != -0x6393 && (*(int *)((int)param_1 + 0xb6) != -0x639a)))) {
    FUN_1000_367a(local_c,unaff_SS);
    FUN_1000_367a(local_14,unaff_SS);
    FUN_1020_1316();
    puVar6 = (undefined1 *)FUN_1000_3a74(local_c,unaff_SS,100);
    FUN_1020_10f8(0,(undefined1 *)puVar6,(int)((ulong)puVar6 >> 0x10));
    uVar7 = FUN_1000_3a74(local_14,unaff_SS,100);
    FUN_1020_112e(0,(int)uVar7,(int)((ulong)uVar7 >> 0x10));
    FUN_1000_3aea((undefined4 *)CONCAT22(unaff_SS,local_c),0xffff);
    FUN_1000_3aea((undefined4 *)CONCAT22(unaff_SS,local_14),0xffff);
    if (*(int *)((int)param_1 + 0x10e) == 0) {
      local_4 = FUN_1008_208c(0xffff,(-(uint)(param_2 == 0) & 1) + 3,0x9d13);
      if (local_4 == 6) {
        *(undefined2 *)((int)param_1 + 0x1e2) = 1;
        piVar9 = local_24;
        uVar10 = unaff_SS;
        puVar8 = FUN_1000_3994((char *)0x96c8,0x1010,(int *)CONCAT22(unaff_SS,local_c),
                               (undefined4 *)local_1c,unaff_SS);
        puVar8 = FUN_1000_3932(local_14,unaff_SS,(undefined2 *)(undefined4 *)puVar8,
                               (int)((ulong)puVar8 >> 0x10),(undefined4 *)piVar9,uVar10);
        FUN_1000_385e((int *)((int)param_1 + 0x1e4),param_1._2_2_,(undefined2 *)(undefined4 *)puVar8
                      ,(int)((ulong)puVar8 >> 0x10));
        FUN_1000_3736((int *)CONCAT22(unaff_SS,local_24));
        FUN_1000_3736((int *)CONCAT22(unaff_SS,local_1c));
        *(undefined2 *)((int)param_1 + 0x1ec) = *(undefined2 *)((int)param_1 + 0xb6);
        puVar5 = (undefined2 *)((int)param_1 + 0x1ee);
        puVar4 = (undefined2 *)((int)param_1 + 0xc4);
        for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
          puVar2 = puVar5;
          puVar5 = puVar5 + 1;
          puVar1 = puVar4;
          puVar4 = puVar4 + 1;
          *puVar2 = *puVar1;
        }
        uVar10 = *(undefined2 *)((int)param_1 + 0xc0);
        *(undefined2 *)((int)param_1 + 0x206) = *(undefined2 *)((int)param_1 + 0xbe);
        *(undefined2 *)((int)param_1 + 0x208) = uVar10;
      }
    }
    else {
      local_4 = FUN_1008_208c(0xffff,(-(uint)(param_2 == 0) & 1) + 3,0x9d11);
      if (local_4 == 6) {
        *(undefined2 *)((int)param_1 + 0x1ba) = 1;
        piVar9 = local_1c;
        uVar10 = unaff_SS;
        puVar8 = FUN_1000_3994((char *)0x96c8,0x1010,(int *)CONCAT22(unaff_SS,local_c),
                               (undefined4 *)local_24,unaff_SS);
        puVar8 = FUN_1000_3932(local_14,unaff_SS,(undefined2 *)(undefined4 *)puVar8,
                               (int)((ulong)puVar8 >> 0x10),(undefined4 *)piVar9,uVar10);
        FUN_1000_385e((int *)((int)param_1 + 0x1bc),param_1._2_2_,(undefined2 *)(undefined4 *)puVar8
                      ,(int)((ulong)puVar8 >> 0x10));
        FUN_1000_3736((int *)CONCAT22(unaff_SS,local_1c));
        FUN_1000_3736((int *)CONCAT22(unaff_SS,local_24));
        *(undefined2 *)((int)param_1 + 0x1c4) = *(undefined2 *)((int)param_1 + 0xb6);
        puVar5 = (undefined2 *)((int)param_1 + 0x1c6);
        puVar4 = (undefined2 *)((int)param_1 + 0xc4);
        for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
          puVar2 = puVar5;
          puVar5 = puVar5 + 1;
          puVar1 = puVar4;
          puVar4 = puVar4 + 1;
          *puVar2 = *puVar1;
        }
        uVar10 = *(undefined2 *)((int)param_1 + 0xc0);
        *(undefined2 *)((int)param_1 + 0x1de) = *(undefined2 *)((int)param_1 + 0xbe);
        *(undefined2 *)((int)param_1 + 0x1e0) = uVar10;
      }
    }
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_14));
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_c));
  }
  if (local_4 == 2) {
    return 0;
  }
  return 1;
}


