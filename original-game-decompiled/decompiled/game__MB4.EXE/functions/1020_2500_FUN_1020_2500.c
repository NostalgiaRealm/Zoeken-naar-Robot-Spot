
/* ==== FUN_1020_2500 @ 1020:2500 ==== 
 * signature: int __stdcall16far FUN_1020_2500(undefined2 param_1, undefined2 param_2, int * param_3, int param_4, int * param_5, int * param_6, undefined4 * param_7)
 * body: 1020:2500-1020:2726;1020:2728-1020:275c;1020:275e-1020:278c
 */

int __stdcall16far
FUN_1020_2500(undefined2 param_1,undefined2 param_2,int *param_3,int param_4,int *param_5,
             int *param_6,undefined4 *param_7)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  int local_22 [4];
  undefined4 local_1a;
  int local_16;
  int local_14;
  undefined2 local_10;
  int local_e;
  undefined4 local_c;
  int local_8;
  int local_6;
  int local_4;
  
  uVar6 = (undefined2)((ulong)param_5 >> 0x10);
  piVar4 = (int *)param_5;
  local_6 = piVar4[2];
  local_14 = FUN_1000_3b5a(piVar4,uVar6,'m');
  if (local_14 == -1) {
    iVar3 = FUN_1020_229e(param_1,param_2,param_5,*param_6,((int *)param_6)[1],((int *)param_6)[2],
                          ((int *)param_6)[3],(undefined4 *)param_7,param_7._2_2_);
    return iVar3;
  }
  local_8 = 0;
  local_4 = FUN_1000_8594(param_5,'m');
  local_16 = (local_4 - local_14) + 1;
  local_c = FUN_1000_846a(param_5,local_16,local_14,(undefined4 *)local_22,unaff_SS);
  local_10 = *(undefined2 *)((int)(undefined4 *)local_c + 2);
  local_1a = GETTEXTEXTENT();
  local_e = (int)local_1a;
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_22));
  if (0 < local_14) {
    local_c = (undefined4 *)CONCAT22(piVar4[1],(undefined4 *)*param_5);
    uVar7 = GETTEXTEXTENT(0x1000,local_14,(undefined4 *)*param_5,piVar4[1]);
    local_8 = (int)uVar7;
    iVar3 = *param_6;
    iVar10 = ((int *)param_6)[1];
    iVar2 = ((int *)param_6)[3];
    iVar5 = local_8 + iVar3;
    puVar11 = param_7;
    local_1a = uVar7;
    piVar8 = (int *)FUN_1000_853a(param_5,local_14,(undefined4 *)local_22,unaff_SS);
    FUN_1020_229e(param_1,param_2,piVar8,iVar3,iVar10,iVar5,iVar2,(undefined4 *)puVar11,
                  (int)((ulong)puVar11 >> 0x10));
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_22));
  }
  if (local_4 < local_6 + -1) {
    iVar10 = ((int *)param_6)[1];
    iVar2 = ((int *)param_6)[2];
    iVar5 = ((int *)param_6)[3];
    iVar3 = *param_6 + local_e + local_8;
    puVar11 = param_7;
    piVar8 = (int *)FUN_1000_84da(param_5,(local_6 - local_4) + -1,(undefined4 *)local_22,unaff_SS);
    FUN_1020_229e(param_1,param_2,piVar8,iVar3,iVar10,iVar2,iVar5,(undefined4 *)puVar11,
                  (int)((ulong)puVar11 >> 0x10));
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_22));
  }
  if (param_4 != 0) {
    iVar10 = ((int *)param_6)[3];
    iVar3 = *param_6 + local_8;
    local_4 = local_e / local_16;
    puVar1 = (undefined2 *)((int)*param_7 + 0x2c);
    local_c = (undefined4 *)(*(code *)*puVar1)(0x1000,param_7,7);
    local_14 = 0;
    uVar7 = local_c;
    if (0 < local_16) {
      iVar2 = (int)(local_4 + (local_4 >> 0xf & 7U)) >> 3;
      iVar5 = local_4 - iVar2;
      local_6 = local_16;
      uVar6 = 0x1000;
      do {
        RECTANGLE(uVar6,iVar10 + -1,iVar3 + iVar5,iVar10 + -2,iVar3 + iVar2);
        iVar5 = iVar5 + local_4;
        iVar2 = iVar2 + local_4;
        local_6 = local_6 + -1;
        uVar6 = 0x1578;
        uVar7 = local_c;
      } while (local_6 != 0);
    }
    local_c._2_2_ = (int)((ulong)uVar7 >> 0x10);
    local_c._0_2_ = (int)uVar7;
    uVar9 = FUN_1008_31ae(param_7,(int)local_c,local_c._2_2_);
    local_c = (undefined4 *)uVar7;
    return (int)uVar9;
  }
  uVar6 = (undefined2)((ulong)param_3 >> 0x10);
  piVar4 = (int *)param_3;
  *param_3 = *param_6;
  piVar4[1] = ((int *)param_6)[1];
  piVar4[2] = ((int *)param_6)[2];
  piVar4[3] = ((int *)param_6)[3];
  *param_3 = *param_3 + local_8;
  iVar3 = *param_6;
  piVar4[2] = local_8 + iVar3 + local_e;
  return iVar3 + local_e;
}


