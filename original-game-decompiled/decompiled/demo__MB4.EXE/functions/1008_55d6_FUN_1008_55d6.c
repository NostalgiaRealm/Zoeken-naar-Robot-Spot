
/* ==== FUN_1008_55d6 @ 1008:55d6 ==== 
 * signature: undefined4 * __stdcall16far FUN_1008_55d6(undefined4 * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1008:55d6-1008:588d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __stdcall16far
FUN_1008_55d6(undefined4 *param_1,undefined2 param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  int local_16;
  undefined2 local_14;
  int local_12;
  int local_c;
  int local_a;
  undefined4 local_8;
  int local_4;
  
  local_8 = (undefined4 *)0x0;
  local_a = 0;
  if (*(int *)((int)(undefined4 *)param_1 + 0x46) == 0 &&
      *(int *)((undefined4 *)param_1 + 0x11) == 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x48);
    puVar11 = param_1;
    puVar8 = (undefined4 *)(*(code *)*puVar1)();
    local_a = 1;
LAB_1008_5640:
    local_c = (int)((ulong)puVar8 >> 0x10);
    puVar4 = (undefined4 *)puVar8;
    if (puVar8 == (undefined4 *)0x0) {
      FUN_1008_20d2(0xffff,0,0xf104);
    }
    else {
      if (local_8._2_2_ == 0 && (undefined4 *)local_8 == (undefined4 *)0x0) {
        uVar7 = *(undefined2 *)((int)puVar4 + 0x42);
        *(undefined2 *)((int)puVar4 + 0x42) = 0;
        puVar1 = (undefined2 *)((int)*param_1 + 0x4c);
        local_8 = (undefined4 *)(*(code *)*puVar1)();
        *(undefined2 *)((int)puVar4 + 0x42) = uVar7;
        if (local_8 == (undefined4 *)0x0) {
          FUN_1008_20d2(0xffff,0,0xf104);
          local_4 = local_c;
          if (local_c != 0 || puVar4 != (undefined4 *)0x0) {
            puVar1 = (undefined2 *)((int)*puVar4 + 4);
            (*(code *)*puVar1)((undefined2 *)&DAT_1048_1008,puVar4,local_c,1,puVar11);
          }
          goto LAB_1008_5613;
        }
      }
      if (param_4 == 0 && param_3 == 0) {
        FUN_1000_367a(&local_16,unaff_SS);
        puVar1 = (undefined2 *)((int)*param_1 + 0x40);
        iVar3 = (*(code *)*puVar1)(0x1000,param_1,1,&local_16);
        if ((iVar3 == 0) || (local_12 == 0)) {
          FUN_1000_6276(&local_16,unaff_SS,0xf003);
        }
        uVar2 = *puVar4;
        puVar1 = (undefined2 *)((int)uVar2 + 0x30);
        (*(code *)*puVar1)(0x1000,puVar4,local_c,local_16,local_14);
        puVar1 = (undefined2 *)((int)uVar2 + 0x48);
        puVar9 = puVar4;
        iVar3 = local_c;
        iVar6 = (*(code *)*puVar1)();
        if (iVar6 != 0) {
          FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_16));
          goto LAB_1008_5844;
        }
        if (local_a != 0) {
          puVar1 = (undefined2 *)((int)*local_8 + 0x34);
          (*(code *)*puVar1)(0x1000,(undefined4 *)local_8,(int)((ulong)local_8 >> 0x10),puVar9,iVar3
                            );
        }
        FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_16));
      }
      else {
        FUN_1000_676c();
        local_4 = *(int *)(puVar4 + 0x10);
        *(undefined2 *)(puVar4 + 0x10) = 0;
        puVar1 = (undefined2 *)((int)*puVar4 + 0x4c);
        puVar9 = puVar4;
        iVar3 = local_c;
        iVar6 = param_3;
        iVar10 = param_4;
        iVar5 = (*(code *)*puVar1)();
        if (iVar5 != 0) {
          puVar1 = (undefined2 *)((int)*puVar4 + 0x34);
          puVar9 = (undefined4 *)0x583b;
          (*(code *)*puVar1)(0x1000,puVar4,local_c,1,param_3,param_4);
          FUN_1000_677e();
LAB_1008_5844:
          iVar3 = local_c;
          if (local_a != 0) {
            uVar7 = (undefined2)((ulong)_DAT_1048_8070 >> 0x10);
            iVar6 = (int)_DAT_1048_8070;
            if (*(int *)(iVar6 + 0x20) == 0 && *(int *)(iVar6 + 0x1e) == 0) {
              *(undefined2 *)(iVar6 + 0x1e) = (undefined4 *)local_8;
              *(undefined2 *)(iVar6 + 0x20) = local_8._2_2_;
            }
          }
          puVar1 = (undefined2 *)((int)*param_1 + 0x50);
          (*(code *)*puVar1)(0x1000,param_1,param_2,puVar4,local_c,(undefined4 *)local_8,
                             local_8._2_2_,puVar9);
          goto LAB_1008_5888;
        }
        if (local_a == 0) {
          if (*(int *)(puVar4 + 0x10) == 0) {
            *(int *)(puVar4 + 0x10) = local_4;
          }
          else {
            FUN_1000_367a(&local_a,unaff_SS);
            puVar1 = (undefined2 *)((int)*param_1 + 0x40);
            iVar3 = (*(code *)*puVar1)(0x1000,param_1,1,&local_a);
            if ((iVar3 == 0) || (local_8._2_2_ == 0)) {
              FUN_1000_6276(&local_a,unaff_SS,0xf003);
            }
            iVar3 = local_c;
            uVar2 = *puVar4;
            puVar1 = (undefined2 *)((int)uVar2 + 0x30);
            (*(code *)*puVar1)(0x1000,puVar4,local_c,local_a,(undefined4 *)local_8);
            puVar1 = (undefined2 *)((int)uVar2 + 0x48);
            (*(code *)*puVar1)(0x1000,puVar4,iVar3);
            FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_a));
          }
        }
        else {
          puVar1 = (undefined2 *)((int)*local_8 + 0x34);
          (*(code *)*puVar1)(0x1000,(undefined4 *)local_8,(int)((ulong)local_8 >> 0x10),puVar9,iVar3
                             ,iVar6,iVar10);
        }
        FUN_1000_677e();
      }
    }
  }
  else {
    puVar4 = *(undefined4 **)((undefined4 *)param_1 + 0x11);
    uVar7 = *(undefined2 *)((int)(undefined4 *)param_1 + 0x46);
    puVar1 = (undefined2 *)((int)*puVar4 + 0x60);
    puVar9 = puVar4;
    local_c = uVar7;
    iVar3 = (*(code *)*puVar1)();
    puVar8 = (undefined4 *)CONCAT22(local_c,puVar4);
    puVar11 = (undefined4 *)CONCAT22(uVar7,puVar9);
    if (iVar3 != 0) {
      uVar7 = (undefined2)((ulong)_DAT_1048_8070 >> 0x10);
      local_8 = (undefined4 *)
                CONCAT22(*(undefined2 *)((int)_DAT_1048_8070 + 0x20),
                         (undefined4 *)*(undefined2 *)((int)_DAT_1048_8070 + 0x1e));
      goto LAB_1008_5640;
    }
  }
LAB_1008_5613:
  puVar4 = (undefined4 *)0x0;
  iVar3 = 0;
LAB_1008_5888:
  return (undefined4 *)CONCAT22(iVar3,puVar4);
}


