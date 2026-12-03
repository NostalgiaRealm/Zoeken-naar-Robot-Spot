
/* ==== FUN_1018_88b2 @ 1018:88b2 ==== 
 * signature: undefined __stdcall16far FUN_1018_88b2(undefined4 param_1)
 * body: 1018:88b2-1018:88cf;1018:88dc-1018:894e;1018:8950-1018:8aa4;1018:8aa6-1018:8b7a;1018:8b7c-1018:8c3a;1018:8c3c-1018:8d08
 */

void __stdcall16far FUN_1018_88b2(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  int *piVar6;
  int local_18 [2];
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  undefined2 uStack_8;
  int local_6;
  int local_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  switch(*(undefined2 *)(iVar4 + 0x7c6)) {
  case 0:
    if (*(int *)(iVar4 + 0x7d2) == 0) {
      FUN_1018_c5e6(iVar4,uVar5,((undefined2 *)&DAT_1048_1036)[*(int *)(iVar4 + 0x7ba) * 10]);
      FUN_1018_bec2(param_1,*(int *)(iVar4 + 0x7bc));
      *(int *)(iVar4 + 0x7e6) = 0x1b - (uint)(*(int *)(iVar4 + 0x7be) == 0);
      *(int *)(iVar4 + 0x7bc) = 0x1d - (uint)(*(int *)(iVar4 + 0x7be) == 0);
      iVar2 = *(int *)(iVar4 + 0x7c0) + 10;
      piVar6 = FUN_1018_c4a4(iVar4,uVar5,iVar2,0x6c48,(undefined2 *)&DAT_1048_1038,
                             (int *)CONCAT22(unaff_SS,local_18));
      local_6 = *piVar6;
      iVar1 = *(int *)(iVar4 + 0x7bc) * 0x44;
      _local_a = CONCAT22(*(undefined2 *)(iVar1 + 0x51f8),*(int *)(iVar1 + 0x51f6));
      piVar6 = FUN_1018_c4a4(iVar4,uVar5,*(int *)(iVar1 + 0x51f4) + -1,*(int *)(iVar1 + 0x51f6),
                             *(undefined2 *)(iVar1 + 0x51f8),(int *)CONCAT22(unaff_SS,local_18));
      local_14 = *piVar6;
      local_12 = ((int *)piVar6)[1];
      iVar2 = iVar2 * 0xc;
      FUN_1018_c1ea(param_1,*(int *)(iVar2 + 0x6c4c) - local_12,local_6 - local_14,0,
                    *(int *)(iVar4 + 0x7bc));
      iVar1 = *(int *)(iVar4 + 0x7e6) * 0x44;
      piVar6 = FUN_1018_c4a4(iVar4,uVar5,0,*(int *)(iVar1 + 0x51f6),*(undefined2 *)(iVar1 + 0x51f8),
                             (int *)CONCAT22(unaff_SS,local_18));
      local_14 = *piVar6;
      local_12 = ((int *)piVar6)[1];
      FUN_1018_c1ea(param_1,*(int *)(iVar2 + 0x6c4c) - local_12,local_6 - local_14,0,
                    *(int *)(iVar4 + 0x7e6));
      FUN_1018_c588(iVar4,uVar5,((undefined2 *)&DAT_1048_1038)[*(int *)(iVar4 + 0x7ba) * 10]);
LAB_1018_8a97:
      *(int *)(iVar4 + 0x7c6) = *(int *)(iVar4 + 0x7c6) + 1;
      return;
    }
    piVar3 = (int *)&DAT_1048_1036;
    do {
      FUN_1018_c5e6(iVar4,uVar5,*piVar3);
      FUN_1018_c5e6(iVar4,uVar5,piVar3[1]);
      FUN_1018_c5e6(iVar4,uVar5,piVar3[2]);
      piVar3 = piVar3 + 10;
    } while (piVar3 < (int *)0x109a);
    break;
  case 1:
    if (*(int *)(iVar4 + 0x7d2) == 0) {
      FUN_1018_c5e6(iVar4,uVar5,((undefined2 *)&DAT_1048_1038)[*(int *)(iVar4 + 0x7ba) * 10]);
      FUN_1018_bec2(param_1,*(int *)(iVar4 + 0x7e6));
      *(int *)(iVar4 + 0x7e6) = (-(uint)(*(int *)(iVar4 + 0x7be) == 0) & 1) + 0x18;
      local_4 = *(int *)(iVar4 + 0x7c0) + 10;
      piVar6 = FUN_1018_c4a4(iVar4,uVar5,local_4,0x6c48,(undefined2 *)&DAT_1048_1038,
                             (int *)CONCAT22(unaff_SS,local_18));
      local_6 = *piVar6;
      iVar1 = *(int *)(iVar4 + 0x7e6) * 0x44;
      local_a = *(int *)(iVar1 + 0x51f6);
      uStack_8 = *(undefined2 *)(iVar1 + 0x51f8);
      piVar6 = FUN_1018_c4a4(iVar4,uVar5,0,local_a,uStack_8,(int *)CONCAT22(unaff_SS,local_18));
      local_c = local_6 - *piVar6;
      local_e = *(int *)(local_4 * 0xc + 0x6c4c) - *(int *)(local_a + 8);
      local_10 = *(int *)(*(int *)(iVar4 + 0x7ba) * 0x14 + 0x1034);
      if (*(int *)(iVar4 + 0x7be) != 0) {
        local_10 = -local_10;
      }
      if (*(int *)(iVar4 + 0x7be) == 0) {
        local_6 = 0xfd80;
      }
      else {
        local_6 = *(undefined2 *)(iVar4 + 0x7c8);
      }
      if (*(int *)(iVar4 + 0x7be) == 0) {
        local_4 = *(undefined2 *)(iVar4 + 0x7cc);
      }
      else {
        local_4 = 0x500;
      }
      FUN_1018_c224(param_1,0x1b8,local_4,0,local_6,0,local_10,0,0,0,0,0,local_e,local_c,0,
                    *(int *)(iVar4 + 0x7e6));
      goto LAB_1018_8a97;
    }
  case 2:
    FUN_1018_c110(param_1,*(int *)(iVar4 + 0x7e6));
    *(undefined2 *)(iVar4 + 0x7e6) = 0;
    *(int *)(iVar4 + 0x7c6) = *(int *)(iVar4 + 0x7c6) + 1;
switchD_1018_88cb_caseD_3:
    if (*(int *)(iVar4 + 0x7d2) != 0) {
switchD_1018_88cb_caseD_4:
      FUN_1018_c110(param_1,*(int *)(iVar4 + 0x7bc));
      *(undefined2 *)(iVar4 + 0x7bc) = 0x17;
      iVar1 = *(int *)(iVar4 + 0x7c0) + 10;
      piVar6 = FUN_1018_c4a4(iVar4,uVar5,iVar1,0x6c48,(undefined2 *)&DAT_1048_1038,
                             (int *)CONCAT22(unaff_SS,local_18));
      local_6 = *piVar6;
      piVar6 = FUN_1018_c4a4(iVar4,uVar5,0,0x75cc,(undefined2 *)&DAT_1048_1038,
                             (int *)CONCAT22(unaff_SS,local_18));
      local_14 = *piVar6;
      local_12 = ((int *)piVar6)[1];
      FUN_1018_c1ea(param_1,*(int *)(iVar1 * 0xc + 0x6c4c) - local_12,local_6 - local_14,0,
                    *(int *)(iVar4 + 0x7bc));
      *(undefined2 *)(iVar4 + 0x7c6) = 5;
    }
switchD_1018_88cb_default:
    return;
  case 3:
    goto switchD_1018_88cb_caseD_3;
  case 4:
    goto switchD_1018_88cb_caseD_4;
  case 5:
    iVar1 = FUN_1018_bf58(param_1,*(int *)(iVar4 + 0x7bc));
    if (iVar1 != 0) {
      return;
    }
    FUN_1018_c5e6(iVar4,uVar5,((undefined2 *)&DAT_1048_103a)[*(int *)(iVar4 + 0x7ba) * 10]);
    piVar3 = (int *)&DAT_1048_1036;
    do {
      FUN_1018_c5e6(iVar4,uVar5,*piVar3);
      FUN_1018_c5e6(iVar4,uVar5,piVar3[1]);
      FUN_1018_c5e6(iVar4,uVar5,piVar3[2]);
      piVar3 = piVar3 + 10;
    } while (piVar3 < (int *)0x109a);
    break;
  default:
    goto switchD_1018_88cb_default;
  }
  *(undefined2 *)(iVar4 + 0x7ba) = 0;
  *(undefined2 *)(iVar4 + 0x7bc) = 0;
  *(undefined2 *)(iVar4 + 0x7c4) = 0;
  *(undefined2 *)(iVar4 + 0x7c6) = 0;
  *(undefined2 *)(iVar4 + 2000) = 1;
  *(undefined2 *)(iVar4 + 0x7d2) = 0;
  *(undefined2 *)(iVar4 + 0x7e4) = 0;
  *(undefined2 *)(iVar4 + 0x7e6) = 0;
  FUN_1018_3fda(iVar4,uVar5);
  return;
}


