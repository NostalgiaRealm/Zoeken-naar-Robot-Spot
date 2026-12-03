
/* ==== FUN_1008_cdd4 @ 1008:cdd4 ==== 
 * signature: undefined __stdcall16far FUN_1008_cdd4(undefined4 param_1, int param_2, undefined2 param_3, int param_4, int param_5, undefined4 * param_6, undefined2 param_7)
 * body: 1008:cdd4-1008:d686
 */

void __stdcall16far
FUN_1008_cdd4(undefined4 param_1,int param_2,undefined2 param_3,int param_4,int param_5,
             undefined4 *param_6,undefined2 param_7)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  int unaff_SS;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined2 local_1c0 [2];
  int local_1bc;
  undefined2 local_1ba;
  undefined1 local_190 [64];
  undefined1 local_150 [96];
  undefined1 local_f0 [30];
  undefined1 local_d2 [30];
  undefined1 local_b4 [30];
  int local_96;
  int local_94;
  int local_92;
  int local_90;
  int local_8e;
  int local_8c;
  int local_8a;
  int local_88;
  int local_86;
  int local_84;
  int local_82;
  int local_80;
  int local_7e;
  int local_7c;
  int local_7a;
  int local_78;
  int local_76;
  int local_74;
  int local_72;
  int local_70;
  int local_6e [4];
  int local_66 [4];
  int local_5e [4];
  int local_56;
  int local_54;
  int local_52;
  int local_50;
  int local_4e;
  int local_4c;
  int local_4a;
  int local_48;
  undefined2 local_46;
  undefined2 local_44;
  undefined2 local_42;
  undefined1 local_40 [4];
  undefined1 local_3c [2];
  undefined4 local_3a;
  undefined4 local_36;
  undefined2 local_32;
  int local_30;
  int local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined4 local_24;
  int local_20;
  int local_1e;
  int iStack_1c;
  int local_1a;
  undefined2 local_18;
  undefined2 local_16;
  int local_14;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  puVar9 = FUN_1000_237e((int)param_1,param_1._2_2_);
  local_e._2_2_ = (undefined2)((ulong)puVar9 >> 0x10);
  puVar2 = (undefined4 *)puVar9;
  uVar10 = FUN_1008_b35c((int)puVar2,local_e._2_2_,*(int *)(param_6 + 2),1);
  uVar8 = local_e._2_2_;
  iStack_1c = (int)((ulong)uVar10 >> 0x10);
  local_1e = (int)uVar10;
  uVar10 = FUN_1008_b35c((int)puVar2,local_e._2_2_,*(int *)(param_6 + 2),0);
  local_6._2_2_ = (int)((ulong)uVar10 >> 0x10);
  local_6._0_2_ = (int)uVar10;
  local_a = FUN_1008_b394((undefined4 *)CONCAT22(uVar8,puVar2));
  local_24._2_2_ = 0;
  local_24._0_2_ = 0;
  local_24 = 0;
  local_18 = *(undefined2 *)((int)param_1 + 0x1c);
  local_16 = *(undefined2 *)((int)param_1 + 0x1e);
  if (iStack_1c == 0 && local_1e == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(local_1e + 4);
  }
  if (iVar6 != 0) {
    puVar1 = (undefined2 *)((int)*param_6 + 0x30);
    local_24 = (*(code *)*puVar1)(0x1008,param_6,param_7,local_1e,iStack_1c);
  }
  local_36 = GETTEXTEXTENT(0x1008,5,0xd95c,0x1008);
  puVar1 = (undefined2 *)((int)*param_6 + 0x38);
  local_e = (*(code *)*puVar1)(0x1190,param_6,param_7,local_a);
  local_32 = FUN_1008_455a((undefined4 *)CONCAT22(param_7,param_6),1);
  local_2e = MULDIV(0x1008,0x22,2);
  local_26 = MULDIV(0x1190,0x22,10);
  local_28 = MULDIV(0x1190,0x22,0x12);
  local_2a = MULDIV(0x1190,0x22,0x18);
  local_2c = MULDIV(0x1190,0x22,0x1c);
  local_30 = MULDIV(0x1190,0x22,0x20);
  FUN_1000_0e00(local_5e,unaff_SS);
  FUN_1000_0e00(local_66,unaff_SS);
  FUN_1000_0e00(local_6e,unaff_SS);
  FUN_1000_3a28(local_5e,unaff_SS,41000);
  FUN_1000_3a28(local_66,unaff_SS,0xa029);
  FUN_1000_3a28(local_6e,unaff_SS,0xa02a);
  local_20 = FUN_1008_c8fc(CONCAT22(local_16,local_18));
  uVar10 = local_a;
  local_3a = CONCAT22(local_3a._2_2_,(undefined2)local_3a);
  if ((param_5 == 0) && (local_3a = CONCAT22(local_3a._2_2_,(undefined2)local_3a), local_20 != 0)) {
    if (local_6._2_2_ == 0 && (int)local_6 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)((int)local_6 + 4);
    }
    uVar10 = local_36;
    if (iVar6 != 0) {
      puVar1 = (undefined2 *)((int)*param_6 + 0x30);
      (*(code *)*puVar1)(0x1008,param_6,param_7,(int)local_6,local_6._2_2_);
      uVar10 = local_36;
    }
    local_36._2_2_ = (int)((ulong)uVar10 >> 0x10);
    local_6._2_2_ = local_36._2_2_ * 0x14 + param_2;
    local_42 = 0;
    local_46 = 0xda2e;
    local_44 = 0x1008;
    local_36 = uVar10;
    uVar3 = CREATESOLIDBRUSH(0x1008,0);
    FUN_1008_4d28((int)&local_46,unaff_SS,uVar3);
    local_12 = FUN_1008_441c((undefined4 *)CONCAT22(param_7,param_6),(int)&local_46,unaff_SS);
    local_56 = local_2e;
    local_54 = param_2;
    local_52 = local_30;
    local_50 = local_6._2_2_;
    local_14 = (int)local_36 / 2;
    local_1a = ((local_30 - local_2e) - local_14) / (int)local_36;
    if (local_20 < local_1a) {
      local_1a = local_20;
    }
    local_6._2_2_ = local_1a * (int)local_36 + local_14;
    INFLATERECT(0x1008,-local_36._2_2_,((local_6._2_2_ - local_30) + local_2e) / 2,&local_56);
    local_56 = local_56 + local_14;
    local_50 = local_50 - local_36._2_2_;
    local_a._2_2_ = (int)((int)local_36 + ((int)local_36 >> 0xf & 7U)) >> 3;
    local_a._0_2_ = 100;
    for (iVar6 = 100; 0 < iVar6; iVar6 = iVar6 + -10) {
      iVar4 = MULDIV(0x1190,100,iVar6);
      local_6._2_2_ = -(iVar4 - local_50);
      RECTANGLE(0x1190,local_6._2_2_ + 1,local_a._2_2_ + local_56,local_6._2_2_,local_56);
      local_4e = local_56 - local_14;
      local_4c = local_6._2_2_;
      local_4a = local_56;
      local_48 = local_50;
      _WSPRINTF(0x1190,local_40);
      local_6._0_2_ = LSTRLEN(0x1190,local_40);
      uVar10 = GETTEXTEXTENT(0x1190,(int)local_6,local_40,unaff_SS);
      local_4c = local_4c - (int)((ulong)uVar10 >> 0x10) / 2;
      local_3a = uVar10;
      uVar8 = LSTRLEN(0x1190,local_40);
      puVar1 = (undefined2 *)((int)*param_6 + 0x68);
      (*(code *)*puVar1)(0x1190,param_6,param_7,0,0,uVar8);
    }
    RECTANGLE(0x1190,local_50,local_56 + 1,local_54,local_56);
    RECTANGLE(0x1190,local_50,local_52,local_50 + -1,local_56);
    iVar6 = ((int)((int)local_36 + ((int)local_36 >> 0xf & 3U)) >> 2) + local_56;
    local_a._0_2_ = 0;
    uVar10 = local_12;
    while( true ) {
      local_12._2_2_ = (int)((ulong)uVar10 >> 0x10);
      local_12._0_2_ = (int)uVar10;
      if (local_1a <= (int)local_a) break;
      local_12 = uVar10;
      iVar4 = FUN_1008_c964(CONCAT22(local_16,local_18),(undefined2 *)CONCAT22(unaff_SS,local_1c0),
                            (int)local_a);
      uVar10 = local_12;
      if (iVar4 != 0) {
        if (local_1bc == 0) {
          local_a._2_2_ = 0;
        }
        else {
          local_a._2_2_ = MULDIV(0x1008,local_1bc,local_1ba);
          uVar10 = local_12;
        }
        local_12._2_2_ = (int)((ulong)uVar10 >> 0x10);
        local_12._0_2_ = (int)uVar10;
        FUN_1008_441c((undefined4 *)CONCAT22(param_7,param_6),(int)local_12,local_12._2_2_);
        local_12 = uVar10;
        uVar7 = 0x1008;
        FUN_1008_4d92((int)&local_46,unaff_SS);
        iVar4 = ((int)local_a % 5) * 4;
        uVar8 = *(undefined2 *)(iVar4 + 0xb4);
        uVar5 = *(undefined2 *)(iVar4 + 0xb6);
        local_6 = CONCAT22(uVar5,uVar8);
        if (*(int *)(param_6 + 2) == 0) {
          uVar7 = 0x1190;
          local_6 = GETNEARESTCOLOR(0x1008,uVar8,uVar5);
          uVar8 = (undefined2)local_6;
        }
        uVar3 = CREATESOLIDBRUSH(uVar7,uVar8);
        FUN_1008_4d28((int)&local_46,unaff_SS,uVar3);
        uVar10 = FUN_1008_441c((undefined4 *)CONCAT22(param_7,param_6),(int)&local_46,unaff_SS);
        local_94 = local_50 - local_a._2_2_;
        local_96 = (int)local_36 / 2 + iVar6;
        local_8e = (int)local_36 / 5;
        local_82 = local_8e + iVar6;
        local_90 = local_94 - local_36._2_2_ / 2;
        local_92 = local_96 + local_8e;
        local_88 = local_50 + -1;
        local_8e = local_8e + local_96;
        local_8c = -(local_36._2_2_ / 2 - local_88);
        local_8a = local_96;
        local_86 = iVar6;
        local_84 = local_94;
        local_80 = local_90;
        local_7e = local_92;
        local_7c = local_90;
        local_7a = local_96;
        local_78 = local_94;
        local_12 = uVar10;
        RECTANGLE(0x1008,local_88,local_96,local_94,iVar6);
        iVar4 = FUN_1008_45a0((undefined4 *)CONCAT22(param_7,param_6),2);
        local_6._2_2_ = iVar4;
        FUN_1008_441c((undefined4 *)CONCAT22(param_7,param_6),(int)local_12,local_12._2_2_);
        FUN_1008_4d92((int)&local_46,unaff_SS);
        uVar3 = CREATESOLIDBRUSH(0x1008,0xc0c0);
        FUN_1008_4d28((int)&local_46,unaff_SS,uVar3);
        uVar10 = FUN_1008_441c((undefined4 *)CONCAT22(param_7,param_6),(int)&local_46,unaff_SS);
        local_12 = uVar10;
        POLYGON(0x1008,4,&local_86,unaff_SS);
        FUN_1008_441c((undefined4 *)CONCAT22(param_7,param_6),(int)local_12,local_12._2_2_);
        FUN_1008_4d92((int)&local_46,unaff_SS);
        uVar3 = CREATESOLIDBRUSH(0x1008,0x8080);
        FUN_1008_4d28((int)&local_46,unaff_SS,uVar3);
        uVar10 = FUN_1008_441c((undefined4 *)CONCAT22(param_7,param_6),(int)&local_46,unaff_SS);
        local_12 = uVar10;
        POLYGON(0x1008,4,&local_96,unaff_SS);
        FUN_1008_45a0((undefined4 *)CONCAT22(param_7,param_6),local_6._2_2_);
        local_4a = (int)local_36 + iVar6;
        local_4c = local_50;
        local_48 = local_50 + local_36._2_2_;
        local_4e = iVar6;
        _WSPRINTF(0x1008,local_3c);
        uVar8 = LSTRLEN(0x1190,local_3c);
        puVar1 = (undefined2 *)((int)*param_6 + 0x68);
        (*(code *)*puVar1)(0x1190,param_6,param_7,0,0,uVar8);
        uVar10 = local_12;
      }
      iVar6 = iVar6 + (int)local_36;
      local_a._0_2_ = (int)local_a + 1;
    }
    FUN_1008_441c((undefined4 *)CONCAT22(param_7,param_6),(int)local_12,local_12._2_2_);
    local_12 = uVar10;
    param_2 = param_2 + local_36._2_2_ * 0x14;
    FUN_1008_4dba(&local_46,unaff_SS);
    uVar10 = CONCAT22(local_a._2_2_,(int)local_a);
  }
  local_a._2_2_ = (int)((ulong)uVar10 >> 0x10);
  uVar8 = 0x1008;
  if (iStack_1c == 0 && local_1e == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(local_1e + 4);
  }
  if (iVar6 != 0) {
    puVar1 = (undefined2 *)((int)*param_6 + 0x30);
    local_a = uVar10;
    (*(code *)*puVar1)(0x1008,param_6,param_7,local_1e,iStack_1c);
  }
  iVar6 = param_4 + -0x14;
  if (local_20 < param_4 + -0x14) {
    iVar6 = local_20;
  }
  local_a._0_2_ = param_5 + -0x14;
  if ((int)local_a < 0) {
    local_a._0_2_ = 0;
  }
  local_6 = CONCAT22(param_2,(int)local_6);
  uVar10 = local_36;
  while( true ) {
    local_36 = uVar10;
    if (iVar6 <= (int)local_a) break;
    uVar8 = 0x1008;
    iVar4 = FUN_1008_c964(CONCAT22(local_16,local_18),(undefined2 *)CONCAT22(unaff_SS,local_1c0),
                          (int)local_a);
    uVar10 = local_36;
    if (iVar4 != 0) {
      _WSPRINTF(0x1008,local_b4);
      _WSPRINTF(0x1190,local_d2);
      _WSPRINTF(0x1190,local_f0);
      local_70 = local_36._2_2_ + param_2;
      local_76 = local_2e;
      local_72 = local_26;
      local_74 = param_2;
      uVar8 = LSTRLEN(0x1190,local_150);
      iVar4 = (int)*param_6;
      (*(code *)*(undefined2 *)(iVar4 + 0x68))(0x1190,param_6,param_7,0,0,uVar8);
      local_76 = local_26;
      local_72 = local_28;
      uVar8 = LSTRLEN(0x1190,local_190);
      (*(code *)*(undefined2 *)(iVar4 + 0x68))(0x1190,param_6,param_7,0,0,uVar8);
      local_76 = local_28;
      local_72 = local_2a;
      uVar8 = LSTRLEN(0x1190,local_b4);
      (*(code *)*(undefined2 *)(iVar4 + 0x68))(0x1190,param_6,param_7,0,0,uVar8);
      local_76 = local_2a;
      local_72 = local_2c;
      uVar8 = LSTRLEN(0x1190,local_d2);
      (*(code *)*(undefined2 *)(iVar4 + 0x68))(0x1190,param_6,param_7,0,0,uVar8);
      local_76 = local_2c;
      local_72 = local_30;
      uVar8 = 0x1190;
      uVar5 = LSTRLEN(0x1190,local_f0);
      (*(code *)*(undefined2 *)(iVar4 + 0x68))(0x1190,param_6,param_7,0,0,uVar5);
      uVar10 = local_36;
    }
    local_36._2_2_ = (int)((ulong)uVar10 >> 0x10);
    param_2 = param_2 + local_36._2_2_;
    local_a._0_2_ = (int)local_a + 1;
  }
  if (local_24 != 0) {
    puVar1 = (undefined2 *)((int)*param_6 + 0x30);
    (*(code *)*puVar1)(uVar8,param_6,param_7,local_24);
  }
  puVar1 = (undefined2 *)((int)*param_6 + 0x38);
  (*(code *)*puVar1)(uVar8,param_6,param_7,local_e);
  FUN_1008_455a((undefined4 *)CONCAT22(param_7,param_6),local_32);
  FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_6e));
  FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_66));
  FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_5e));
  return;
}


