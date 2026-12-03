
/* ==== FUN_1010_6b9e @ 1010:6b9e ==== 
 * signature: undefined __stdcall16far FUN_1010_6b9e(undefined4 * param_1)
 * body: 1010:6b9e-1010:6bda;1010:6bdc-1010:6c90;1010:6c92-1010:6cb0;1010:6cc6-1010:6cca;1010:6ccc-1010:6cd0;1010:6cd2-1010:6cd6;1010:6cd8-1010:6cdc;1010:6cde-1010:6cf2;1010:6cf4-1010:6d0a;1010:6d20-1010:6e06;1010:6e08-1010:6e92;1010:6e94-1010:6f1a;1010:6f1c-1010:7082
 */

void __stdcall16far FUN_1010_6b9e(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  int extraout_DX;
  undefined4 *puVar4;
  undefined2 *puVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined4 *puVar10;
  int *piVar11;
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
  
  puVar5 = local_36;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar1 = 0;
  }
  FUN_1000_675a();
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  *(int *)(puVar4 + 0x2f) = 3 - *(int *)(puVar4 + 0x2f);
  *(uint *)((int)puVar4 + 0xc2) = (uint)(*(int *)(puVar4 + 0x2d) != -0x639a);
  puVar10 = (undefined4 *)FUN_1000_b476(param_1);
  local_4 = (int)((ulong)puVar10 >> 0x10);
  local_32 = *(int *)((undefined4 *)puVar10 + 7);
  uStack_30 = *(undefined2 *)((int)(undefined4 *)puVar10 + 0x1e);
  local_28 = 0;
  local_2a = 0;
  local_a._2_2_ = *(undefined2 *)(local_32 + 0x42);
  *(undefined2 *)(local_32 + 0x42) = 0;
  puVar1 = (undefined2 *)((int)*puVar10 + 0x34);
  local_26 = param_1;
  (*(code *)*puVar1)(0x1000,puVar10);
  *(undefined2 *)(local_32 + 0x42) = local_a._2_2_;
  INVALIDATERECT(0x1000,1,0,0,*(undefined2 *)(puVar4 + 5));
  uVar8 = 0x1578;
  UPDATEWINDOW(0x1578,*(undefined2 *)(puVar4 + 5));
  if (*(int *)((int)puVar4 + 0xc2) != 0) {
    puVar6 = puVar4 + 0x31;
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      puVar10 = puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 2);
      *(undefined2 *)puVar10 = 0;
    }
    *(undefined2 *)(puVar4 + 0x30) = 0;
    *(undefined2 *)((int)puVar4 + 0xbe) = 0;
  }
  if (*(int *)((int)puVar4 + 0xc2) == 0) {
    uVar3 = *(undefined2 *)((int)puVar4 + 0xb6);
  }
  else {
    uVar3 = *(undefined2 *)(puVar4 + 0x2d);
  }
  if (*(int *)((int)puVar4 + 0x10a) == 0) {
    uVar9 = 0x1010;
    switch(uVar3) {
    case 0x9c66:
    case 0x9c67:
    case 0x9c6c:
    case 0x9c6d:
      uVar3 = 0x9c67;
      uVar8 = 0x1010;
      break;
    case 0x9c68:
      uVar3 = 0x9c68;
      uVar8 = uVar9;
      break;
    case 0x9c69:
    case 0x9c6e:
    case 0x9c6f:
      uVar3 = 0x9c69;
      uVar8 = 0x1010;
      break;
    case 0x9c6a:
      uVar3 = 0x9c6a;
      uVar8 = uVar9;
      break;
    case 0x9c6b:
      uVar3 = 0x9c6b;
      uVar8 = uVar9;
    }
    if (*(int *)((int)puVar4 + 0xc2) == 0) {
      *(undefined2 *)((int)puVar4 + 0xb6) = uVar3;
    }
    else {
      *(undefined2 *)(puVar4 + 0x2d) = uVar3;
    }
  }
  switch(uVar3) {
  case 0x9c66:
    uVar8 = 0x1008;
    iVar2 = extraout_DX;
    local_6 = (undefined2 *)FUN_1008_8694(0x156);
    local_4 = iVar2;
    if (iVar2 != 0 || local_6 != (undefined2 *)0x0) {
      uVar8 = 0x1020;
      local_a = (undefined4 *)FUN_1020_15d8(local_6,iVar2);
      goto LAB_1010_6d28;
    }
    break;
  case 0x9c67:
    puVar6 = puVar4 + 0x31;
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      puVar10 = puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 2);
      *(undefined2 *)puVar10 = 0;
    }
    *(undefined2 *)(puVar4 + 0x30) = 0;
    *(undefined2 *)((int)puVar4 + 0xbe) = 0;
    uVar8 = 0x1008;
    iVar2 = extraout_DX;
    local_6 = (undefined2 *)FUN_1008_8694(0x310);
    local_4 = iVar2;
    if (iVar2 != 0 || local_6 != (undefined2 *)0x0) {
      uVar8 = 0x1018;
      local_a = (undefined4 *)FUN_1018_098c(local_6,iVar2);
      goto LAB_1010_6d28;
    }
    break;
  case 0x9c68:
    uVar8 = 0x1008;
    iVar2 = extraout_DX;
    local_6 = (undefined2 *)FUN_1008_8694(0x716);
    local_4 = iVar2;
    if (iVar2 != 0 || local_6 != (undefined2 *)0x0) {
      uVar8 = 0x1010;
      local_a = (undefined4 *)FUN_1010_bd36(local_6,iVar2);
      goto LAB_1010_6d28;
    }
    break;
  case 0x9c69:
    uVar8 = 0x1008;
    iVar2 = extraout_DX;
    local_6 = (undefined2 *)FUN_1008_8694(0x818);
    local_4 = iVar2;
    if (iVar2 != 0 || local_6 != (undefined2 *)0x0) {
      uVar8 = 0x1018;
      local_a = (undefined4 *)FUN_1018_bbde(local_6,iVar2);
      goto LAB_1010_6d28;
    }
    break;
  case 0x9c6a:
    uVar8 = 0x1008;
    iVar2 = extraout_DX;
    local_6 = (undefined2 *)FUN_1008_8694(0x34a);
    local_4 = iVar2;
    if (iVar2 != 0 || local_6 != (undefined2 *)0x0) {
      uVar8 = 0x1018;
      local_a = (undefined4 *)FUN_1018_4e4a(local_6,iVar2);
      goto LAB_1010_6d28;
    }
    break;
  case 0x9c6b:
    puVar6 = puVar4 + 0x31;
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      puVar10 = puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 2);
      *(undefined2 *)puVar10 = 0;
    }
    *(undefined2 *)(puVar4 + 0x30) = 0;
    *(undefined2 *)((int)puVar4 + 0xbe) = 0;
    uVar8 = 0x1008;
    iVar2 = extraout_DX;
    local_6 = (undefined2 *)FUN_1008_8694(0x152);
    local_4 = iVar2;
    if (iVar2 != 0 || local_6 != (undefined2 *)0x0) {
      uVar8 = 0x1020;
      local_a = (undefined4 *)FUN_1020_18be(local_6,iVar2);
      goto LAB_1010_6d28;
    }
    break;
  case 0x9c6c:
    uVar8 = 0x1008;
    iVar2 = extraout_DX;
    local_6 = (undefined2 *)FUN_1008_8694(0x158);
    local_4 = iVar2;
    if (iVar2 != 0 || local_6 != (undefined2 *)0x0) {
      uVar8 = 0x1020;
      local_a = (undefined4 *)FUN_1020_9afe(local_6,iVar2);
      goto LAB_1010_6d28;
    }
    break;
  case 0x9c6d:
    uVar8 = 0x1008;
    iVar2 = extraout_DX;
    local_6 = (undefined2 *)FUN_1008_8694(0x14a);
    local_4 = iVar2;
    if (iVar2 != 0 || local_6 != (undefined2 *)0x0) {
      uVar8 = 0x1020;
      local_a = (undefined4 *)FUN_1020_a2d8(local_6,iVar2);
      goto LAB_1010_6d28;
    }
    break;
  case 0x9c6e:
    uVar8 = 0x1008;
    iVar2 = extraout_DX;
    local_6 = (undefined2 *)FUN_1008_8694(0x158);
    local_4 = iVar2;
    if (iVar2 != 0 || local_6 != (undefined2 *)0x0) {
      uVar8 = 0x1020;
      local_a = (undefined4 *)FUN_1020_9d9c(local_6,iVar2);
      goto LAB_1010_6d28;
    }
    break;
  case 0x9c6f:
    uVar8 = 0x1008;
    iVar2 = extraout_DX;
    local_6 = (undefined2 *)FUN_1008_8694(0x14a);
    local_4 = iVar2;
    if (iVar2 != 0 || local_6 != (undefined2 *)0x0) {
      uVar8 = 0x1020;
      local_a = (undefined4 *)FUN_1020_a03a(local_6,iVar2);
      goto LAB_1010_6d28;
    }
  }
  local_a = (undefined4 *)0x0;
LAB_1010_6d28:
  if (local_a._2_2_ == 0 && (undefined4 *)local_a == (undefined4 *)0x0) {
    uVar8 = 0x1010;
    FUN_1010_0d1c();
  }
  local_22[0] = 0;
  local_22[1] = 0;
  local_22[2] = 0;
  local_22[3] = 0;
  puVar1 = (undefined2 *)((int)*local_a + 0x30);
  iVar2 = (*(code *)*puVar1)(uVar8,(undefined4 *)local_a,(int)((ulong)local_a >> 0x10),local_36);
  if (iVar2 == 0) {
    local_4 = local_a._2_2_;
    if (local_a._2_2_ != 0 || (undefined4 *)local_a != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*local_a + 4);
      (*(code *)*puVar1)(uVar8,(undefined4 *)local_a,local_a._2_2_,1);
    }
    FUN_1010_0d1c();
  }
  *(undefined2 *)((int)puVar4 + 0x212) = 1;
  FUN_1000_b488(param_1,1,(undefined4 *)local_a,local_a._2_2_);
  puVar1 = (undefined2 *)((int)*param_1 + 0x78);
  (*(code *)*puVar1)(0x1000,param_1,1);
  FUN_1010_7084((int)puVar4,uVar7);
  FUN_1000_367a(local_12,unaff_SS);
  FUN_1000_367a(local_22 + 4,unaff_SS);
  if (*(int *)((int)puVar4 + 0x106) == -0x6356) {
    uVar8 = 0x9cac;
  }
  else {
    uVar8 = *(undefined2 *)((int)puVar4 + 0x106);
  }
  FUN_1000_6264(local_12,unaff_SS,uVar8);
  FUN_1000_6264(local_22 + 4,unaff_SS,*(undefined2 *)(puVar4 + 0x41));
  FUN_1010_661c(param_1,(int *)CONCAT22(unaff_SS,local_12),1);
  FUN_1010_661c(param_1,(int *)CONCAT22(unaff_SS,local_22 + 4),2);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_22 + 4));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12));
  _WSPRINTF(0x1000,local_86);
  FUN_1010_661c(param_1,(int *)CONCAT22(uVar7,puVar4 + 0x3d),3);
  iVar2 = 4;
  piVar11 = (int *)FUN_1000_37a6((undefined4 *)local_22,unaff_SS,local_86,unaff_SS);
  FUN_1010_661c(param_1,piVar11,iVar2);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_22));
  FUN_1000_676c();
  return;
}


