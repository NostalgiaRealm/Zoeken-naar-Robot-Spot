
/* ==== FUN_1018_852a @ 1018:852a ==== 
 * signature: undefined __stdcall16far FUN_1018_852a(undefined4 param_1)
 * body: 1018:852a-1018:854c;1018:854e-1018:8620;1018:8622-1018:86e6;1018:86e8-1018:88a0;1018:88a2-1018:898e
 */

void __stdcall16far FUN_1018_852a(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  bool bVar11;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  uint local_10;
  uint local_e;
  int iStack_c;
  int local_a;
  int *local_8;
  int local_6;
  int local_4;
  
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  iVar8 = (int)param_1;
  if (*(int *)(iVar8 + 0x164) == 0) {
    return;
  }
  if (*(int *)(iVar8 + 0x166) - *(int *)(iVar8 + 0x164) == 1) {
    iVar2 = 3;
  }
  else {
    iVar2 = 6;
  }
  local_16 = 0;
  local_14 = 0;
  bVar11 = *(int *)(iVar8 + 0x166) - *(int *)(iVar8 + 0x164) == 1;
  uVar3 = (uint)bVar11;
  if (bVar11 < 2) {
    local_8 = (int *)(uVar3 * 0x1d4 + iVar8 + 0x184);
    local_a = 2 - uVar3;
    piVar4 = local_8;
    do {
      iVar7 = 9;
      do {
        if (*piVar4 != 0) {
          local_16 = local_16 + 2;
          if (piVar4[10] != 0) {
            local_14 = local_14 + 1;
          }
          if (piVar4[0x12] != 0) {
            local_14 = local_14 + 1;
          }
        }
        piVar4 = piVar4 + 0x1a;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      local_a = local_a + -1;
      local_e = uVar3;
    } while (local_a != 0);
  }
  _local_e = CONCAT22(iVar2,local_e);
  iVar7 = (int)(local_16 + (local_16 >> 0xf & 3U)) >> 2;
  if (iVar2 < iVar7) {
    iVar7 = iVar2;
  }
  if (iVar7 <= local_14) {
    return;
  }
  FUN_1018_81f8(iVar8,uVar10,(int *)CONCAT22(unaff_SS,&local_18),&local_12,unaff_SS,
                (uint *)CONCAT22(unaff_SS,&local_10),local_14,local_16);
  uVar3 = FUN_1008_a3e2();
  iVar9 = (-(uint)((uVar3 & 1) == 0) & 1) + 5;
  uVar3 = (uint)(iVar9 == 5);
  iVar7 = iVar9 * 6;
  iVar2 = *(int *)(iVar7 + 0xff8);
  uVar1 = *(undefined2 *)(iVar7 + 0xffa);
  _local_e = CONCAT22(uVar1,iVar2);
  iVar7 = *(int *)(iVar7 + 0xffc);
  if (iVar7 != 0) {
    local_8 = (int *)0x0;
    local_a = iVar7;
    if (0 < iVar7) {
      piVar4 = (int *)(iVar2 + 4);
      local_6 = 0;
      do {
        if ((*piVar4 == 0) && (piVar4[1] == 0)) goto LAB_1018_86e8;
        piVar4 = piVar4 + 4;
        local_6 = local_6 + 1;
      } while (local_6 < iVar7);
    }
    local_6 = 0;
    if (0 < iVar7) {
      piVar4 = (int *)(iVar2 + 4);
      do {
        if (*piVar4 == 0) goto LAB_1018_86e8;
        piVar4 = piVar4 + 4;
        local_6 = local_6 + 1;
      } while (local_6 < iVar7);
    }
  }
  local_6 = -1;
LAB_1018_8653:
  if (local_6 == -1) {
    return;
  }
  uVar5 = *(uint *)(iVar8 + 0x816);
  if (0x9ca3 < uVar5) {
    if (uVar5 == 0x9ca4 || uVar5 == 0x9ca5) {
      uVar5 = FUN_1008_a3e2();
      local_4 = 2;
    }
    else {
      if ((uVar5 + 0x635b < 3) || (1 < uVar5 + 0x6358)) goto LAB_1018_8715;
      uVar5 = FUN_1008_a3e2();
      local_4 = 4;
    }
    local_4 = (int)uVar5 % local_4;
  }
LAB_1018_8715:
  iVar7 = *(int *)(local_4 * 2 + 0x1214);
  uVar5 = (int)*(uint *)(iVar8 + 0x79a) >> 0xf;
  iVar6 = (*(uint *)(iVar8 + 0x79a) ^ uVar5) - uVar5;
  if (iVar6 < 10) {
    iVar6 = 10;
  }
  if ((uVar3 == 0) && (9 < iVar6)) {
    iVar6 = 9;
  }
  if (((iVar7 == 2) || (iVar7 == 3)) && (0xc < iVar6)) {
    iVar6 = 0xc;
  }
  uVar5 = FUN_1008_a3e2();
  iVar6 = (int)uVar5 % iVar6 + 1;
  if (uVar3 != 0) {
    if (*(int *)(iVar8 + 0x80c) != 0) {
      iVar6 = (*(int *)(iVar8 + 0x808) + *(int *)(iVar8 + 0x80a)) / 2 - *(int *)(iVar8 + 0x79a);
      if (iVar6 < 0) {
        iVar6 = -iVar6;
        iVar7 = 1;
      }
      else {
        iVar7 = 0;
      }
    }
    *(uint *)(iVar8 + 0x80c) = (uint)(*(int *)(iVar8 + 0x80c) == 0);
  }
  if (iVar6 < -99) {
    iVar6 = -99;
  }
  if (99 < iVar6) {
    iVar6 = 99;
  }
  if (local_18 == 1) {
    *(undefined2 *)((local_10 * 9 + local_12) * 0x34 + iVar8 + 0x198) =
         *(undefined2 *)(local_6 * 8 + iVar2);
    *(int *)((local_10 * 9 + local_12) * 0x34 + iVar8 + 0x19a) = local_6;
    *(int *)((local_10 * 9 + local_12) * 0x34 + iVar8 + 0x19c) = iVar9;
    *(undefined2 *)((local_10 * 9 + local_12) * 0x34 + iVar8 + 0x19e) = 0;
    *(int *)((local_10 * 9 + local_12) * 0x34 + iVar8 + 0x1a2) = iVar6;
    *(int *)((local_10 * 9 + local_12) * 0x34 + iVar8 + 0x1a4) = iVar7;
    *(int *)((local_10 * 9 + local_12) * 0x34 + iVar8 + 0x1a6) = (int)*(char *)(iVar7 + 0x18);
  }
  else {
    *(undefined2 *)((local_10 * 9 + local_12) * 0x34 + iVar8 + 0x1a8) =
         *(undefined2 *)(local_6 * 8 + iVar2);
    *(int *)((local_10 * 9 + local_12) * 0x34 + iVar8 + 0x1aa) = local_6;
    *(int *)((local_10 * 9 + local_12) * 0x34 + iVar8 + 0x1ac) = iVar9;
    *(undefined2 *)((local_10 * 9 + local_12) * 0x34 + iVar8 + 0x1ae) = 0;
    *(int *)(iVar8 + (local_10 * 9 + local_12) * 0x34 + 0x1b2) = iVar6;
    *(int *)(iVar8 + (local_10 * 9 + local_12) * 0x34 + 0x1b4) = iVar7;
    *(int *)(iVar8 + (local_10 * 9 + local_12) * 0x34 + 0x1b6) = (int)*(char *)(iVar7 + 0x18);
  }
  FUN_1018_82e6(iVar8,uVar10,0,0,uVar3,local_18,local_12,local_10);
  return;
LAB_1018_86e8:
  *(undefined2 *)(iVar2 + local_6 * 8 + 4) = 1;
  goto LAB_1018_8653;
}


