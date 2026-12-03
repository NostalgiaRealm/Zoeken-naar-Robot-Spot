
/* ==== FUN_1018_7fb0 @ 1018:7fb0 ==== 
 * signature: undefined __stdcall16far FUN_1018_7fb0(undefined4 param_1)
 * body: 1018:7fb0-1018:80ee;1018:80f0-1018:8102;1018:8104-1018:815c
 */

void __stdcall16far FUN_1018_7fb0(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined2 *puVar5;
  undefined2 local_c [2];
  int local_8;
  int local_6;
  uint local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  local_8 = 0x14;
  local_4 = *(int *)(*(int *)(iVar3 + 0x79e) * 0x16 + 0x108e);
  local_6 = *(int *)(local_4 * 0x44 + 0x5212);
  if ((local_6 != -1) &&
     (local_8 = FUN_1018_c418(iVar3,uVar4,local_6,local_4),
     *(int *)(*(int *)(iVar3 + 0x79e) * 0x16 + 0x1090) != 0)) {
    puVar5 = FUN_1018_c2e6(iVar3,uVar4,local_4,(undefined2 *)CONCAT22(unaff_SS,local_c));
    uVar1 = ((undefined2 *)puVar5)[1];
    *(undefined2 *)(iVar3 + 0x766) = *puVar5;
    *(undefined2 *)(iVar3 + 0x768) = uVar1;
    iVar2 = FUN_1018_c3be(iVar3,uVar4,local_6,local_4);
    *(int *)(iVar3 + 0x768) = *(int *)(iVar3 + 0x768) + iVar2;
    if (*(int *)(iVar3 + 0x766) < *(int *)0x6c4a / 2) {
      *(int *)(iVar3 + 0x766) = *(int *)0x6c4a / 2;
      *(undefined2 *)(iVar3 + 0x76a) = 0;
    }
    if (DAT_1038_6cae < *(int *)(iVar3 + 0x766)) {
      *(int *)(iVar3 + 0x766) = DAT_1038_6cae;
      *(undefined2 *)(iVar3 + 0x76a) = 0;
    }
    if (*(int *)(iVar3 + 0x166) - *(int *)(iVar3 + 0x164) == 1) {
      iVar2 = 8;
    }
    else {
      iVar2 = 2;
    }
    if (*(int *)(iVar3 + 0x768) < DAT_1038_6c4c / iVar2) {
      *(int *)(iVar3 + 0x768) = DAT_1038_6c4c / iVar2;
      *(undefined2 *)(iVar3 + 0x76c) = 0;
    }
    if (DAT_1038_6d24 < *(int *)(iVar3 + 0x768)) {
      *(int *)(iVar3 + 0x768) = DAT_1038_6d24;
      *(undefined2 *)(iVar3 + 0x76c) = 1;
    }
  }
  local_8 = local_8 / 2;
  local_4 = -(uint)(*(int *)(iVar3 + 0x7b2) == 0) & 3;
  local_6 = local_8;
  if (*(int *)(iVar3 + 0x7b2) != 0) {
    local_6 = 0;
  }
  if (*(int *)(iVar3 + 0x7b2) == 0) {
    local_8 = local_8 * 3;
  }
  else {
    local_8 = local_8 * 2;
  }
  if (*(int *)(iVar3 + 0x766) - local_6 <= *(int *)(iVar3 + 0x7ae)) {
    if (*(int *)(iVar3 + 0x766) + local_8 < *(int *)(iVar3 + 0x7ae)) {
      iVar2 = 2;
    }
    else {
      iVar2 = 1;
    }
    local_4 = local_4 + iVar2;
  }
  FUN_1018_792a(param_1,*(int *)((*(int *)(iVar3 + 0x79e) * 6 + local_4) * 2 + 0xbe2));
  return;
}


