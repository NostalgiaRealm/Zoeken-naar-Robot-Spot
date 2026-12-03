
/* ==== FUN_1018_b00e @ 1018:b00e ==== 
 * signature: undefined __stdcall16far FUN_1018_b00e(undefined4 param_1)
 * body: 1018:b00e-1018:b0aa;1018:b0ac-1018:b158;1018:b15a-1018:b166;1018:b168-1018:b1c0;1018:b1c2-1018:b232
 */

void __stdcall16far FUN_1018_b00e(undefined4 param_1)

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
      FUN_1018_ef68(iVar5,uVar6,((undefined2 *)&DAT_1048_1066)[*(int *)(iVar5 + 0x7ba) * 10]);
      iVar2 = *(int *)(iVar5 + 0x7bc) * 0x44;
      local_6 = *(int *)(iVar2 + 0x5226);
      local_4 = *(undefined2 *)(iVar2 + 0x5228);
      iVar1 = *(int *)(iVar2 + 0x5242) + 1;
      if (iVar1 == *(int *)(iVar2 + 0x5224)) {
        iVar1 = 0;
      }
      iVar2 = (*(int *)(iVar5 + 0x7c0) + 10) * 0xc;
      iVar3 = iVar1 * 0xc + local_6;
      FUN_1018_e23c(param_1,((*(int *)(iVar2 + 0x6c4c) - *(int *)(iVar3 + 8)) - *(int *)0x6e98) +
                            *(int *)0x6e9c,
                    ((*(int *)(iVar2 + 0x6c4a) - *(int *)(iVar3 + 2)) - *(int *)0x6e96) +
                    *(int *)0x6e9a,iVar1,*(int *)(iVar5 + 0x7bc));
      *(int *)(iVar5 + 0x7c6) = *(int *)(iVar5 + 0x7c6) + 1;
      return;
    }
    piVar4 = (int *)&DAT_1048_1066;
    do {
      FUN_1018_ef68(iVar5,uVar6,*piVar4);
      FUN_1018_ef68(iVar5,uVar6,piVar4[1]);
      FUN_1018_ef68(iVar5,uVar6,piVar4[2]);
      piVar4 = piVar4 + 10;
    } while (piVar4 < (int *)0x10ca);
LAB_1018_b06f:
    *(undefined2 *)(iVar5 + 0x7ba) = 0;
    *(undefined2 *)(iVar5 + 0x7bc) = 0;
    *(undefined2 *)(iVar5 + 0x7c4) = 0;
    *(undefined2 *)(iVar5 + 0x7c6) = 0;
    *(undefined2 *)(iVar5 + 2000) = 1;
    *(undefined2 *)(iVar5 + 0x7d2) = 0;
    *(undefined2 *)(iVar5 + 0x7e4) = 0;
    *(undefined2 *)(iVar5 + 0x7e6) = 0;
    FUN_1018_695c(iVar5,uVar6);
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
    iVar1 = FUN_1018_e8da(param_1,*(int *)(iVar5 + 0x7bc));
    if (iVar1 != 0) {
      return;
    }
    FUN_1018_ef68(iVar5,uVar6,((undefined2 *)&DAT_1048_106a)[*(int *)(iVar5 + 0x7ba) * 10]);
    piVar4 = (int *)&DAT_1048_1066;
    do {
      FUN_1018_ef68(iVar5,uVar6,*piVar4);
      FUN_1018_ef68(iVar5,uVar6,piVar4[1]);
      FUN_1018_ef68(iVar5,uVar6,piVar4[2]);
      piVar4 = piVar4 + 10;
    } while (piVar4 < (int *)0x10ca);
    goto LAB_1018_b06f;
  }
  piVar7 = FUN_1018_ec68(iVar5,uVar6,*(int *)(iVar5 + 0x7bc),
                         (undefined2 *)CONCAT22(unaff_SS,local_e));
  local_a = *piVar7;
  local_8 = ((int *)piVar7)[1];
  FUN_1018_ea92(param_1,*(int *)(iVar5 + 0x7bc));
  *(undefined2 *)(iVar5 + 0x7bc) = 0x14;
  FUN_1018_eb6c(param_1,local_8 - *(int *)0x7738,local_a - *(int *)0x7736,0,0x14);
  *(undefined2 *)(iVar5 + 0x7c6) = 3;
  return;
}


