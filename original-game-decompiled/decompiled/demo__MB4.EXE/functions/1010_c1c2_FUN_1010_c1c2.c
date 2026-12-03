
/* ==== FUN_1010_c1c2 @ 1010:c1c2 ==== 
 * signature: undefined2 __stdcall16far FUN_1010_c1c2(undefined4 param_1, int param_2, int param_3)
 * body: 1010:c1c2-1010:c1f6;1010:c1f8-1010:c362;1010:c364-1010:c373
 */

undefined2 __stdcall16far FUN_1010_c1c2(undefined4 param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  iVar7 = 0;
  piVar6 = (int *)&DAT_1048_06ee;
  do {
    if (*piVar6 != 0) {
      iVar4 = FUN_1018_bfa4(param_1,param_2,param_3,piVar6[-4]);
      if (iVar4 != 0) {
        iVar7 = iVar7 * 0xc;
        *(undefined2 *)(iVar7 + 0x6ec) = 1;
        *(undefined2 *)(iVar7 + 0x6ee) = 0;
        *(undefined2 *)(iVar7 + 0x6f0) = *(undefined2 *)((int)param_1 + 0x2f2);
        local_4 = *(int *)(iVar7 + 0x6e6);
        local_6 = *(int *)(local_4 * 0x44 + 0x19e6);
        local_10 = 0;
        local_e = 0;
        if (local_6 != -1) {
          uVar3 = *(undefined4 *)(local_4 * 0x44 + 0x19ca);
          uVar8 = (undefined2)((ulong)uVar3 >> 0x10);
          iVar4 = (int)uVar3;
          iVar5 = iVar4 + local_6 * 0xc;
          local_10 = *(int *)(iVar4 + 2) - *(int *)(iVar5 + 2);
          local_e = *(int *)(iVar4 + 4) - *(int *)(iVar5 + 4);
        }
        FUN_1018_c2e6((int)param_1,param_1._2_2_,local_4,(int *)CONCAT22(unaff_SS,&local_14));
        FUN_1018_c110(param_1,local_4);
        local_6 = *(int *)(iVar7 + 0x6e8);
        local_8 = *(int *)(local_6 * 4 + 0x6aa);
        uVar3 = *(undefined4 *)(local_8 * 0x44 + 0x19ca);
        uVar8 = (undefined2)((ulong)uVar3 >> 0x10);
        iVar7 = (int)uVar3;
        local_a = (local_14 - *(int *)(iVar7 + 2)) + local_10;
        local_c = (local_12 - *(int *)(iVar7 + 4)) + local_e;
        FUN_1018_b8ba(param_1,local_c,local_a,0,local_8);
        FUN_1018_c1ea(param_1,local_c,local_a,0,local_8);
        *(undefined2 *)(local_6 * 4 + 0x6ac) = 1;
        *(int *)((int)param_1 + 0x2f2) = *(int *)((int)param_1 + 0x2f2) + 1;
        *(int *)((int)param_1 + 0x21e) = *(int *)((int)param_1 + 0x21e) + 1;
        puVar1 = (uint *)((int)param_1 + 0x50);
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + 100;
        *(int *)((int)param_1 + 0x52) = *(int *)((int)param_1 + 0x52) + (uint)(0xff9b < uVar2);
        if (*(int *)((int)param_1 + 0x21e) == 5) {
          puVar1 = (uint *)((int)param_1 + 0x50);
          uVar2 = *puVar1;
          *puVar1 = *puVar1 + 1000;
          *(int *)((int)param_1 + 0x52) = *(int *)((int)param_1 + 0x52) + (uint)(0xfc17 < uVar2);
        }
        *(undefined2 *)((int)param_1 + 0x56) = *(undefined2 *)((int)param_1 + 0x2f2);
        FUN_1018_c4f0((int)param_1,param_1._2_2_,*(undefined2 *)((int)param_1 + 0x50),
                      *(undefined2 *)((int)param_1 + 0x52));
        FUN_1018_c52c((int)param_1,param_1._2_2_,(undefined2 *)((int)param_1 + 0x56),param_1._2_2_);
        return 1;
      }
    }
    iVar7 = iVar7 + 1;
    piVar6 = piVar6 + 6;
  } while (piVar6 < (int *)0x856);
  *(undefined2 *)((int)param_1 + 0x21e) = 0;
  return 0;
}


