
/* ==== FUN_1018_dd44 @ 1018:dd44 ==== 
 * signature: undefined __stdcall16far FUN_1018_dd44(undefined4 param_1, int * param_2, int param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, int param_7, undefined2 param_8, undefined2 param_9, undefined2 param_10, undefined2 param_11)
 * body: 1018:dd44-1018:dee6;1018:dee8-1018:df22;1018:df24-1018:e113
 */

void __stdcall16far
FUN_1018_dd44(undefined4 param_1,int *param_2,int param_3,undefined2 param_4,undefined2 param_5,
             undefined2 param_6,int param_7,undefined2 param_8,undefined2 param_9,
             undefined2 param_10,undefined2 param_11)

{
  int *piVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  uint *puVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 *puVar8;
  undefined2 *puVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined1 local_88 [80];
  undefined1 local_38 [2];
  undefined2 local_36;
  undefined2 local_34;
  int local_2a;
  int local_28;
  int local_26;
  int local_24;
  int local_22;
  int local_20;
  int local_1e;
  int local_1c;
  undefined2 local_18;
  undefined2 local_16;
  long local_14;
  int local_10;
  undefined4 local_e;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  puVar2 = (undefined2 *)(*param_2 * 0x10 + param_7);
  local_6 = param_8;
  iVar12 = 0;
  iVar11 = 1;
  puVar8 = FUN_1000_4d1e((int)param_1,param_1._2_2_);
  FUN_1010_7c96((int)(undefined4 *)puVar8,(int)((ulong)puVar8 >> 0x10),iVar11,iVar12);
  uVar3 = GETDC(0x1010,*(undefined2 *)((int)param_1 + 0x14));
  local_14 = FUN_1008_2e34(uVar3);
  uVar7 = (undefined2)((ulong)local_14 >> 0x10);
  if (local_14 == 0) {
    local_4 = 0;
  }
  else {
    local_4 = *(undefined2 *)((int)local_14 + 4);
  }
  local_16 = local_4;
  puVar9 = FUN_1010_08d2(CONCAT22(*(undefined2 *)((int)param_1 + 0x22),
                                  *(undefined2 *)((int)param_1 + 0x20)),param_11,(int)local_14,uVar7
                         ,(int)param_1 + 0x28,param_1._2_2_,puVar2[1],*puVar2);
  *(undefined2 *)((int)param_1 + 0x24) = (undefined2 *)puVar9;
  *(undefined2 *)((int)param_1 + 0x26) = (int)((ulong)puVar9 >> 0x10);
  if (param_1._2_2_ == 0 && (int)param_1 + 0x28 == 0) {
    local_4 = 0;
  }
  else {
    local_4 = *(undefined2 *)((int)param_1 + 0x2c);
  }
  *(undefined2 *)((int)param_1 + 0x2e) = local_4;
  uVar7 = *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x24) + 4);
  GETOBJECT(0x1010,local_38,unaff_SS,0xe);
  if (*(int *)((int)param_1 + 0x26) == 0 && *(int *)((int)param_1 + 0x24) == 0) {
    local_6 = 0;
  }
  else {
    local_6 = *(int *)((int)*(undefined4 *)((int)param_1 + 0x24) + 4);
  }
  local_10 = local_6;
  uVar5 = local_16;
  uVar4 = CREATEANIMCONTEXT(0x1578,*(undefined2 *)((int)param_1 + 0x2e),local_34,local_36);
  *(undefined2 *)((int)param_1 + 0x30) = uVar4;
  local_4 = GETLASTWANIMERROR(0x1578,uVar5,uVar7);
  if (local_4 != 0) {
    _WSPRINTF(0x1578,local_88);
    FUN_1008_2060();
    FUN_1000_807e();
  }
  *(int *)((int)param_1 + 0x32) = param_3;
  local_8 = 0;
  if (0 < param_3) {
    local_e = (undefined2 *)CONCAT22(param_1._2_2_,(undefined2 *)((int)param_1 + 0x34));
    puVar6 = (uint *)((int *)param_2 + 1);
    local_18 = param_2._2_2_;
    do {
      uVar10 = FUN_1010_0d30(CONCAT22(*(undefined2 *)((int)param_1 + 0x22),
                                      *(undefined2 *)((int)param_1 + 0x20)),*puVar6);
      if ((int)uVar10 < 0) {
        local_a = 0;
      }
      else {
        uVar10 = FUN_1010_0d30(CONCAT22(*(undefined2 *)((int)param_1 + 0x22),
                                        *(undefined2 *)((int)param_1 + 0x20)),*puVar6);
        local_a = (int)uVar10;
      }
      uVar10 = FUN_1010_0da0(CONCAT22(*(undefined2 *)((int)param_1 + 0x22),
                                      *(undefined2 *)((int)param_1 + 0x20)),puVar6[1]);
      if ((int)uVar10 < 0) {
        local_6 = 0;
      }
      else {
        uVar10 = FUN_1010_0da0(CONCAT22(*(undefined2 *)((int)param_1 + 0x22),
                                        *(undefined2 *)((int)param_1 + 0x20)),puVar6[1]);
        local_6 = (int)uVar10;
      }
      uVar10 = FUN_1010_0da0(CONCAT22(*(undefined2 *)((int)param_1 + 0x22),
                                      *(undefined2 *)((int)param_1 + 0x20)),puVar6[3]);
      local_4 = (int)uVar10;
      local_2a = local_a;
      local_28 = local_6;
      uVar10 = FUN_1010_0d30(CONCAT22(*(undefined2 *)((int)param_1 + 0x22),
                                      *(undefined2 *)((int)param_1 + 0x20)),puVar6[2]);
      local_26 = (int)uVar10;
      local_24 = local_4;
      local_22 = local_2a;
      local_20 = local_28;
      local_1c = local_4;
      uVar7 = *(undefined2 *)((int)param_1 + 0x30);
      iVar11 = local_10;
      local_1e = local_26;
      uVar5 = CREATEANIMZONE(0x1010,local_4 - local_28,local_26 - local_2a,local_28,local_2a,
                             local_28,local_2a,local_10);
      *local_e = uVar5;
      local_4 = GETLASTWANIMERROR(iVar11,uVar7,0x1578);
      if (local_4 != 0) {
        _WSPRINTF(0x1578,local_88);
        FUN_1008_2060();
        FUN_1000_807e();
      }
      local_e = (undefined2 *)CONCAT22(local_e._2_2_,(undefined2 *)local_e + 1);
      puVar6 = puVar6 + 6;
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)((int)param_1 + 0x32));
  }
  *(undefined2 *)((int)param_1 + 0x40) = param_9;
  *(int *)((int)param_1 + 0x42) = param_7;
  *(undefined2 *)((int)param_1 + 0x44) = param_8;
  *(undefined2 *)((int)param_1 + 0x3a) = param_6;
  *(undefined2 *)((int)param_1 + 0x3c) = param_4;
  *(undefined2 *)((int)param_1 + 0x3e) = param_5;
  *(undefined2 *)((int)param_1 + 0x46) = param_10;
  piVar1 = (int *)((int)*(undefined4 *)((int)param_1 + 0x3c) + 0x18);
  *piVar1 = *piVar1 + 1;
  uVar7 = 0x1020;
  FUN_1020_06bc(param_1);
  iVar11 = *(int *)((int)param_1 + 0x3c);
  local_4 = *(undefined2 *)((int)param_1 + 0x3e);
  local_6 = iVar11;
  if (0 < *(int *)((int)param_1 + 0x3a)) {
    local_8 = 0;
    iVar12 = 0;
    do {
      if (*(int *)(iVar11 + 6) == 3) {
        uVar7 = 0x1018;
        FUN_1018_daa8((int)param_1,param_1._2_2_,local_16,local_14,iVar12);
      }
      if (*(int *)(iVar11 + 0xc) != -1) {
        uVar7 = 0x1018;
        FUN_1018_e23c(param_1,0,0,*(int *)(iVar11 + 0xc),iVar12);
      }
      iVar11 = iVar11 + 0x44;
      iVar12 = iVar12 + 1;
    } while (iVar12 < *(int *)((int)param_1 + 0x3a));
  }
  *(undefined2 *)((int)param_1 + 0x144) = 1;
  RELEASEDC(uVar7,*(undefined2 *)((int)local_14 + 4));
  puVar2 = (undefined2 *)((int)param_1 + 0x4a);
  iVar11 = param_1._2_2_;
  puVar8 = FUN_1000_4d1e((int)param_1,param_1._2_2_);
  FUN_1010_76a2((int)(undefined4 *)puVar8,(int)((ulong)puVar8 >> 0x10),puVar2,iVar11);
  SETTIMER(0x1010,0,0,*(undefined2 *)((int)param_1 + 0x4c),*(undefined2 *)((int)param_1 + 0x4e));
  return;
}


