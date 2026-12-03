
/* ==== FUN_1020_89aa @ 1020:89aa ==== 
 * signature: undefined __stdcall16far FUN_1020_89aa(undefined4 param_1, int * param_2, undefined2 param_3, int * param_4, undefined2 param_5, undefined2 param_6)
 * body: 1020:89aa-1020:8ca3
 */

void __stdcall16far
FUN_1020_89aa(undefined4 param_1,int *param_2,undefined2 param_3,int *param_4,undefined2 param_5,
             undefined2 param_6)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  undefined1 extraout_AH;
  uint uVar4;
  uint uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int unaff_SS;
  undefined4 *puVar11;
  undefined2 local_1aa [29];
  undefined2 local_170;
  undefined2 local_16e;
  int local_154 [57];
  undefined2 local_e2 [20];
  int local_ba;
  undefined2 local_b8;
  int local_82;
  undefined2 local_80;
  int local_50;
  undefined2 local_4e;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined4 local_14;
  undefined2 local_e;
  int local_a [4];
  
  FUN_1000_676c();
  FUN_1000_8aba(local_e2,unaff_SS,0,0,0xc,0x14,0);
  bVar3 = FUN_1008_615c(DAT_1048_8070,DAT_1048_8072,local_ba,local_b8);
  if (CONCAT11(extraout_AH,bVar3) == 0) {
    uVar7 = 0x9d08;
  }
  else {
    uVar4 = FUN_1000_8cf4((undefined2 *)CONCAT22(unaff_SS,local_e2));
    if (uVar4 != 0) {
      FUN_1008_2e34((undefined2 *)&local_14,unaff_SS);
      uVar5 = GETDC((undefined2 *)&DAT_1048_1008);
      FUN_1008_2e8c(&local_14,unaff_SS,uVar5);
      FUN_1008_2e8c((undefined4 *)((int)param_1 + 0x1a),param_1._2_2_,uVar4);
      if (*(int *)((int)param_1 + 6) == 0 && *(int *)((int)param_1 + 4) == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = *(int *)((int)*(undefined4 *)((int)param_1 + 4) + 4);
      }
      if (iVar8 == 0) {
        GETDEVICECAPS((undefined2 *)&DAT_1048_1008,0x5a);
        piVar10 = &local_82;
        for (iVar8 = 0x19; iVar8 != 0; iVar8 = iVar8 + -1) {
          piVar1 = piVar10;
          piVar10 = piVar10 + 1;
          *piVar1 = 0;
        }
        local_82 = MULDIV(0x1590,0x48,param_6);
        local_82 = -local_82;
      }
      else {
        GETOBJECT((undefined2 *)&DAT_1048_1008,&local_50,unaff_SS,0x32);
        piVar10 = &local_82;
        piVar9 = &local_50;
        for (iVar8 = 0x19; iVar8 != 0; iVar8 = iVar8 + -1) {
          piVar2 = piVar10;
          piVar10 = piVar10 + 1;
          piVar1 = piVar9;
          piVar9 = piVar9 + 1;
          *piVar2 = *piVar1;
        }
        GETDEVICECAPS(0x1590,0x5a);
        GETDEVICECAPS();
        local_82 = MULDIV();
        GETDEVICECAPS(0x1590,0x58);
        GETDEVICECAPS();
        local_80 = MULDIV();
      }
      FUN_1000_8ee6(local_1aa,unaff_SS,0,0,CONCAT22(param_1._2_2_,(int)param_1 + 0x1a),0x102,0,
                    (int)&local_82,unaff_SS);
      iVar8 = FUN_1000_901c((int)local_1aa,unaff_SS);
      if (iVar8 == 1) {
        piVar10 = &local_50;
        piVar9 = local_154;
        for (iVar8 = 0x19; iVar8 != 0; iVar8 = iVar8 + -1) {
          piVar2 = piVar10;
          piVar10 = piVar10 + 1;
          piVar1 = piVar9;
          piVar9 = piVar9 + 1;
          *piVar2 = *piVar1;
        }
        piVar10 = &local_82;
        piVar9 = &local_50;
        for (iVar8 = 0x19; iVar8 != 0; iVar8 = iVar8 + -1) {
          piVar2 = piVar10;
          piVar10 = piVar10 + 1;
          piVar1 = piVar9;
          piVar9 = piVar9 + 1;
          *piVar2 = *piVar1;
        }
        GETDEVICECAPS(0x1000,0x5a);
        uVar7 = local_e;
        uVar6 = GETDEVICECAPS(0x1590,0x5a);
        local_50 = MULDIV(0x1590,uVar6,uVar7);
        GETDEVICECAPS(0x1590,0x58);
        uVar7 = GETDEVICECAPS(0x1590,0x58);
        local_4e = MULDIV(0x1590,uVar7,local_e);
        FUN_1008_3b56(*(int *)((int)param_1 + 4),*(undefined2 *)((int)param_1 + 6));
        uVar4 = CREATEFONTINDIRECT((undefined2 *)&DAT_1048_1008,&local_50);
        FUN_1008_3aec(*(int *)((int)param_1 + 4),*(int *)((int)param_1 + 6),uVar4);
        *(undefined2 *)((int)param_1 + 0x16) = local_170;
        *(undefined2 *)((int)param_1 + 0x18) = local_16e;
        local_1e = 10;
        local_1c = *(undefined2 *)((int)param_1 + 8);
        local_1a = *(undefined2 *)((int)param_1 + 10);
        local_18 = *(undefined2 *)((int)param_1 + 0xc);
        local_16 = *(undefined2 *)((int)param_1 + 0xe);
        iVar8 = FUN_1008_2fc2((undefined4 *)
                              CONCAT22(param_1._2_2_,(undefined4 *)((int)param_1 + 0x1a)),
                              (int)&local_1e,unaff_SS);
        *(uint *)((int)param_1 + 0x14) = (uint)(iVar8 != -1);
        if ((iVar8 != -1) != 0) {
          puVar11 = FUN_1000_8db6((int)local_e2,unaff_SS,(undefined4 *)local_a,unaff_SS);
          FUN_1000_385e(param_4,param_5,(undefined2 *)(undefined4 *)puVar11,
                        (int)((ulong)puVar11 >> 0x10));
          FUN_1000_3736((int *)CONCAT22(unaff_SS,local_a));
          puVar11 = FUN_1000_8e18((int)local_e2,unaff_SS,(undefined4 *)local_a,unaff_SS);
          FUN_1000_385e(param_2,param_3,(undefined2 *)(undefined4 *)puVar11,
                        (int)((ulong)puVar11 >> 0x10));
          FUN_1000_3736((int *)CONCAT22(unaff_SS,local_a));
        }
      }
      uVar4 = FUN_1008_2ed6(&local_14,unaff_SS);
      RELEASEDC((undefined2 *)&DAT_1048_1008,uVar4);
      FUN_1000_5c3a(local_1aa,unaff_SS);
      FUN_1008_2f40(&local_14,unaff_SS);
      goto LAB_1020_8c86;
    }
    uVar7 = 0x9d09;
  }
  FUN_1008_20d2(0xffff,0,uVar7);
LAB_1020_8c86:
  FUN_1000_5c3a(local_e2,unaff_SS);
  FUN_1000_677e();
  return;
}


