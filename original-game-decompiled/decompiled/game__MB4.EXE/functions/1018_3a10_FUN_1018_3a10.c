
/* ==== FUN_1018_3a10 @ 1018:3a10 ==== 
 * signature: undefined __stdcall16far FUN_1018_3a10(undefined4 param_1)
 * body: 1018:3a10-1018:3a82;1018:3a84-1018:3b88;1018:3b8a-1018:3c27
 */

void __stdcall16far FUN_1018_3a10(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined2 uVar11;
  int local_10;
  int local_e;
  int local_a;
  int local_8;
  int local_6;
  
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  iVar8 = (int)param_1;
  *(int *)(iVar8 + 0x33a) = *(int *)(iVar8 + 0x33a) + 1;
  if (*(int *)(iVar8 + 0x33a) < *(int *)(*(int *)(iVar8 + 0x1c0) * 2 + 0xbd2) * 5) {
    return;
  }
  FUN_1018_38ca(param_1);
  local_6 = -1;
  iVar10 = 0;
  local_8 = 0;
  piVar9 = (int *)&DAT_1048_0b26;
  do {
    if ((*piVar9 != 0) && (iVar6 = FUN_1018_e8da(param_1,piVar9[-1]), iVar6 == 0)) {
      *piVar9 = 0;
      piVar9[1] = piVar9[1] + 1;
      *(int *)(iVar8 + 0x338) = *(int *)(iVar8 + 0x338) + 1;
    }
    if (*piVar9 == 0) {
      if ((local_6 == -1) || (piVar9[1] < *(int *)(local_6 * 8 + 0xb28))) {
        local_6 = iVar10;
      }
    }
    else {
      local_8 = local_8 + 1;
    }
    iVar10 = iVar10 + 1;
    piVar9 = piVar9 + 4;
  } while (piVar9 < (int *)0xb9e);
  if (*(int *)(*(int *)(iVar8 + 0x1c0) * 2 + 0xbf2) <= local_8) {
    return;
  }
  if (local_6 == -1) {
    return;
  }
  *(undefined2 *)(local_6 * 8 + 0xb26) = 1;
  iVar1 = *(int *)(local_6 * 8 + 0xb24);
  iVar10 = iVar1 * 0x44;
  iVar2 = *(int *)(iVar10 + 0x3466);
  uVar3 = *(undefined2 *)(iVar10 + 0x3468);
  local_a = *(int *)0x9566;
  iVar4 = *(int *)0x9568;
  iVar10 = *(int *)0x956a;
  iVar6 = *(int *)0x956c;
  uVar7 = FUN_1008_a3e2();
  local_8 = (int)uVar7 % 2;
  iVar5 = *(int *)(*(int *)(iVar8 + 0x1c0) * 2 + 0xbb2);
  local_e = 0;
  *(undefined2 *)(iVar8 + 0x33a) = 0;
  uVar7 = FUN_1008_a3e2();
  iVar8 = (int)uVar7 % 1;
  if (local_8 == 0) {
    uVar7 = FUN_1008_a3e2();
    local_8 = (int)uVar7 % ((iVar6 - iVar4) + 1) + iVar4;
    local_10 = local_a;
    local_e = iVar5;
    local_a = iVar8;
    if (local_8 < (iVar6 - iVar4) / 2 + iVar4) goto LAB_1018_3bca;
  }
  else {
    if (local_8 != 1) goto LAB_1018_3bca;
    uVar7 = FUN_1008_a3e2();
    local_8 = (int)uVar7 % ((iVar6 - iVar4) + 1) + iVar4;
    local_10 = iVar10;
    local_e = -iVar5;
    local_a = iVar8;
    if (local_8 < (iVar6 - iVar4) / 2 + iVar4) goto LAB_1018_3bca;
  }
  local_a = -iVar8;
LAB_1018_3bca:
  FUN_1018_eba6(param_1,*(undefined2 *)0x9560,*(undefined2 *)0x955e,*(undefined2 *)0x955c,
                *(undefined2 *)0x955a,0,0,1,local_a,local_e,0,0,local_8 - *(int *)(iVar2 + 4),
                local_10 - *(int *)(iVar2 + 2),0,iVar1);
  *(int *)(local_6 * 8 + 0xb2a) = local_e;
  return;
}


