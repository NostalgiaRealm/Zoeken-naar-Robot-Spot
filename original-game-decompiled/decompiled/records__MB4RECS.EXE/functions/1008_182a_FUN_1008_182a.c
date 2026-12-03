
/* ==== FUN_1008_182a @ 1008:182a ==== 
 * signature: undefined __stdcall16far FUN_1008_182a(undefined4 * param_1)
 * body: 1008:182a-1008:1c6e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1008_182a(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int unaff_SS;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined1 local_d4 [80];
  undefined4 local_84;
  undefined2 local_70;
  int local_5c [3];
  int local_56;
  uint local_54;
  undefined1 local_44 [8];
  undefined2 local_3c;
  int local_3a;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined4 local_32;
  undefined2 local_2c;
  undefined2 local_2a;
  int local_28;
  undefined2 local_26;
  int local_20;
  undefined2 local_1e;
  int local_18;
  undefined2 local_16;
  int local_14;
  int local_10 [2];
  int local_c;
  undefined4 local_a;
  uint local_6;
  int local_4;
  
  FUN_1008_1c70((undefined4 *)local_5c,unaff_SS);
  puVar1 = (undefined2 *)((int)*param_1 + 0x9c);
  iVar2 = (*(code *)*puVar1)(0x1008,param_1,local_5c);
  if (iVar2 != 0) {
    FUN_1008_4026((undefined2 *)&local_32,unaff_SS);
    uVar7 = *(undefined4 *)((int)local_5c._0_4_ + 0x28);
    FUN_1008_407e(&local_32,unaff_SS,*(uint *)((int)uVar7 + 10));
    local_2a = 1;
    puVar1 = (undefined2 *)((int)*param_1 + 0xa0);
    (*(code *)*puVar1)(0x1008,param_1,local_5c);
    FUN_1000_33b0((undefined2 *)&local_84,unaff_SS);
    local_84._0_2_ = 0xe79c;
    local_84._2_2_ = 0x1008;
    FUN_1000_3420(&local_84,unaff_SS,(int)(undefined4 *)param_1,param_1._2_2_,0x7802,0);
    DAT_1010_0430 = 0;
    FUN_1000_0e1e((undefined4 *)&local_18,unaff_SS,
                  (int *)(*(int *)((undefined4 *)param_1 + 7) + 0x14),
                  *(undefined2 *)((int)(undefined4 *)param_1 + 0x1e));
    uVar10 = local_70;
    SETDLGITEMTEXT(0x1000,local_18,local_16,0xc9);
    uVar7 = *(undefined4 *)((int)local_5c._0_4_ + 0x28);
    uVar7 = GLOBALLOCK(0x1190,*(undefined2 *)((int)uVar7 + 8),uVar10);
    local_4 = (int)((ulong)uVar7 >> 0x10);
    FUN_1000_0f2c((undefined4 *)&local_20,unaff_SS,(char *)((int)uVar7 + *(int *)((int)uVar7 + 2)),
                  local_4);
    uVar10 = local_70;
    SETDLGITEMTEXT(0x1000,local_20,local_1e,0xca);
    FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_20));
    FUN_1000_0e00(&local_28,unaff_SS);
    uVar7 = *(undefined4 *)((int)local_5c._0_4_ + 0x28);
    uVar7 = GLOBALLOCK(0x1000,*(undefined2 *)((int)uVar7 + 8),uVar10);
    local_4 = (int)((ulong)uVar7 >> 0x10);
    FUN_1000_0f2c((undefined4 *)&local_20,unaff_SS,(char *)((int)uVar7 + *(int *)((int)uVar7 + 4)),
                  local_4);
    FUN_1000_b772(local_20,local_1e,0xf040,&local_28,unaff_SS);
    FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_20));
    SETDLGITEMTEXT(0x1000,local_28,local_26,0xcb);
    SHOWWINDOW(0x1190,5);
    FUN_1008_4242(&local_32,unaff_SS,0x169c,0x1008);
    uVar10 = local_70;
    if (0x1f < local_14) {
      FUN_1000_119e((undefined4 *)CONCAT22(unaff_SS,&local_18),0x1f);
      uVar10 = local_70;
    }
    local_3c = 10;
    local_3a = local_18;
    local_38 = local_16;
    local_34 = 0;
    local_36 = 0;
    iVar2 = FUN_1008_418c((undefined4 *)CONCAT22(unaff_SS,&local_32),(int)&local_3c,unaff_SS);
    if (iVar2 == -1) {
      FUN_1000_adae(0xffff,0,0xf106);
    }
    else {
      if (DAT_1010_049c == 0 && DAT_1010_049a == (int *)0x0) {
        uVar7 = 0;
      }
      else {
        local_4 = DAT_1010_049a[1];
        local_c = DAT_1010_049c;
        uVar7 = (*(code *)*(undefined2 *)(*_DAT_1010_049a + 0x6c))
                          (0x1008,DAT_1010_049a,DAT_1010_049c,uVar10);
      }
      local_a._2_2_ = (int)((ulong)uVar7 >> 0x10);
      local_a._0_2_ = (int)uVar7;
      uVar10 = *(undefined2 *)((int)local_a + 0x14);
      uVar6 = 0x1190;
      local_a = uVar7;
      ENABLEWINDOW(0x1008,0);
      uVar4 = SUB42(local_5c._0_4_,2);
      iVar2 = (int)local_5c._0_4_;
      local_6 = *(uint *)((int)*(undefined4 *)(iVar2 + 0x28) + 0x12);
      uVar5 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0x28) >> 0x10);
      iVar3 = (int)*(undefined4 *)(iVar2 + 0x28);
      local_54 = *(uint *)(iVar3 + 0x10);
      if (local_6 < *(uint *)(iVar3 + 0x14)) {
        local_6 = *(uint *)((int)*(undefined4 *)(iVar2 + 0x28) + 0x14);
      }
      if (*(uint *)((int)*(undefined4 *)(iVar2 + 0x28) + 0x16) < local_6) {
        local_6 = *(uint *)((int)*(undefined4 *)(iVar2 + 0x28) + 0x16);
      }
      if (local_54 < *(uint *)((int)*(undefined4 *)(iVar2 + 0x28) + 0x14)) {
        local_54 = *(uint *)((int)*(undefined4 *)(iVar2 + 0x28) + 0x14);
      }
      if (*(uint *)((int)*(undefined4 *)(iVar2 + 0x28) + 0x16) < local_54) {
        local_54 = *(uint *)((int)*(undefined4 *)(iVar2 + 0x28) + 0x16);
      }
      if (local_6 < local_54) {
        local_a._2_2_ = -1;
      }
      else {
        local_a._2_2_ = 1;
      }
      if (local_6 != 0xffff) {
        local_6 = local_6 + local_a._2_2_;
      }
      local_4 = 0;
      while (((local_4 == 0 && (local_6 != local_54)) &&
             (puVar1 = (undefined2 *)((int)*param_1 + 0x88),
             (*(code *)*puVar1)(uVar6,param_1,local_5c), local_56 != 0))) {
        uVar5 = GETDEVICECAPS(uVar6,10);
        uVar9 = 0;
        uVar8 = 0;
        uVar4 = local_2c;
        uVar6 = GETDEVICECAPS(0x1190,8);
        SETRECT(0x1190,uVar5,uVar6,uVar4,uVar8,uVar9);
        DPTOLP(0x1190,2,local_44,unaff_SS);
        FUN_1000_0e00(local_10,unaff_SS);
        FUN_1000_3a28(local_10,unaff_SS,0xf043);
        _WSPRINTF(0x1000,local_d4);
        SETDLGITEMTEXT(0x1190,local_d4,unaff_SS,0xcc);
        FUN_1008_41e8();
        puVar1 = (undefined2 *)((int)*param_1 + 0xa4);
        (*(code *)*puVar1)(0x1008,param_1,local_5c);
        iVar2 = FUN_1008_4208();
        if (iVar2 < 0) {
          local_4 = 1;
        }
        uVar6 = 0x1000;
        FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_10));
        local_54 = local_54 + local_a._2_2_;
      }
      if (local_4 == 0) {
        uVar6 = 0x1008;
        FUN_1008_4284();
      }
      if (DAT_1010_049c == 0 && DAT_1010_049a == (int *)0x0) {
        local_a = 0;
      }
      else {
        local_4 = DAT_1010_049a[1];
        local_c = DAT_1010_049c;
        local_a = (*(code *)*(undefined2 *)(*_DAT_1010_049a + 0x6c))
                            (uVar6,DAT_1010_049a,DAT_1010_049c,uVar10);
      }
      ENABLEWINDOW(uVar6,1);
      puVar1 = (undefined2 *)((int)*param_1 + 0xa8);
      (*(code *)*puVar1)(0x1190,param_1,local_5c);
      FUN_1000_1a6c((undefined4 *)CONCAT22(unaff_SS,&local_84));
    }
    FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_28));
    FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_18));
    FUN_1000_33ec((undefined2 *)&local_84,unaff_SS);
    FUN_1008_410a(&local_32,unaff_SS);
  }
  FUN_1008_1cfc((int *)CONCAT22(unaff_SS,local_5c));
  return;
}


