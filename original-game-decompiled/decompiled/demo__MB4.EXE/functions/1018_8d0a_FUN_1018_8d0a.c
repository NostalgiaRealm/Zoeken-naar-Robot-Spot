
/* ==== FUN_1018_8d0a @ 1018:8d0a ==== 
 * signature: undefined __stdcall16far FUN_1018_8d0a(undefined4 param_1)
 * body: 1018:8d0a-1018:8d5c;1018:8d5e-1018:8da6;1018:8da8-1018:8e40;1018:8e42-1018:9074;1018:9076-1018:9158;1018:915a-1018:9193
 */

void __stdcall16far FUN_1018_8d0a(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined2 unaff_SS;
  undefined2 uVar11;
  int *piVar12;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int iStack_4;
  
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  iVar10 = (int)param_1;
  if ((*(int *)(iVar10 + 0x7d2) != 0) && (*(int *)(iVar10 + 0x7e4) == 0)) {
    if (*(int *)(iVar10 + 0x7d4) < *(int *)(iVar10 + 0x766)) {
      puVar3 = (undefined2 *)(iVar10 + 0x7c8);
    }
    else {
      puVar3 = (undefined2 *)(iVar10 + 0x7cc);
    }
    uVar4 = puVar3[1];
    *(undefined2 *)(iVar10 + 0x7d8) = *puVar3;
    *(undefined2 *)(iVar10 + 0x7da) = uVar4;
    if (*(int *)(iVar10 + 0x7d4) < *(int *)(iVar10 + 0x766)) {
      uVar4 = 0x1f;
    }
    else {
      uVar4 = 0x20;
    }
    *(undefined2 *)(iVar10 + 0x7e4) = uVar4;
  }
  local_6 = *(int *)(iVar10 + 0x7d8);
  iStack_4 = *(int *)(iVar10 + 0x7da);
  local_a = *(int *)(iVar10 + 0x7d4);
  local_8 = *(int *)(iVar10 + 0x7d6);
  uVar6 = local_8 - iStack_4 >> 0xf;
  uVar7 = local_a - local_6 >> 0xf;
  if (((int)((local_a - local_6 ^ uVar7) - uVar7) < 7) &&
     ((int)((local_8 - iStack_4 ^ uVar6) - uVar6) < 7)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (bVar2) {
    if (*(int *)(iVar10 + 0x7d2) != 0) {
      FUN_1018_c5e6(iVar10,uVar11,((undefined2 *)&DAT_1048_103a)[*(int *)(iVar10 + 0x7ba) * 10]);
      piVar9 = (int *)&DAT_1048_1036;
      do {
        FUN_1018_c5e6(iVar10,uVar11,*piVar9);
        FUN_1018_c5e6(iVar10,uVar11,piVar9[1]);
        FUN_1018_c5e6(iVar10,uVar11,piVar9[2]);
        piVar9 = piVar9 + 10;
      } while (piVar9 < (int *)0x109a);
      *(undefined2 *)(iVar10 + 0x7ba) = 0;
      *(undefined2 *)(iVar10 + 0x7bc) = 0;
      *(undefined2 *)(iVar10 + 0x7c4) = 0;
      *(undefined2 *)(iVar10 + 0x7c6) = 0;
      *(undefined2 *)(iVar10 + 2000) = 1;
      *(undefined2 *)(iVar10 + 0x7d2) = 0;
      *(undefined2 *)(iVar10 + 0x7e4) = 0;
      *(undefined2 *)(iVar10 + 0x7e6) = 0;
      FUN_1018_3fda(iVar10,uVar11);
      return;
    }
    piVar12 = (int *)(iVar10 + 0x7c4);
    *piVar12 = *piVar12 + -1;
    if (*piVar12 != 0) {
      return;
    }
    uVar6 = FUN_1008_a516();
    *(int *)(iVar10 + 0x7c4) = (((int)uVar6 % 9 + 2) * 1000) / *(int *)(iVar10 + 0x4c);
    iVar8 = *(int *)(iVar10 + 0x7cc) - *(int *)(iVar10 + 0x7c8);
    iVar5 = iVar8 / 3;
    iVar8 = iVar8 / 0xc;
    _local_6 = CONCAT22(iVar5,iVar8);
    if ((*(int *)(iVar10 + 0x7c8) + *(int *)(iVar10 + 0x7cc)) / 2 < *(int *)(iVar10 + 0x7d8)) {
      local_8 = *(int *)(iVar10 + 0x7c8) + iVar5;
      iVar8 = *(int *)(iVar10 + 0x7c8) + iVar8;
    }
    else {
      local_8 = *(int *)(iVar10 + 0x7cc) - iVar8;
      iVar8 = *(int *)(iVar10 + 0x7cc) - iVar5;
    }
    uVar6 = FUN_1008_a516();
    *(int *)(iVar10 + 0x7d8) = iVar8 + (int)uVar6 % ((local_8 - iVar8) + 1);
    iVar5 = (*(int *)(iVar10 + 0x7ce) - *(int *)(iVar10 + 0x7ca)) / 0xc;
    iVar8 = iVar5 + *(int *)(iVar10 + 0x7ca);
    iStack_4 = *(int *)(iVar10 + 0x7ce) - iVar5;
    uVar6 = FUN_1008_a516();
    *(int *)(iVar10 + 0x7da) = iVar8 + (int)uVar6 % ((iStack_4 - iVar8) + 1);
    FUN_1018_c588(iVar10,uVar11,((undefined2 *)&DAT_1048_1036)[*(int *)(iVar10 + 0x7ba) * 10]);
  }
  piVar12 = FUN_1018_66d2(iVar10,uVar11,*(uint *)(iVar10 + 0x7dc),*(uint *)(iVar10 + 0x7de),
                          *(int *)(iVar10 + 0x7d4),*(int *)(iVar10 + 0x7d6),3,
                          *(int *)(iVar10 + 0x7d8),*(int *)(iVar10 + 0x7da),
                          (int *)CONCAT22(unaff_SS,&local_14));
  iVar5 = ((int *)piVar12)[1];
  *(int *)(iVar10 + 0x7e0) = *piVar12;
  *(int *)(iVar10 + 0x7e2) = iVar5;
  *(int *)(iVar10 + 0x7dc) = *(int *)(iVar10 + 0x7dc) + *(int *)(iVar10 + 0x7e0);
  *(int *)(iVar10 + 0x7de) = *(int *)(iVar10 + 0x7de) + iVar5;
  *(int *)(iVar10 + 0x7d4) = *(int *)(iVar10 + 0x7d4) + *(int *)(iVar10 + 0x7dc);
  *(int *)(iVar10 + 0x7d6) = *(int *)(iVar10 + 0x7d6) + *(int *)(iVar10 + 0x7de);
  iVar5 = *(int *)(iVar10 + 0x7ce);
  iVar8 = *(int *)(iVar10 + 0x7c8);
  iVar1 = *(int *)(iVar10 + 0x7ca);
  if (*(int *)(iVar10 + 0x7cc) < *(int *)(iVar10 + 0x7d4)) {
    *(int *)(iVar10 + 0x7d4) = *(int *)(iVar10 + 0x7cc);
  }
  if (*(int *)(iVar10 + 0x7d4) < iVar8) {
    *(int *)(iVar10 + 0x7d4) = iVar8;
  }
  if (iVar5 < *(int *)(iVar10 + 0x7d6)) {
    *(int *)(iVar10 + 0x7d6) = iVar5;
  }
  if (*(int *)(iVar10 + 0x7d6) < iVar1) {
    *(int *)(iVar10 + 0x7d6) = iVar1;
  }
  local_c = *(int *)(iVar10 + 0x7d4);
  local_a = *(int *)(iVar10 + 0x7d6);
  iVar8 = *(int *)(iVar10 + 0x7bc) * 0x44;
  iVar5 = *(int *)(iVar8 + 0x51f6);
  uVar4 = *(undefined2 *)(iVar8 + 0x51f8);
  _local_6 = CONCAT22(uVar4,iVar5);
  local_8 = 0;
  local_10 = local_c - *(int *)(iVar5 + 2);
  local_e = local_a - *(int *)(iVar5 + 8);
  iVar5 = FUN_1018_bf58(param_1,*(int *)(iVar10 + 0x7bc));
  if (iVar5 == 0) {
    FUN_1018_c224(param_1,0x1b8,*(undefined2 *)(iVar10 + 0x7cc),0,*(undefined2 *)(iVar10 + 0x7c8),0,
                  0,0,0,0,0,0,local_e,local_10,0,*(int *)(iVar10 + 0x7bc));
  }
  else {
    FUN_1018_c2b2(param_1,local_e,local_10,*(int *)(iVar10 + 0x7bc));
  }
  if (*(int *)(iVar10 + 0x7d2) != 0) {
    if (*(int *)(iVar10 + 0x7e4) == 0x1f) {
      local_14 = DAT_1038_6ea6 - DAT_1038_6ea2;
    }
    else {
      local_14 = DAT_1038_6eb2 - DAT_1038_6eae;
    }
    local_12 = *(int *)(iVar10 + 0x7d6);
    local_14 = local_14 + *(int *)(iVar10 + 0x7d4);
    iVar8 = *(int *)(iVar10 + 0x7e4) * 0x44;
    iVar5 = *(int *)(iVar8 + 0x51f6);
    uVar4 = *(undefined2 *)(iVar8 + 0x51f8);
    _local_6 = CONCAT22(uVar4,iVar5);
    local_8 = 0;
    local_e = local_12 - *(int *)(iVar5 + 8);
    local_10 = local_14 - *(int *)(iVar5 + 2);
    local_c = local_14;
    local_a = local_12;
    iVar5 = FUN_1018_bf58(param_1,*(int *)(iVar10 + 0x7e4));
    if (iVar5 == 0) {
      FUN_1018_c224(param_1,0x1b8,*(undefined2 *)(iVar10 + 0x7cc),0,*(undefined2 *)(iVar10 + 0x7c8),
                    0,0,0,0,0,0,0,local_e,local_10,0,*(int *)(iVar10 + 0x7e4));
      return;
    }
    FUN_1018_c2b2(param_1,local_e,local_10,*(int *)(iVar10 + 0x7e4));
    return;
  }
  return;
}


