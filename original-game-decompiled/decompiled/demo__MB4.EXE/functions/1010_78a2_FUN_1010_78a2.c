
/* ==== FUN_1010_78a2 @ 1010:78a2 ==== 
 * signature: undefined __stdcall16far FUN_1010_78a2(undefined4 param_1)
 * body: 1010:78a2-1010:7904;1010:7906-1010:7a24;1010:7a26-1010:7a42
 */

void __stdcall16far FUN_1010_78a2(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  int local_a;
  int local_4;
  
  iVar8 = 0;
  iVar5 = 0x5da;
  local_4 = 0xf;
  iVar2 = DAT_1038_944c - DAT_1038_9448;
  do {
    uVar10 = (undefined2)((ulong)param_1 >> 0x10);
    iVar4 = iVar2;
    if (*(int *)(iVar5 + 2) != 0) {
      if (DAT_1038_944c - DAT_1038_9448 < *(int *)(iVar5 + 4) + *(int *)(iVar5 + 6)) {
        *(undefined2 *)(iVar5 + 2) = 0;
        *(undefined2 *)(iVar5 + 4) = *(undefined2 *)((int)param_1 + 0x15a);
        *(int *)((int)param_1 + 0x15a) = *(int *)((int)param_1 + 0x15a) + 1;
      }
      else {
        iVar8 = iVar8 + 1;
        iVar4 = *(int *)(iVar5 + 4);
        if (iVar2 < *(int *)(iVar5 + 4)) {
          iVar4 = iVar2;
        }
      }
    }
    iVar5 = iVar5 + 10;
    local_4 = local_4 + -1;
    iVar2 = iVar4;
  } while (local_4 != 0);
  iVar2 = *(int *)((int)param_1 + 0x70c);
  iVar5 = *(int *)((int)param_1 + 0x70a);
  while ((iVar8 < iVar2 - iVar5 && (0 < iVar4))) {
    iVar9 = 0x7fff;
    local_a = -1;
    iVar6 = 0x5da;
    iVar3 = 0;
    do {
      if ((*(int *)(iVar6 + 2) == 0) && (*(int *)(iVar6 + 4) < iVar9)) {
        iVar9 = *(int *)(iVar6 + 4);
        local_a = iVar3;
      }
      iVar6 = iVar6 + 10;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0xf);
    local_a = local_a * 10;
    iVar4 = iVar4 - *(int *)(local_a + 0x5e0);
    *(undefined2 *)(local_a + 0x5dc) = 1;
    *(int *)(local_a + 0x5de) = iVar4;
    iVar8 = iVar8 + 1;
  }
  piVar7 = (int *)&DAT_1048_05da;
  local_4 = 0xf;
  do {
    if (piVar7[1] == 0) {
      FUN_1018_bec2(param_1,*piVar7);
    }
    else {
      uVar1 = *(undefined4 *)(*piVar7 * 0x44 + 0x4756);
      uVar10 = (undefined2)((ulong)uVar1 >> 0x10);
      iVar8 = (int)uVar1;
      FUN_1018_b8ba(param_1,(piVar7[2] - *(int *)(iVar8 + 4)) + DAT_1038_9448,
                    (((*(int *)0x944a - piVar7[4]) - *(int *)0x9446) / 2 - *(int *)(iVar8 + 2)) +
                    *(int *)0x9446,0,*piVar7);
    }
    piVar7 = piVar7 + 5;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  return;
}


