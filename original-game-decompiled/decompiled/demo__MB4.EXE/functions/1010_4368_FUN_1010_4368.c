
/* ==== FUN_1010_4368 @ 1010:4368 ==== 
 * signature: undefined __stdcall16far FUN_1010_4368(undefined4 * param_1)
 * body: 1010:4368-1010:43a4;1010:43a6-1010:4452;1010:4454-1010:446a;1010:446c-1010:44b8;1010:44ba-1010:44f4;1010:44f6-1010:452e;1010:4530-1010:4550;1010:4552-1010:464c;1010:464e-1010:4724
 */

void __stdcall16far FUN_1010_4368(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  int extraout_DX;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 *puVar8;
  undefined2 unaff_SS;
  undefined4 *puVar9;
  int *piVar10;
  char local_86 [80];
  undefined2 local_36 [2];
  int local_32;
  undefined2 uStack_30;
  undefined2 local_2a;
  undefined2 local_28;
  undefined4 *local_26;
  int local_22 [8];
  int local_12 [4];
  undefined4 local_a;
  undefined2 *local_6;
  int local_4;
  
  puVar8 = local_36;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    puVar1 = puVar8;
    puVar8 = puVar8 + 1;
    *puVar1 = 0;
  }
  FUN_1000_676c();
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined4 *)param_1;
  *(int *)(puVar5 + 0x2f) = 3 - *(int *)(puVar5 + 0x2f);
  *(uint *)((int)puVar5 + 0xc2) = (uint)(*(int *)(puVar5 + 0x2d) != -0x639a);
  puVar9 = (undefined4 *)FUN_1000_b6f4(param_1);
  local_4 = (int)((ulong)puVar9 >> 0x10);
  local_32 = *(int *)((undefined4 *)puVar9 + 7);
  uStack_30 = *(undefined2 *)((int)(undefined4 *)puVar9 + 0x1e);
  local_28 = 0;
  local_2a = 0;
  local_a = (undefined4 *)CONCAT22(*(undefined2 *)(local_32 + 0x42),(undefined4 *)local_a);
  *(undefined2 *)(local_32 + 0x42) = 0;
  puVar1 = (undefined2 *)((int)*puVar9 + 0x34);
  local_26 = param_1;
  (*(code *)*puVar1)(0x1000,puVar9);
  *(undefined2 *)(local_32 + 0x42) = local_a._2_2_;
  INVALIDATERECT(0x1000,1,0,0,*(undefined2 *)(puVar5 + 5));
  puVar8 = (undefined2 *)0x1590;
  UPDATEWINDOW(0x1590,*(undefined2 *)(puVar5 + 5));
  if (*(int *)((int)puVar5 + 0xc2) == 0) {
    uVar3 = *(uint *)((int)puVar5 + 0xb6);
  }
  else {
    uVar3 = *(uint *)(puVar5 + 0x2d);
  }
  if (uVar3 == 0x9c67) {
    puVar6 = puVar5 + 0x31;
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      puVar9 = puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 2);
      *(undefined2 *)puVar9 = 0;
    }
    *(undefined2 *)(puVar5 + 0x30) = 0;
    *(undefined2 *)((int)puVar5 + 0xbe) = 0;
    iVar2 = extraout_DX;
    local_6 = (undefined2 *)FUN_1008_86fc(0x310);
    local_4 = iVar2;
    if (iVar2 != 0 || local_6 != (undefined2 *)0x0) {
      puVar8 = (undefined2 *)0x1010;
      local_a = (undefined4 *)FUN_1010_ce86(local_6,iVar2);
      goto LAB_1010_4572;
    }
  }
  else if (uVar3 < 0x9c68) {
    if (uVar3 == 0x6d80) {
      iVar2 = extraout_DX;
      local_6 = (undefined2 *)FUN_1008_86fc(0x14a);
      local_4 = iVar2;
      if (iVar2 != 0 || local_6 != (undefined2 *)0x0) {
LAB_1010_4484:
        puVar8 = (undefined2 *)0x1020;
        local_a = (undefined4 *)FUN_1020_7af2(local_6,local_4);
        goto LAB_1010_4572;
      }
    }
    else {
      if (uVar3 != 0x9c66) goto LAB_1010_4572;
      iVar2 = extraout_DX;
      local_6 = (undefined2 *)FUN_1008_86fc(0x156);
      local_4 = iVar2;
      if (iVar2 != 0 || local_6 != (undefined2 *)0x0) {
        puVar8 = (undefined2 *)0x1018;
        local_a = (undefined4 *)FUN_1018_dc56(local_6,iVar2);
        goto LAB_1010_4572;
      }
    }
  }
  else if (uVar3 == 0x9c6b) {
    puVar6 = puVar5 + 0x31;
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      puVar9 = puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 2);
      *(undefined2 *)puVar9 = 0;
    }
    *(undefined2 *)(puVar5 + 0x30) = 0;
    *(undefined2 *)((int)puVar5 + 0xbe) = 0;
    iVar2 = extraout_DX;
    local_6 = (undefined2 *)FUN_1008_86fc(0x152);
    local_4 = iVar2;
    if (iVar2 != 0 || local_6 != (undefined2 *)0x0) {
      puVar8 = (undefined2 *)0x1018;
      local_a = (undefined4 *)FUN_1018_df3c(local_6,iVar2);
      goto LAB_1010_4572;
    }
  }
  else if (uVar3 == 0x9c6c) {
    iVar2 = extraout_DX;
    local_6 = (undefined2 *)FUN_1008_86fc(0x158);
    local_4 = iVar2;
    if (iVar2 != 0 || local_6 != (undefined2 *)0x0) {
      puVar8 = (undefined2 *)0x1020;
      local_a = (undefined4 *)FUN_1020_7370(local_6,iVar2);
      goto LAB_1010_4572;
    }
  }
  else {
    if (uVar3 != 0x9c6d) goto LAB_1010_4572;
    iVar2 = extraout_DX;
    local_6 = (undefined2 *)FUN_1008_86fc(0x14a);
    local_4 = iVar2;
    if (iVar2 != 0 || local_6 != (undefined2 *)0x0) goto LAB_1010_4484;
  }
  puVar8 = (undefined2 *)&DAT_1048_1008;
  local_a = (undefined4 *)0x0;
LAB_1010_4572:
  if (local_a._2_2_ == 0 && (undefined4 *)local_a == (undefined4 *)0x0) {
    puVar8 = (undefined2 *)0x1010;
    FUN_1010_0d1c();
  }
  local_22[0] = 0;
  local_22[1] = 0;
  local_22[2] = 0;
  local_22[3] = 0;
  puVar1 = (undefined2 *)((int)*local_a + 0x30);
  iVar2 = (*(code *)*puVar1)(puVar8,(undefined4 *)local_a,(int)((ulong)local_a >> 0x10),local_36);
  if (iVar2 == 0) {
    local_4 = local_a._2_2_;
    if (local_a._2_2_ != 0 || (undefined4 *)local_a != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*local_a + 4);
      (*(code *)*puVar1)(puVar8,(undefined4 *)local_a,local_a._2_2_,1);
    }
    FUN_1010_0d1c();
  }
  *(undefined2 *)((int)puVar5 + 0x212) = 1;
  FUN_1000_b706(param_1,1,(undefined4 *)local_a,local_a._2_2_);
  puVar1 = (undefined2 *)((int)*param_1 + 0x78);
  (*(code *)*puVar1)(0x1000,param_1,1);
  FUN_1010_4726((int)puVar5,uVar7);
  FUN_1000_367a(local_12,unaff_SS);
  FUN_1000_367a(local_22 + 4,unaff_SS);
  if (*(int *)((int)puVar5 + 0x106) == -0x6356) {
    uVar4 = 0x9cac;
  }
  else {
    uVar4 = *(undefined2 *)((int)puVar5 + 0x106);
  }
  FUN_1000_6276(local_12,unaff_SS,uVar4);
  FUN_1000_6276(local_22 + 4,unaff_SS,*(undefined2 *)(puVar5 + 0x41));
  FUN_1010_4206(param_1,(int *)CONCAT22(unaff_SS,local_12),1);
  FUN_1010_4206(param_1,(int *)CONCAT22(unaff_SS,local_22 + 4),2);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_22 + 4));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12));
  _WSPRINTF(0x1000,local_86);
  FUN_1010_4206(param_1,(int *)CONCAT22(uVar7,puVar5 + 0x3d),3);
  iVar2 = 4;
  piVar10 = (int *)FUN_1000_37a6((undefined4 *)local_22,unaff_SS,local_86,unaff_SS);
  FUN_1010_4206(param_1,piVar10,iVar2);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_22));
  FUN_1000_677e();
  return;
}


