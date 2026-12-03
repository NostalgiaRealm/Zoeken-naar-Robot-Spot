
/* ==== FUN_1018_1df0 @ 1018:1df0 ==== 
 * signature: undefined __stdcall16far FUN_1018_1df0(undefined4 param_1)
 * body: 1018:1df0-1018:1e90;1018:1e92-1018:1f3c;1018:1f3e-1018:1f56;1018:1f58-1018:1fc6;1018:1fc8-1018:1fe0;1018:1fe2-1018:1ff6;1018:1ff8-1018:2026;1018:2028-1018:2050
 */

void __stdcall16far FUN_1018_1df0(undefined4 param_1)

{
  undefined2 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 *unaff_SS;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined2 local_e [2];
  int local_a;
  int local_8;
  int local_6;
  uint local_4;
  
  puVar8 = (undefined2 *)&DAT_1048_1048;
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  local_a = 0x14;
  iVar4 = *(int *)(*(int *)(iVar6 + 0x32e) * 0x16 + 0x9aa);
  local_6 = *(int *)(iVar4 * 0x44 + 0x3452);
  if ((local_6 == -1) ||
     (local_a = FUN_1018_c418(iVar6,uVar7,local_6,iVar4),
     *(int *)(*(int *)(iVar6 + 0x32e) * 0x16 + 0x9ac) == 0)) goto LAB_1018_1fa3;
  puVar9 = FUN_1018_c2e6(iVar6,uVar7,iVar4,(undefined2 *)CONCAT22(unaff_SS,local_e));
  uVar1 = ((undefined2 *)puVar9)[1];
  *(undefined2 *)(iVar6 + 0x31c) = *puVar9;
  *(undefined2 *)(iVar6 + 0x31e) = uVar1;
  iVar4 = FUN_1018_c3be(iVar6,uVar7,local_6,iVar4);
  *(int *)(iVar6 + 0x31e) = *(int *)(iVar6 + 0x31e) + iVar4;
  if (*(int *)(iVar6 + 0x332) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (*(int *)0x6f3e - *(int *)0x6f42) * 10;
  }
  if (*(int *)(iVar6 + 0x31c) < iVar4) {
    *(int *)(iVar6 + 0x31c) = iVar4;
    *(undefined2 *)(iVar6 + 800) = 0;
  }
  iVar4 = ((*(int *)0x6f3e - *(int *)0x6f42) + 0x140) * 2;
  if (iVar4 < *(int *)(iVar6 + 0x31c)) {
    *(int *)(iVar6 + 0x31c) = iVar4;
    *(undefined2 *)(iVar6 + 800) = 0;
  }
  if (*(int *)(iVar6 + 0x172) == 0) {
LAB_1018_1f58:
    iVar4 = *(int *)0x9550;
  }
  else {
    iVar3 = (*(int *)0x6f42 - *(int *)0x6f3e) / 2 + *(int *)(iVar6 + 0x31c);
    piVar5 = (int *)0x9572;
    iVar4 = 0;
    do {
      if ((*piVar5 <= iVar3) && (iVar3 <= piVar5[2])) {
        if (*(int *)(iVar6 + 0x1ca) == iVar4) {
          iVar4 = 1;
        }
        else {
          iVar4 = 2;
        }
        goto LAB_1018_1f2e;
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 6;
    } while (piVar5 < (int *)0x95a2);
    iVar4 = 0;
LAB_1018_1f2e:
    puVar8 = unaff_SS;
    if (iVar4 == 0) goto LAB_1018_1f58;
    iVar4 = *(int *)0x95ec;
  }
  iVar4 = (iVar4 - *(int *)0x6f40) + *(int *)0x6f44;
  if (*(int *)(iVar6 + 0x31e) < iVar4) {
    *(int *)(iVar6 + 0x31e) = iVar4;
    *(undefined2 *)(iVar6 + 0x322) = 0;
  }
  if (*(int *)0x9554 < *(int *)(iVar6 + 0x31e)) {
    *(int *)(iVar6 + 0x31e) = *(int *)0x9554;
    *(undefined2 *)(iVar6 + 0x322) = 0;
  }
LAB_1018_1fa3:
  local_a = local_a / 2;
  if ((*(int *)(iVar6 + 0x32c) == 0) || (*(int *)(iVar6 + 0x32e) == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  local_4 = -(uint)!bVar2 & 3;
  local_6 = local_a;
  if (*(int *)(iVar6 + 0x32c) != 0) {
    local_6 = 0;
  }
  if (*(int *)(iVar6 + 0x32c) == 0) {
    local_8 = local_a * 3;
  }
  else {
    local_8 = local_a * 2;
  }
  if (*(int *)(iVar6 + 0x31c) - local_6 <= *(int *)(iVar6 + 0x328)) {
    if (*(int *)(iVar6 + 0x31c) + local_8 < *(int *)(iVar6 + 0x328)) {
      iVar4 = 2;
    }
    else {
      iVar4 = 1;
    }
    local_4 = local_4 + iVar4;
  }
  FUN_1018_1942(param_1,*(int *)((*(int *)(iVar6 + 0x32e) * 6 + local_4) * 2 + 0x8b4));
  return;
}


