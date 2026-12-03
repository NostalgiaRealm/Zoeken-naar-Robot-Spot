
/* ==== FUN_1018_e556 @ 1018:e556 ==== 
 * signature: int __stdcall16far FUN_1018_e556(undefined4 param_1)
 * body: 1018:e556-1018:e604;1018:e606-1018:e60e;1018:e610-1018:e634;1018:e636-1018:e6bc;1018:e6be-1018:e6f4
 */

int __stdcall16far FUN_1018_e556(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined2 in_DX;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined2 uVar7;
  int local_4;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  if (*(int *)(iVar6 + 0x8a) == 0) {
    *(undefined2 *)(iVar6 + 0x8a) = *(undefined2 *)(iVar6 + 0x88);
    if (*(int *)(iVar6 + 0x8e) != 0 || *(int *)(iVar6 + 0x8c) != 0) {
      FUN_1008_86ea(*(undefined2 *)(iVar6 + 0x8c),*(undefined2 *)(iVar6 + 0x8e));
    }
    iVar1 = *(int *)(iVar6 + 0x88);
    if (iVar1 < 1) {
      iVar1 = 1;
    }
    uVar2 = FUN_1008_86fc(iVar1 * 2);
    *(undefined2 *)(iVar6 + 0x8c) = uVar2;
    *(undefined2 *)(iVar6 + 0x8e) = in_DX;
    if (0 < *(int *)(iVar6 + 0x88)) {
      iVar4 = 0;
      iVar1 = 0;
      do {
        *(undefined2 *)(iVar4 + (int)*(undefined4 *)(iVar6 + 0x8c)) = 1;
        iVar4 = iVar4 + 2;
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(iVar6 + 0x88));
    }
  }
  if (*(int *)(iVar6 + 0x84) == 0) {
    iVar1 = 0;
  }
  else {
    uVar3 = FUN_1008_a516();
    iVar1 = (int)((uVar3 ^ (int)uVar3 >> 0xf) - ((int)uVar3 >> 0xf)) % *(int *)(iVar6 + 0x8a);
  }
  iVar4 = 0;
  if (0 < *(int *)(iVar6 + 0x88)) {
    piVar5 = (int *)*(undefined2 *)(iVar6 + 0x8c);
    do {
      if (*piVar5 != 0) {
        if (iVar1 == 0) {
          if ((*(int *)(iVar6 + 0x84) != 0) || (*piVar5 != 2)) {
            return iVar4;
          }
        }
        else {
          iVar1 = iVar1 + -1;
        }
      }
      piVar5 = piVar5 + 1;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(iVar6 + 0x88));
  }
  *(undefined2 *)(iVar6 + 0x8a) = 0;
  FUN_1018_e4c8(param_1);
  if (*(int *)(iVar6 + 0x84) == 0) {
    iVar1 = 0;
  }
  else {
    uVar3 = FUN_1008_a516();
    iVar1 = (int)((uVar3 ^ (int)uVar3 >> 0xf) - ((int)uVar3 >> 0xf)) % *(int *)(iVar6 + 0x8a);
  }
  local_4 = 0;
  if (0 < *(int *)(iVar6 + 0x88)) {
    do {
      iVar4 = *(int *)((int)*(undefined4 *)(iVar6 + 0x8c) + local_4 * 2);
      if (iVar4 != 0) {
        if (iVar1 == 0) {
          if (*(int *)(iVar6 + 0x84) != 0) {
            return 0;
          }
          if (iVar4 != 2) {
            return 0;
          }
        }
        else {
          iVar1 = iVar1 + -1;
        }
      }
      local_4 = local_4 + 1;
    } while (local_4 < *(int *)(iVar6 + 0x88));
  }
  *(undefined2 *)(iVar6 + 0x8a) = 0;
  FUN_1018_e556(param_1);
  return 0;
}


