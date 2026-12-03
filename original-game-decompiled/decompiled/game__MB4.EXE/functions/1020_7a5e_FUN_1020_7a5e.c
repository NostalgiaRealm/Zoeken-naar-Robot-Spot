
/* ==== FUN_1020_7a5e @ 1020:7a5e ==== 
 * signature: undefined __stdcall16far FUN_1020_7a5e(undefined4 param_1, int param_2, undefined2 param_3, undefined2 param_4, int param_5, undefined2 param_6, int * param_7, undefined2 param_8, int param_9, int param_10, int * param_11, undefined4 * param_12)
 * body: 1020:7a5e-1020:7b12;1020:7b14-1020:7b2a;1020:7b2c-1020:7c56;1020:7c58-1020:7c6e;1020:7c70-1020:7ca6;1020:7ca8-1020:7ce8
 */

void __stdcall16far
FUN_1020_7a5e(undefined4 param_1,int param_2,undefined2 param_3,undefined2 param_4,int param_5,
             undefined2 param_6,int *param_7,undefined2 param_8,int param_9,int param_10,
             int *param_11,undefined4 *param_12)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  bool bVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined2 uVar6;
  int *piVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined4 local_22 [2];
  undefined4 local_1a [2];
  undefined4 local_12;
  undefined4 local_e;
  int local_a;
  undefined4 local_8;
  uint local_4;
  
  uVar9 = (undefined2)((ulong)param_11 >> 0x10);
  piVar7 = (int *)param_11;
  if (param_2 == 0) {
    local_a = ((piVar7[2] - *param_11) - param_5) / 2;
  }
  else {
    local_a = param_9 - param_5;
    local_12 = CONCAT22(local_12._2_2_,(int)local_12);
    local_e = CONCAT22(local_e._2_2_,(undefined2)local_e);
  }
  while( true ) {
    local_4 = FUN_1000_3b5a(param_7,param_8,'!');
    if (local_4 == -1) break;
    if (local_4 != 0) {
      local_8._2_2_ = param_7[1];
      uVar12 = (undefined1)*(undefined2 *)((int)(undefined4 *)param_12 + 6);
      uVar10 = GETTEXTEXTENT(0x1000,local_4,*param_7,local_8._2_2_);
      puVar2 = (undefined2 *)((int)*param_12 + 100);
      local_12 = uVar10;
      local_e = uVar10;
      (*(code *)*puVar2)(0x1578,param_12,local_4,*param_7,param_7[1],piVar7[1] + param_10,
                         *param_11 + local_a,uVar12);
      local_a = local_a + (int)local_12;
    }
    local_4 = local_4 + 1;
    bVar3 = param_7[2] <= (int)local_4;
    if (bVar3) {
      puVar11 = FUN_1000_37a6(local_22,unaff_SS,(char *)0x1952,0x1010);
    }
    else {
      puVar11 = FUN_1000_843c((int *)CONCAT22(param_8,param_7),local_4,local_1a,unaff_SS);
    }
    local_8 = puVar11;
    FUN_1000_385e(param_7,param_8,(undefined2 *)(undefined4 *)puVar11,(int)((ulong)puVar11 >> 0x10))
    ;
    if (bVar3) {
      puVar4 = local_22;
    }
    else {
      puVar4 = local_1a;
    }
    uVar12 = (undefined1)((uint)unaff_SS >> 8);
    FUN_1000_3736((int *)CONCAT13(uVar12,CONCAT12((char)unaff_SS,puVar4)));
    local_4 = FUN_1000_3b5a(param_7,param_8,'!');
    if (local_4 == 0xffff) {
      local_4 = param_7[2];
    }
    if (local_4 != 0) {
      if (*(int *)((int)param_1 + 0x2e) == 0) {
        puVar11 = (undefined4 *)FUN_1000_3a74(param_7,param_8,local_4);
        uVar6 = (undefined2)((ulong)puVar11 >> 0x10);
        puVar4 = (undefined4 *)puVar11;
        for (uVar5 = local_4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
          puVar1 = puVar4;
          puVar4 = (undefined4 *)((int)puVar4 + 2);
          *(undefined2 *)puVar1 = 0x5f5f;
        }
        if ((local_4 & 1) != 0) {
          *(undefined1 *)puVar4 = 0x5f;
        }
        local_8 = puVar11;
        FUN_1000_3aea((undefined4 *)CONCAT22(param_8,param_7),0xffff);
      }
      local_8._2_2_ = param_7[1];
      uVar13 = (undefined1)*(undefined2 *)((int)(undefined4 *)param_12 + 6);
      uVar10 = GETTEXTEXTENT(0x1000,local_4,*param_7,local_8._2_2_);
      iVar8 = (int)*param_12;
      local_12 = uVar10;
      local_e = uVar10;
      (*(code *)*(undefined2 *)(iVar8 + 0x38))(0x1578,param_12,0,0xff,uVar13);
      (*(code *)*(undefined2 *)(iVar8 + 100))
                (0x1578,param_12,local_4,*param_7,param_7[1],piVar7[1] + param_10,
                 *param_11 + local_a);
      (*(code *)*(undefined2 *)(iVar8 + 0x38))(0x1578,param_12,0,0);
      local_a = local_a + (int)local_12;
    }
    local_4 = local_4 + 1;
    bVar3 = param_7[2] <= (int)local_4;
    if (bVar3) {
      puVar11 = FUN_1000_37a6(local_1a,unaff_SS,(char *)0x1952,0x1010);
    }
    else {
      puVar11 = FUN_1000_843c((int *)CONCAT22(param_8,param_7),local_4,local_22,unaff_SS);
    }
    local_8 = puVar11;
    FUN_1000_385e(param_7,param_8,(undefined2 *)(undefined4 *)puVar11,(int)((ulong)puVar11 >> 0x10))
    ;
    if (bVar3) {
      puVar4 = local_1a;
    }
    else {
      puVar4 = local_22;
    }
    FUN_1000_3736((int *)CONCAT13(uVar12,CONCAT12((char)unaff_SS,puVar4)));
  }
  if (param_7[2] != 0) {
    puVar2 = (undefined2 *)((int)*param_12 + 100);
    (*(code *)*puVar2)(0x1000,param_12,param_7[2],*param_7,param_7[1],piVar7[1] + param_10,
                       (char)(*param_11 + local_a));
  }
  return;
}


