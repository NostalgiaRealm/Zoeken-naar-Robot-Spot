
/* ==== FUN_1018_0144 @ 1018:0144 ==== 
 * signature: undefined __stdcall16far FUN_1018_0144(undefined4 param_1, int param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1018:0144-1018:01a0;1018:01a2-1018:0350;1018:0352-1018:03e6;1018:03e8-1018:0606
 */

void __stdcall16far FUN_1018_0144(long param_1,int param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  int *piVar11;
  undefined4 uVar12;
  char local_92 [80];
  int local_42;
  int local_40;
  int local_3e;
  int local_3c;
  int local_3a;
  undefined2 local_38;
  undefined2 local_36;
  int local_32;
  int local_30;
  int local_2e;
  int local_2c;
  int local_2a;
  undefined2 local_28;
  undefined2 local_26;
  int local_22;
  int local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  undefined4 local_16;
  undefined2 local_12;
  undefined2 local_10;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  FUN_1000_367a(&local_2a,unaff_SS);
  uVar10 = 0x1000;
  FUN_1000_367a(&local_3a,unaff_SS);
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  iVar8 = (int)param_1;
  if (*(int *)(iVar8 + 0x1b4) == 0) {
    local_22 = 0;
    local_20 = 0;
    local_1e = 0;
    local_1c = 0;
    FUN_1000_c44e((undefined4 *)(iVar8 + 0x160),uVar9,0x802b,iVar8,uVar9,&local_22,unaff_SS,0,0x4000
                 );
    if (param_1 == 0xfeae) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(undefined2 *)(iVar8 + 0x156);
    }
    uVar10 = 0x1578;
    SENDMESSAGE(0x1000,1,0,uVar6,0x30);
  }
  puVar1 = (undefined2 *)((int)*param_3 + 0x30);
  local_e = (*(code *)*puVar1)(uVar10,param_3,param_4,iVar8 + 0x152,uVar9);
  piVar11 = FUN_1020_222c(*(int *)(iVar8 + 0x1c),*(undefined2 *)(iVar8 + 0x1e),
                          *(int *)(iVar8 + 0x1ea),*(int *)(iVar8 + 0x1e8),*(uint *)(iVar8 + 0x1e6),
                          param_3,param_4,&local_22,unaff_SS);
  local_1a = *piVar11;
  local_18 = ((int *)piVar11)[1];
  uVar12 = FUN_1010_0d30(CONCAT22(*(undefined2 *)(iVar8 + 0x22),*(undefined2 *)(iVar8 + 0x20)),
                         *(uint *)0x6426);
  iVar2 = (int)uVar12;
  uVar12 = FUN_1010_0da0(CONCAT22(*(undefined2 *)(iVar8 + 0x22),*(undefined2 *)(iVar8 + 0x20)),
                         *(int *)0x6428);
  local_30 = (int)uVar12;
  local_32 = iVar2 - local_1a / 2;
  local_2e = local_32 + local_1a;
  local_2c = local_30 + local_18;
  local_22 = local_32;
  local_20 = local_30;
  local_1e = local_2e;
  local_1c = local_2c;
  local_6._2_2_ = local_30;
  local_6._0_2_ =
       FUN_1020_2da6(*(int *)(iVar8 + 0x1c),*(undefined2 *)(iVar8 + 0x1e),0,&local_42,unaff_SS,
                     *(int *)(iVar8 + 0x1ea),*(int *)(iVar8 + 0x1e8),*(uint *)(iVar8 + 0x1e6),
                     &local_32,unaff_SS,param_3,param_4);
  puVar1 = (undefined2 *)((int)*param_3 + 0x30);
  (*(code *)*puVar1)(0x1020,param_3,param_4,iVar8 + 0x15a,uVar9);
  uVar10 = 0x1952;
  FUN_1000_388e(&local_3a,unaff_SS,(char *)0x1952,0x1010);
  iVar4 = *(int *)(iVar8 + 0x218);
  if (iVar4 < 0) {
LAB_1018_02ff:
    FUN_1000_6264(&local_2a,unaff_SS,0x9d46);
    uVar6 = *(undefined2 *)((int)*(undefined4 *)(iVar8 + 0x1c) + 0x58);
    _WSPRINTF(0x1000,local_92);
    FUN_1000_388e(&local_2a,unaff_SS,local_92,unaff_SS);
    uVar10 = 0x9d48;
LAB_1018_038b:
    piVar3 = &local_3a;
  }
  else {
    if (iVar4 < 2) {
LAB_1018_0352:
      FUN_1000_385e(&local_2a,unaff_SS,(undefined2 *)(*(int *)(iVar8 + 0x1c) + 0x5e),
                    *(undefined2 *)(iVar8 + 0x1e));
      uVar6 = local_28;
      iVar4 = LSTRCMP(0x1000,0x1952,0x1010,local_2a);
      if (iVar4 != 0) {
        uVar10 = *(undefined2 *)((int)*(undefined4 *)(iVar8 + 0x1c) + 0x66);
        goto LAB_1018_038b;
      }
      uVar10 = *(undefined2 *)((int)*(undefined4 *)(iVar8 + 0x1c) + 0x66);
    }
    else {
      if (iVar4 != 2) goto LAB_1018_02ff;
      if (*(int *)(iVar8 + 0x21a) == 0) goto LAB_1018_0352;
      uVar6 = 0x9d4a;
    }
    piVar3 = &local_2a;
  }
  FUN_1000_6264(piVar3,unaff_SS,uVar10);
  local_a._0_2_ = 0xffff;
  local_a._2_2_ = 0;
  local_10 = 0;
  local_12 = 0;
  uVar10 = *(undefined2 *)((int)param_3 + 6);
  local_16 = GETTEXTEXTENT(0x1000,local_26,local_2a,local_28);
  local_2c = (int)((ulong)local_16 >> 0x10);
  if ((int)local_6 == 0) {
    local_6._0_2_ = local_2c * 2;
  }
  else {
    local_6._0_2_ = local_2c / 2;
  }
  local_32 = iVar2 - (int)local_16 / 2;
  local_30 = local_6._2_2_ + local_18 + (int)local_6;
  local_2e = local_32 + (int)local_16;
  local_2c = local_30 + local_2c;
  uVar12 = *param_3;
  puVar1 = (undefined2 *)((int)uVar12 + 0x38);
  local_22 = local_32;
  local_20 = local_30;
  local_1e = local_2e;
  local_1c = local_2c;
  local_6 = (*(code *)*puVar1)(0x1578,param_3,param_4,0xffff,0,uVar10,uVar6);
  puVar1 = (undefined2 *)((int)uVar12 + 0x34);
  local_a = (*(code *)*puVar1)(0x1578,param_3,param_4,0,0);
  puVar1 = (undefined2 *)((int)*param_3 + 0x68);
  (*(code *)*puVar1)(0x1578,param_3,param_4,0,0,local_26,local_2a,local_28,&local_32);
  uVar10 = local_38;
  iVar4 = LSTRCMP(0x1578,0x1952,0x1010,local_3a);
  if (iVar4 != 0) {
    uVar12 = GETTEXTEXTENT(0x1578,local_36,local_3a,local_38);
    iVar7 = (int)((ulong)uVar12 >> 0x10);
    local_32 = iVar2 - (int)uVar12 / 2;
    iVar4 = iVar7 / 2;
    local_30 = iVar4 + local_2c;
    local_2e = local_32 + (int)uVar12;
    local_2c = iVar4 + iVar7 + local_2c;
    puVar1 = (undefined2 *)((int)*param_3 + 0x68);
    local_22 = local_32;
    local_20 = local_30;
    local_1e = local_2e;
    local_1c = local_2c;
    local_16 = uVar12;
    (*(code *)*puVar1)(0x1578,param_3,param_4,0,0,local_36,local_3a,local_38,&local_32);
  }
  iVar4 = (int)*param_3;
  (*(code *)*(undefined2 *)(iVar4 + 0x38))(0x1578,param_3,param_4,local_6,uVar10);
  (*(code *)*(undefined2 *)(iVar4 + 0x34))(0x1578,param_3,param_4,local_a);
  (*(code *)*(undefined2 *)(iVar4 + 0x30))(0x1578,param_3,param_4,local_e);
  FUN_1020_6d12(CONCAT22(uVar9,iVar8 + 0x160),param_2,
                *(uint *)((int)*(undefined4 *)(iVar8 + 0x1c) + 0x5a),0x802b,0,
                (uint)(*(int *)(iVar8 + 0xa2) == 0));
  MOVEWINDOW(0x1020,1,local_3c - local_40,local_3e - local_42,local_40,local_42);
  SHOWWINDOW();
  if (*(int *)(iVar8 + 0x1b4) == 0) {
    *(undefined2 *)(iVar8 + 0x1b4) = 1;
    uVar5 = SETFOCUS();
    FUN_1000_3f12(uVar5);
  }
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_3a));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_2a));
  return;
}


