
/* ==== FUN_1018_0730 @ 1018:0730 ==== 
 * signature: undefined __stdcall16far FUN_1018_0730(undefined4 param_1)
 * body: 1018:0730-1018:0746;1018:0748-1018:07be;1018:07c0-1018:07fe;1018:0800-1018:08dc;1018:08de-1018:08fa
 */

void __stdcall16far FUN_1018_0730(undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  uint local_10 [7];
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  uVar2 = (uint)(*(int *)(iVar5 + 0x98) == -0x6355);
  if (*(int *)(iVar5 + 0x220) == 0) {
    if (uVar2 != 0) {
      local_10[0] = 0x9ca4;
      local_10[1] = 0x9ca5;
      local_10[2] = 0x9ca6;
      local_10[3] = 0x9ca7;
      local_10[4] = 0x9ca8;
      local_10[5] = 0x9ca9;
      local_10[6] = 0x9caa;
      if (*(int *)(iVar5 + 0x98) == -0x6355) {
        uVar2 = FUN_1008_a3e2();
        *(uint *)(iVar5 + 0x30e) = local_10[(int)uVar2 % 7];
      }
      else {
        *(undefined2 *)(iVar5 + 0x30e) = *(undefined2 *)(iVar5 + 0x98);
      }
      if (*(int *)(iVar5 + 0x98) == -0x6355) {
        uVar3 = 1;
      }
      else {
        uVar3 = *(undefined2 *)(iVar5 + 0xa8);
      }
      FUN_1020_1d74(CONCAT22(*(undefined2 *)(iVar5 + 0x1e),*(undefined2 *)(iVar5 + 0x1c)),uVar3,
                    *(undefined2 *)(iVar5 + 0x30e),*(int *)(iVar5 + 0x96) + 0x6353);
    }
    iVar4 = FUN_1020_1ed8(CONCAT22(*(undefined2 *)(iVar5 + 0x1e),*(undefined2 *)(iVar5 + 0x1c)));
    *(int *)(iVar5 + 0x1e6) = iVar4;
  }
  else {
    if (*(int *)(*(int *)(iVar5 + 0x226) * 8 + iVar5 + 0x228) != 0) {
      piVar1 = (int *)(*(int *)(iVar5 + 0x226) * 8 + iVar5 + 0x228);
      do {
        *(int *)(iVar5 + 0x226) = *(int *)(iVar5 + 0x226) + 1;
        piVar1 = piVar1 + 4;
        local_10[4] = uVar2;
      } while (*piVar1 != 0);
    }
    iVar4 = *(int *)(iVar5 + 0x226) * 8 + iVar5;
    local_10[6] = uVar6;
    local_10[5] = iVar4 + 0x228;
    *(undefined2 *)(iVar5 + 0x1e6) = *(undefined2 *)(iVar4 + 0x22a);
    if (uVar2 == 0) {
      uVar3 = *(undefined2 *)(iVar5 + 0xa8);
    }
    else {
      uVar3 = 1;
    }
    FUN_1020_1d74(CONCAT22(*(undefined2 *)(iVar5 + 0x1e),*(undefined2 *)(iVar5 + 0x1c)),uVar3,
                  *(undefined2 *)(iVar4 + 0x22c),*(int *)(iVar4 + 0x22e) + 0x6353);
    *(int *)(iVar5 + 0x226) = *(int *)(iVar5 + 0x226) + 1;
  }
  if ((*(int *)(iVar5 + 0xa4) == 0) || (*(int *)(iVar5 + 0xa6) == 0)) {
    *(undefined2 *)(iVar5 + 0x1e8) = *(undefined2 *)(iVar5 + 0xa6);
  }
  else {
    uVar2 = FUN_1008_a3e2();
    *(uint *)(iVar5 + 0x1e8) = uVar2 & 1;
  }
  if ((*(int *)(iVar5 + 0xb0) == 0) || (*(int *)(iVar5 + 0xb2) == 0)) {
    uVar2 = *(uint *)(iVar5 + 0xb0);
  }
  else {
    uVar2 = FUN_1008_a3e2();
    uVar2 = uVar2 & 1;
  }
  *(uint *)(iVar5 + 0x1ea) = uVar2;
  *(undefined2 *)(iVar5 + 0x218) = 0;
  return;
}


