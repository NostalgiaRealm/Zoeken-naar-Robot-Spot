
/* ==== FUN_1010_e448 @ 1010:e448 ==== 
 * signature: undefined __stdcall16far FUN_1010_e448(undefined4 param_1)
 * body: 1010:e448-1010:e4a5;1010:e4bc-1010:e504;1010:e506-1010:e512;1010:e514-1010:e530;1010:e532-1010:e58f
 */

void __stdcall16far FUN_1010_e448(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  uint local_6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  local_6 = 0;
  if (*(int *)(iVar4 + 0x306) == 0) {
    return;
  }
  iVar3 = *(int *)(iVar4 + 0x306);
  iVar1 = (iVar3 / 2 + *(int *)(iVar4 + 0x30a)) / iVar3;
  iVar2 = iVar3 - *(int *)(iVar4 + 0x308);
  switch((*(int *)(iVar4 + 0x308) * 10 + iVar3 / 2) / *(int *)(iVar4 + 0x306)) {
  case 0:
  case 1:
    if (1 < *(int *)(iVar4 + 0x306)) {
      local_6 = 0xfffe;
    }
  case 2:
    if (1 < iVar2) {
      local_6 = 0xfffe;
    }
  case 3:
    goto switchD_1010_e4a1_caseD_3;
  case 4:
    goto switchD_1010_e4a1_caseD_4;
  case 5:
    if (2 < *(int *)(iVar4 + 0x306)) {
      local_6 = 0xffff;
    }
  case 6:
    if (4 < iVar1) {
      local_6 = 0xffff;
    }
    if (10 < iVar1) {
      local_6 = 0xfffe;
    }
    break;
  case 7:
  case 8:
  case 9:
    local_6 = 0;
    if (iVar1 < 0xb) break;
    goto LAB_1010_e50e;
  case 10:
    local_6 = 0;
    if ((2 < *(int *)(iVar4 + 0x306)) && (local_6 = (uint)(iVar1 < 6), iVar1 < 3)) {
      local_6 = 2;
    }
    break;
  default:
    local_6 = 0;
  }
  goto LAB_1010_e545;
switchD_1010_e4a1_caseD_3:
  if (2 < iVar2) {
    local_6 = 0xfffe;
  }
switchD_1010_e4a1_caseD_4:
  if (4 < iVar1) {
    local_6 = 0xfffe;
  }
  if (local_6 == 0) {
LAB_1010_e50e:
    local_6 = 0xffff;
  }
LAB_1010_e545:
  if (local_6 != 0) {
    *(undefined2 *)(iVar4 + 0x306) = 0;
    *(undefined2 *)(iVar4 + 0x308) = 0;
    *(undefined2 *)(iVar4 + 0x30a) = 0;
    *(int *)(iVar4 + 0x2f4) = *(int *)(iVar4 + 0x2f4) + local_6;
    iVar3 = *(int *)(iVar4 + 0x2f4);
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    if (0xf < iVar3) {
      iVar3 = 0xf;
    }
    *(int *)(iVar4 + 0x2f4) = iVar3;
    *(int *)(iVar4 + 100) = iVar3;
    FUN_1018_eeae(iVar4,uVar5,(undefined2 *)(iVar4 + 0x56),uVar5);
  }
  return;
}


