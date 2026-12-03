
/* ==== FUN_1018_108e @ 1018:108e ==== 
 * signature: undefined __stdcall16far FUN_1018_108e(undefined4 param_1)
 * body: 1018:108e-1018:1100;1018:1102-1018:1206;1018:1208-1018:12a5
 */

void __stdcall16far FUN_1018_108e(undefined4 param_1)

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
  if (*(int *)(iVar8 + 0x33a) < *(int *)(*(int *)(iVar8 + 0x1c0) * 2 + 0xba2) * 5) {
    return;
  }
  FUN_1018_0f48(param_1);
  local_6 = -1;
  iVar10 = 0;
  local_8 = 0;
  piVar9 = (int *)&DAT_1048_0af6;
  do {
    if ((*piVar9 != 0) && (iVar6 = FUN_1018_bf58(param_1,piVar9[-1]), iVar6 == 0)) {
      *piVar9 = 0;
      piVar9[1] = piVar9[1] + 1;
      *(int *)(iVar8 + 0x338) = *(int *)(iVar8 + 0x338) + 1;
    }
    if (*piVar9 == 0) {
      if ((local_6 == -1) || (piVar9[1] < *(int *)(local_6 * 8 + 0xaf8))) {
        local_6 = iVar10;
      }
    }
    else {
      local_8 = local_8 + 1;
    }
    iVar10 = iVar10 + 1;
    piVar9 = piVar9 + 4;
  } while (piVar9 < (int *)0xb6e);
  if (*(int *)(*(int *)(iVar8 + 0x1c0) * 2 + 0xbc2) <= local_8) {
    return;
  }
  if (local_6 == -1) {
    return;
  }
  *(undefined2 *)(local_6 * 8 + 0xaf6) = 1;
  iVar1 = *(int *)(local_6 * 8 + 0xaf4);
  iVar10 = iVar1 * 0x44;
  iVar2 = *(int *)(iVar10 + 0x3436);
  uVar3 = *(undefined2 *)(iVar10 + 0x3438);
  local_a = *(int *)0x9566;
  iVar4 = *(int *)0x9568;
  iVar10 = *(int *)0x956a;
  iVar6 = *(int *)0x956c;
  uVar7 = FUN_1008_a516();
  local_8 = (int)uVar7 % 2;
  iVar5 = *(int *)(*(int *)(iVar8 + 0x1c0) * 2 + 0xb82);
  local_e = 0;
  *(undefined2 *)(iVar8 + 0x33a) = 0;
  uVar7 = FUN_1008_a516();
  iVar8 = (int)uVar7 % 1;
  if (local_8 == 0) {
    uVar7 = FUN_1008_a516();
    local_8 = (int)uVar7 % ((iVar6 - iVar4) + 1) + iVar4;
    local_10 = local_a;
    local_e = iVar5;
    local_a = iVar8;
    if (local_8 < (iVar6 - iVar4) / 2 + iVar4) goto LAB_1018_1248;
  }
  else {
    if (local_8 != 1) goto LAB_1018_1248;
    uVar7 = FUN_1008_a516();
    local_8 = (int)uVar7 % ((iVar6 - iVar4) + 1) + iVar4;
    local_10 = iVar10;
    local_e = -iVar5;
    local_a = iVar8;
    if (local_8 < (iVar6 - iVar4) / 2 + iVar4) goto LAB_1018_1248;
  }
  local_a = -iVar8;
LAB_1018_1248:
  FUN_1018_c224(param_1,*(undefined2 *)0x9560,*(undefined2 *)0x955e,*(undefined2 *)0x955c,
                *(undefined2 *)0x955a,0,0,1,local_a,local_e,0,0,local_8 - *(int *)(iVar2 + 4),
                local_10 - *(int *)(iVar2 + 2),0,iVar1);
  *(int *)(local_6 * 8 + 0xafa) = local_e;
  return;
}


