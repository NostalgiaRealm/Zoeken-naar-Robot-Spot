
/* ==== FUN_1010_6f26 @ 1010:6f26 ==== 
 * signature: int __stdcall16far FUN_1010_6f26(undefined2 param_1, undefined2 param_2, int * param_3, int param_4, int * param_5, int * param_6, undefined4 * param_7)
 * body: 1010:6f26-1010:71a1
 */

int __stdcall16far
FUN_1010_6f26(undefined2 param_1,undefined2 param_2,int *param_3,int param_4,int *param_5,
             int *param_6,undefined4 *param_7)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int local_22 [4];
  undefined4 local_1a;
  undefined2 local_14;
  int local_12;
  undefined4 local_10;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar6 = (undefined2)((ulong)param_5 >> 0x10);
  piVar4 = (int *)param_5;
  local_a = piVar4[2];
  local_4 = FUN_1000_1eb4(piVar4,uVar6,'m');
  if (local_4 == -1) {
    local_12 = FUN_1010_6ce8(param_1,param_2,param_5,*param_6,((int *)param_6)[1],
                             ((int *)param_6)[2],((int *)param_6)[3],param_7);
  }
  else {
    local_c = 0;
    local_6 = FUN_1000_6946(param_5,'m');
    local_8 = (local_6 - local_4) + 1;
    local_10 = FUN_1000_681c(param_5,local_8,local_4,(undefined4 *)local_22,unaff_SS);
    local_14 = *(undefined2 *)((int)(undefined4 *)local_10 + 2);
    local_1a = GETTEXTEXTENT();
    local_12 = (int)local_1a;
    FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_22));
    if (0 < local_4) {
      local_10 = (undefined4 *)CONCAT22(piVar4[1],(undefined4 *)*param_5);
      uVar8 = GETTEXTEXTENT(0x1000,local_4,(undefined4 *)*param_5,piVar4[1]);
      local_c = (int)uVar8;
      iVar10 = *param_6;
      iVar11 = ((int *)param_6)[1];
      iVar5 = ((int *)param_6)[3];
      iVar2 = local_c + iVar10;
      puVar12 = param_7;
      local_1a = uVar8;
      piVar7 = (int *)FUN_1000_68ec(param_5,local_4,(undefined4 *)local_22,unaff_SS);
      FUN_1010_6ce8(param_1,param_2,piVar7,iVar10,iVar11,iVar2,iVar5,puVar12);
      FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_22));
    }
    if (local_6 < local_a + -1) {
      iVar11 = ((int *)param_6)[1];
      iVar5 = ((int *)param_6)[2];
      iVar2 = ((int *)param_6)[3];
      iVar10 = *param_6 + local_12 + local_c;
      puVar12 = param_7;
      piVar7 = (int *)FUN_1000_688c(param_5,(local_a - local_6) + -1,(undefined4 *)local_22,unaff_SS
                                   );
      FUN_1010_6ce8(param_1,param_2,piVar7,iVar10,iVar11,iVar5,iVar2,puVar12);
      FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_22));
    }
    if (param_4 == 0) {
      uVar6 = (undefined2)((ulong)param_3 >> 0x10);
      piVar4 = (int *)param_3;
      *param_3 = *param_6;
      piVar4[1] = ((int *)param_6)[1];
      piVar4[2] = ((int *)param_6)[2];
      piVar4[3] = ((int *)param_6)[3];
      *param_3 = *param_3 + local_c;
      local_12 = *param_6 + local_12;
      piVar4[2] = local_c + local_12;
    }
    else {
      iVar11 = ((int *)param_6)[3];
      iVar10 = *param_6 + local_c;
      local_6 = local_12 / local_8;
      puVar1 = (undefined2 *)((int)*param_7 + 0x2c);
      uVar8 = (*(code *)*puVar1)(0x1000,param_7,7);
      iVar2 = local_6;
      local_4 = 0;
      iVar5 = 0;
      uVar6 = 0x1000;
      while( true ) {
        local_10._2_2_ = (int)((ulong)uVar8 >> 0x10);
        local_10._0_2_ = (int)uVar8;
        if (local_8 <= iVar5) break;
        iVar3 = (int)(iVar2 + (iVar2 >> 0xf & 7U)) >> 3;
        local_10 = (undefined4 *)uVar8;
        RECTANGLE(uVar6,iVar11 + -1,(iVar2 * iVar5 - iVar3) + iVar10 + iVar2,iVar11 + -2,
                  iVar2 * iVar5 + iVar3 + iVar10);
        iVar5 = iVar5 + 1;
        uVar6 = 0x1208;
        uVar8 = local_10;
      }
      uVar9 = FUN_1008_0688(param_7,(int)local_10,local_10._2_2_);
      local_10 = (undefined4 *)uVar8;
      local_12 = (int)uVar9;
    }
  }
  return local_12;
}


