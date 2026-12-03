
/* ==== FUN_1018_868c @ 1018:868c ==== 
 * signature: undefined __stdcall16far FUN_1018_868c(undefined4 param_1)
 * body: 1018:868c-1018:8728;1018:872a-1018:87d6;1018:87d8-1018:87e4;1018:87e6-1018:883e;1018:8840-1018:88b0
 */

void __stdcall16far FUN_1018_868c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  int *piVar7;
  undefined2 local_e [2];
  int local_a;
  int local_8;
  int local_6;
  undefined2 local_4;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  iVar1 = *(int *)(iVar5 + 0x7c6);
  if (iVar1 == 0) {
    if (*(int *)(iVar5 + 0x7d2) == 0) {
      FUN_1018_c5e6(iVar5,uVar6,((undefined2 *)&DAT_1048_1036)[*(int *)(iVar5 + 0x7ba) * 10]);
      iVar2 = *(int *)(iVar5 + 0x7bc) * 0x44;
      local_6 = *(int *)(iVar2 + 0x51f6);
      local_4 = *(undefined2 *)(iVar2 + 0x51f8);
      iVar1 = *(int *)(iVar2 + 0x5212) + 1;
      if (iVar1 == *(int *)(iVar2 + 0x51f4)) {
        iVar1 = 0;
      }
      iVar2 = (*(int *)(iVar5 + 0x7c0) + 10) * 0xc;
      iVar3 = iVar1 * 0xc + local_6;
      FUN_1018_b8ba(param_1,((*(int *)(iVar2 + 0x6c4c) - *(int *)(iVar3 + 8)) - *(int *)0x6e98) +
                            *(int *)0x6e9c,
                    ((*(int *)(iVar2 + 0x6c4a) - *(int *)(iVar3 + 2)) - *(int *)0x6e96) +
                    *(int *)0x6e9a,iVar1,*(int *)(iVar5 + 0x7bc));
      *(int *)(iVar5 + 0x7c6) = *(int *)(iVar5 + 0x7c6) + 1;
      return;
    }
    piVar4 = (int *)&DAT_1048_1036;
    do {
      FUN_1018_c5e6(iVar5,uVar6,*piVar4);
      FUN_1018_c5e6(iVar5,uVar6,piVar4[1]);
      FUN_1018_c5e6(iVar5,uVar6,piVar4[2]);
      piVar4 = piVar4 + 10;
    } while (piVar4 < (int *)0x109a);
LAB_1018_86ed:
    *(undefined2 *)(iVar5 + 0x7ba) = 0;
    *(undefined2 *)(iVar5 + 0x7bc) = 0;
    *(undefined2 *)(iVar5 + 0x7c4) = 0;
    *(undefined2 *)(iVar5 + 0x7c6) = 0;
    *(undefined2 *)(iVar5 + 2000) = 1;
    *(undefined2 *)(iVar5 + 0x7d2) = 0;
    *(undefined2 *)(iVar5 + 0x7e4) = 0;
    *(undefined2 *)(iVar5 + 0x7e6) = 0;
    FUN_1018_3fda(iVar5,uVar6);
    return;
  }
  if (iVar1 == 1) {
    if (*(int *)(iVar5 + 0x7d2) == 0) {
      return;
    }
  }
  else if (iVar1 != 2) {
    if (iVar1 != 3) {
      return;
    }
    iVar1 = FUN_1018_bf58(param_1,*(int *)(iVar5 + 0x7bc));
    if (iVar1 != 0) {
      return;
    }
    FUN_1018_c5e6(iVar5,uVar6,((undefined2 *)&DAT_1048_103a)[*(int *)(iVar5 + 0x7ba) * 10]);
    piVar4 = (int *)&DAT_1048_1036;
    do {
      FUN_1018_c5e6(iVar5,uVar6,*piVar4);
      FUN_1018_c5e6(iVar5,uVar6,piVar4[1]);
      FUN_1018_c5e6(iVar5,uVar6,piVar4[2]);
      piVar4 = piVar4 + 10;
    } while (piVar4 < (int *)0x109a);
    goto LAB_1018_86ed;
  }
  piVar7 = FUN_1018_c2e6(iVar5,uVar6,*(int *)(iVar5 + 0x7bc),
                         (undefined2 *)CONCAT22(unaff_SS,local_e));
  local_a = *piVar7;
  local_8 = ((int *)piVar7)[1];
  FUN_1018_c110(param_1,*(int *)(iVar5 + 0x7bc));
  *(undefined2 *)(iVar5 + 0x7bc) = 0x14;
  FUN_1018_c1ea(param_1,local_8 - *(int *)0x7738,local_a - *(int *)0x7736,0,0x14);
  *(undefined2 *)(iVar5 + 0x7c6) = 3;
  return;
}


