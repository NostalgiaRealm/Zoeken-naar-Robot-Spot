
/* ==== FUN_1010_bbc2 @ 1010:bbc2 ==== 
 * signature: undefined __stdcall16far FUN_1010_bbc2(undefined4 param_1)
 * body: 1010:bbc2-1010:bc30;1010:bc32-1010:bd64;1010:bd66-1010:bdae;1010:bdb0-1010:bdfa;1010:bdfc-1010:be38;1010:be3a-1010:be80;1010:be82-1010:bedf
 */

void __stdcall16far FUN_1010_bbc2(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  undefined2 uVar17;
  undefined2 unaff_SS;
  int local_1a;
  int local_14;
  int local_12;
  int local_10;
  int local_8;
  int local_6;
  
  uVar17 = (undefined2)((ulong)param_1 >> 0x10);
  iVar13 = (int)param_1;
  *(int *)(iVar13 + 0x30c) = *(int *)(iVar13 + 0x30c) + 1;
  if (*(int *)(iVar13 + 0x30c) < *(int *)(*(int *)(iVar13 + 0x2f4) * 2 + 0x88e)) {
    return;
  }
  FUN_1010_ba7a(param_1);
  local_6 = -1;
  iVar16 = 0;
  local_8 = 0;
  piVar14 = (int *)&DAT_1048_06ee;
  do {
    if (piVar14[-1] == 0) {
      if ((*piVar14 != 0) && (iVar8 = FUN_1018_bf58(param_1,piVar14[-4]), iVar8 == 0)) {
        *piVar14 = 0;
        *(int *)(iVar13 + 0x30a) = *(int *)(iVar13 + 0x30a) + 1;
      }
      if (*piVar14 == 0) {
        if (local_6 == -1) {
          local_6 = iVar16;
        }
      }
      else {
        local_8 = local_8 + 1;
      }
    }
    iVar16 = iVar16 + 1;
    piVar14 = piVar14 + 6;
  } while (piVar14 < (int *)0x856);
  if ((*(int *)(iVar13 + 0x21c) <= local_8) || (local_6 == -1)) {
    return;
  }
  *(undefined2 *)(local_6 * 0xc + 0x6ee) = 1;
  iVar7 = DAT_1028_6414;
  iVar6 = DAT_1028_6412;
  iVar5 = DAT_1028_6410;
  iVar4 = DAT_1028_640e;
  iVar16 = *(int *)(local_6 * 0xc + 0x6e6);
  iVar12 = iVar16 * 0x44;
  iVar8 = *(int *)(iVar12 + 0x19ca);
  uVar1 = *(undefined2 *)(iVar12 + 0x19cc);
  iVar12 = (DAT_1028_6414 - DAT_1028_6410) / 5;
  iVar9 = (DAT_1028_6412 - DAT_1028_640e) / 5;
  iVar15 = ((int)(*(int *)(iVar13 + 0x2f4) + (*(int *)(iVar13 + 0x2f4) >> 0xf & 3U)) >> 2) + 1;
  if (iVar15 == 1) {
    iVar15 = *(int *)(iVar13 + 0x210) % 3;
  }
  else {
    uVar10 = FUN_1008_a516();
    iVar15 = (int)uVar10 % iVar15;
  }
  iVar3 = *(int *)(iVar13 + 0x2f4) * 2;
  iVar2 = *(int *)(iVar3 + 0x84e);
  iVar3 = *(int *)(iVar3 + 0x86e);
  *(undefined2 *)(iVar13 + 0x30c) = 0;
  uVar10 = FUN_1008_a516();
  iVar11 = iVar2 / 2;
  iVar11 = (int)uVar10 % ((iVar2 - iVar11) + 1) + iVar11;
  iVar13 = iVar11;
  if (iVar15 == 0) {
    local_1a = iVar4;
    uVar10 = FUN_1008_a516();
    local_10 = (int)uVar10 % (((iVar7 + iVar12 * -2) - iVar5) + 1) + iVar12 + iVar5;
    local_14 = iVar11;
    local_12 = iVar3;
    if (local_10 < (iVar7 - iVar5) / 2 + iVar5) goto LAB_1010_be8f;
  }
  else if (iVar15 == 1) {
    local_1a = iVar6;
    uVar10 = FUN_1008_a516();
    local_10 = (int)uVar10 % (((iVar7 + iVar12 * -2) - iVar5) + 1) + iVar12 + iVar5;
    local_14 = iVar11;
    local_12 = -iVar3;
    if (local_10 < (iVar7 - iVar5) / 2 + iVar5) goto LAB_1010_be8f;
  }
  else {
    if (iVar15 == 2) {
      local_10 = iVar5;
      uVar10 = FUN_1008_a516();
      local_1a = (int)uVar10 % (((iVar6 + iVar9 * -2) - iVar4) + 1) + iVar9 + iVar4;
      local_14 = iVar3;
      local_12 = iVar11;
      if ((iVar6 - iVar4) / 2 + iVar4 <= local_1a) {
        local_12 = -iVar11;
      }
      goto LAB_1010_be8f;
    }
    if (iVar15 != 3) goto LAB_1010_be8f;
    local_10 = iVar7;
    uVar10 = FUN_1008_a516();
    local_1a = (int)uVar10 % (((iVar6 + iVar9 * -2) - iVar4) + 1) + iVar9 + iVar4;
    iVar13 = iVar3;
    local_12 = iVar11;
    if ((iVar6 - iVar4) / 2 + iVar4 <= local_1a) {
      local_12 = -iVar11;
    }
  }
  local_14 = -iVar13;
LAB_1010_be8f:
  uVar17 = *(undefined2 *)&DAT_1048_8794;
  FUN_1018_c224(param_1,*(undefined2 *)0x6408,*(undefined2 *)0x6406,*(undefined2 *)0x6404,
                *(undefined2 *)0x6402,0,0,1,local_14,local_12,0,0,local_10 - *(int *)(iVar8 + 4),
                local_1a - *(int *)(iVar8 + 2),0,iVar16);
  return;
}


