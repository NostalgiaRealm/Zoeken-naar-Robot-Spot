
/* ==== FUN_1018_815e @ 1018:815e ==== 
 * signature: undefined __stdcall16far FUN_1018_815e(undefined4 param_1, int param_2)
 * body: 1018:815e-1018:8180;1018:8190-1018:81b0;1018:81b2-1018:8276;1018:8278-1018:8338;1018:833a-1018:83c4;1018:83c6-1018:8450;1018:8452-1018:854a;1018:854c-1018:85fa;1018:85fc-1018:868a
 */

void __stdcall16far FUN_1018_815e(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  int *piVar10;
  undefined2 local_14 [2];
  int local_10;
  int local_e;
  undefined2 local_c;
  undefined2 local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar7 = (int)param_1;
  local_4 = 9;
  switch(*(undefined2 *)(iVar7 + 0x7c6)) {
  case 0:
    if (*(int *)(iVar7 + 0x7d2) == 0) {
      FUN_1018_c5e6(iVar7,uVar8,((undefined2 *)&DAT_1048_1036)[*(int *)(iVar7 + 0x7ba) * 10]);
      piVar10 = FUN_1018_c2e6(iVar7,uVar8,*(int *)(iVar7 + 0x7bc),
                              (undefined2 *)CONCAT22(unaff_SS,local_14));
      local_10 = *piVar10;
      local_e = ((int *)piVar10)[1];
      FUN_1018_bec2(param_1,*(int *)(iVar7 + 0x7bc));
      iVar5 = (-(uint)(*(int *)(iVar7 + 0x7be) == 0) & 1) + 0xe;
      *(int *)(iVar7 + 0x7bc) = iVar5;
      uVar1 = *(undefined4 *)(*(int *)(iVar7 + 0x7bc) * 0x44 + 0x51f6);
      uVar9 = (undefined2)((ulong)uVar1 >> 0x10);
      iVar3 = (int)uVar1;
      FUN_1018_c1ea(param_1,(*(int *)(*(int *)(iVar7 + 0x7ba) * 0x14 + 0x1032) - *(int *)(iVar3 + 8)
                            ) + *(int *)0x6cb8,local_10 - *(int *)(iVar3 + 2),0,iVar5);
LAB_1018_824a:
      *(int *)(iVar7 + 0x7c6) = *(int *)(iVar7 + 0x7c6) + 1;
      uVar2 = FUN_1008_a516();
      *(int *)(iVar7 + 0x7c4) = (((int)uVar2 % 9 + 2) * 1000) / *(int *)(iVar7 + 0x4c);
      return;
    }
    goto LAB_1018_8198;
  case 1:
    if (*(int *)(iVar7 + 0x7d2) == 0) {
      piVar10 = (int *)(iVar7 + 0x7c4);
      *piVar10 = *piVar10 + -1;
      if (*piVar10 != 0) {
        return;
      }
      piVar10 = FUN_1018_c2e6(iVar7,uVar8,*(int *)(iVar7 + 0x7bc),
                              (undefined2 *)CONCAT22(unaff_SS,local_14));
      local_10 = *piVar10;
      local_e = ((int *)piVar10)[1];
      FUN_1018_bec2(param_1,*(int *)(iVar7 + 0x7bc));
      iVar3 = (-(uint)(*(int *)(iVar7 + 0x7be) == 0) & 1) + 0x12;
      *(int *)(iVar7 + 0x7bc) = iVar3;
      uVar1 = *(undefined4 *)(*(int *)(iVar7 + 0x7bc) * 0x44 + 0x51f6);
      uVar9 = (undefined2)((ulong)uVar1 >> 0x10);
      iVar5 = (int)uVar1;
      iVar4 = local_10 - *(int *)(iVar5 + 2);
      iVar5 = (*(int *)(*(int *)(iVar7 + 0x7ba) * 0x14 + 0x1032) - *(int *)(iVar5 + 8)) +
              *(int *)0x6cb8;
      goto LAB_1018_830e;
    }
LAB_1018_8198:
    *(undefined2 *)(iVar7 + 0x7c6) = 5;
    iVar7 = 0;
LAB_1018_81a4:
    FUN_1018_815e(param_1,iVar7);
    return;
  case 2:
    if (*(int *)(iVar7 + 0x7d2) == 0) {
      piVar10 = FUN_1018_c2e6(iVar7,uVar8,*(int *)(iVar7 + 0x7bc),
                              (undefined2 *)CONCAT22(unaff_SS,local_14));
      local_10 = *piVar10;
      local_e = ((int *)piVar10)[1];
      FUN_1018_bec2(param_1,*(int *)(iVar7 + 0x7bc));
      iVar5 = 0x11 - (uint)(*(int *)(iVar7 + 0x7be) == 0);
      *(int *)(iVar7 + 0x7bc) = iVar5;
      uVar1 = *(undefined4 *)(iVar5 * 0x44 + 0x51f6);
      uVar9 = (undefined2)((ulong)uVar1 >> 0x10);
      iVar5 = (int)uVar1;
      local_6 = local_10 - *(int *)(iVar5 + 2);
      iVar3 = *(int *)(iVar7 + 0x7ba) * 0x14;
      local_8 = (*(int *)(iVar3 + 0x1032) - *(int *)(iVar5 + 8)) + *(int *)0x6cb8;
      local_4 = *(int *)(iVar3 + 0x1034);
      if (*(int *)(iVar7 + 0x7be) != 0) {
        local_4 = -local_4;
      }
      if (*(int *)(iVar7 + 0x7be) == 0) {
        local_c = 0xfd80;
      }
      else {
        local_c = *(undefined2 *)(iVar7 + 0x7c8);
      }
      if (*(int *)(iVar7 + 0x7be) == 0) {
        local_a = *(undefined2 *)(iVar7 + 0x7cc);
      }
      else {
        local_a = 0x500;
      }
      FUN_1018_c224(param_1,0x1b8,local_a,0,local_c,0,local_4,0,0,0,0,0,local_8,local_6,0,
                    *(int *)(iVar7 + 0x7bc));
      goto LAB_1018_8314;
    }
    goto LAB_1018_832a;
  case 3:
    if (*(int *)(iVar7 + 0x7d2) == 0) goto LAB_1018_824a;
LAB_1018_832a:
    *(undefined2 *)(iVar7 + 0x7c6) = 5;
    iVar7 = 1;
    goto LAB_1018_81a4;
  case 4:
    piVar10 = (int *)(iVar7 + 0x7c4);
    *piVar10 = *piVar10 + -1;
    if (*piVar10 == 0) {
      if (*(int *)(iVar7 + 0x7be) == 0) {
        local_10 = *(int *)(iVar7 + 0x7cc);
      }
      else {
        local_10 = *(int *)(iVar7 + 0x7c8);
      }
      FUN_1018_bec2(param_1,*(int *)(iVar7 + 0x7bc));
      iVar5 = (-(uint)(*(int *)(iVar7 + 0x7be) == 0) & 1) + 0x10;
      *(int *)(iVar7 + 0x7bc) = iVar5;
      uVar1 = *(undefined4 *)(iVar5 * 0x44 + 0x51f6);
      uVar9 = (undefined2)((ulong)uVar1 >> 0x10);
      iVar5 = (int)uVar1;
      local_6 = local_10 - *(int *)(iVar5 + 2);
      iVar3 = *(int *)(iVar7 + 0x7ba) * 0x14;
      local_8 = (*(int *)(iVar3 + 0x1032) - *(int *)(iVar5 + 8)) + *(int *)0x6cb8;
      local_4 = *(int *)(iVar3 + 0x1034);
      if (*(int *)(iVar7 + 0x7be) == 0) {
        local_4 = -local_4;
      }
      if (*(int *)(iVar7 + 0x7be) == 0) {
        local_c = *(undefined2 *)(iVar7 + 0x7c8);
      }
      else {
        local_c = 0xfd80;
      }
      if (*(int *)(iVar7 + 0x7be) == 0) {
        local_a = 0x500;
      }
      else {
        local_a = *(undefined2 *)(iVar7 + 0x7cc);
      }
      FUN_1018_c224(param_1,0x1b8,local_a,0,local_c,0,local_4,0,0,0,0,0,local_8,local_6,0,
                    *(int *)(iVar7 + 0x7bc));
      FUN_1018_c588(iVar7,uVar8,((undefined2 *)&DAT_1048_1036)[*(int *)(iVar7 + 0x7ba) * 10]);
      *(undefined2 *)(iVar7 + 0x7c6) = 0;
      return;
    }
    break;
  case 5:
    piVar10 = FUN_1018_c2e6(iVar7,uVar8,*(int *)(iVar7 + 0x7bc),
                            (undefined2 *)CONCAT22(unaff_SS,local_14));
    local_10 = *piVar10;
    local_e = ((int *)piVar10)[1];
    FUN_1018_c110(param_1,*(int *)(iVar7 + 0x7bc));
    iVar3 = (-(uint)(*(int *)(iVar7 + 0x7be) == param_2) & 1) + 0xc;
    *(int *)(iVar7 + 0x7bc) = iVar3;
    iVar5 = *(int *)(iVar3 * 0x44 + 0x51f6);
    local_4 = *(undefined2 *)(iVar3 * 0x44 + 0x51f8);
    if (iVar3 == 0xd) {
      local_8 = *(int *)0x6e3a - *(int *)0x6e36;
    }
    else {
      local_8 = 0;
    }
    iVar3 = *(int *)(iVar7 + 0x7bc);
    iVar4 = (local_10 - *(int *)(iVar5 + 2)) + local_8;
    iVar5 = (*(int *)(*(int *)(iVar7 + 0x7ba) * 0x14 + 0x1032) - *(int *)(iVar5 + 8)) +
            *(int *)0x6cb8;
LAB_1018_830e:
    FUN_1018_c1ea(param_1,iVar5,iVar4,0,iVar3);
LAB_1018_8314:
    *(int *)(iVar7 + 0x7c6) = *(int *)(iVar7 + 0x7c6) + 1;
    return;
  case 6:
    iVar5 = FUN_1018_bf58(param_1,*(int *)(iVar7 + 0x7bc));
    if (iVar5 == 0) {
      FUN_1018_c5e6(iVar7,uVar8,((undefined2 *)&DAT_1048_103a)[*(int *)(iVar7 + 0x7ba) * 10]);
      piVar6 = (int *)&DAT_1048_1036;
      do {
        FUN_1018_c5e6(iVar7,uVar8,*piVar6);
        FUN_1018_c5e6(iVar7,uVar8,piVar6[1]);
        FUN_1018_c5e6(iVar7,uVar8,piVar6[2]);
        piVar6 = piVar6 + 10;
      } while (piVar6 < (int *)0x109a);
      *(undefined2 *)(iVar7 + 0x7ba) = 0;
      *(undefined2 *)(iVar7 + 0x7bc) = 0;
      *(undefined2 *)(iVar7 + 0x7c4) = 0;
      *(undefined2 *)(iVar7 + 0x7c6) = 0;
      *(undefined2 *)(iVar7 + 2000) = 1;
      *(undefined2 *)(iVar7 + 0x7d2) = 0;
      *(undefined2 *)(iVar7 + 0x7e4) = 0;
      *(undefined2 *)(iVar7 + 0x7e6) = 0;
      FUN_1018_3fda(iVar7,uVar8);
    }
  }
  return;
}


