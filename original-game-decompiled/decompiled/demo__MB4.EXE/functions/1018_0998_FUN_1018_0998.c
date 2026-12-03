
/* ==== FUN_1018_0998 @ 1018:0998 ==== 
 * signature: int __stdcall16far FUN_1018_0998(undefined4 param_1)
 * body: 1018:0998-1018:09ae;1018:09b0-1018:0a26;1018:0a28-1018:0a66;1018:0a68-1018:0ac8;1018:0aca-1018:0b43
 */

int __stdcall16far FUN_1018_0998(undefined4 param_1)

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
  if (*(int *)(iVar5 + 0x224) == 0) {
    if (uVar2 != 0) {
      local_10[0] = 0x9ca4;
      local_10[1] = 0x9ca5;
      local_10[2] = 0x9ca6;
      local_10[3] = 0x9ca7;
      local_10[4] = 0x9ca8;
      local_10[5] = 0x9ca9;
      local_10[6] = 0x9caa;
      if (*(int *)(iVar5 + 0x98) == -0x6355) {
        uVar2 = FUN_1008_a516();
        *(uint *)(iVar5 + 0x348) = local_10[(int)uVar2 % 7];
      }
      else {
        *(undefined2 *)(iVar5 + 0x348) = *(undefined2 *)(iVar5 + 0x98);
      }
      if (*(int *)(iVar5 + 0x98) == -0x6355) {
        uVar3 = 1;
      }
      else {
        uVar3 = *(undefined2 *)(iVar5 + 0xa8);
      }
      FUN_1018_e3f2(CONCAT22(*(undefined2 *)(iVar5 + 0x1e),*(undefined2 *)(iVar5 + 0x1c)),uVar3,
                    *(undefined2 *)(iVar5 + 0x348),*(int *)(iVar5 + 0x96) + 0x6353);
    }
    iVar4 = FUN_1018_e556(CONCAT22(*(undefined2 *)(iVar5 + 0x1e),*(undefined2 *)(iVar5 + 0x1c)));
    *(int *)(iVar5 + 0x18c) = iVar4;
  }
  else {
    if (*(int *)(iVar5 + 0x22a) < *(int *)(iVar5 + 0x228)) {
      piVar1 = (int *)(*(int *)(iVar5 + 0x22a) * 8 + iVar5 + 0x22c);
      do {
        local_10[4] = uVar2;
        if (*piVar1 == 0) break;
        piVar1 = piVar1 + 4;
        *(int *)(iVar5 + 0x22a) = *(int *)(iVar5 + 0x22a) + 1;
      } while (*(int *)(iVar5 + 0x22a) < *(int *)(iVar5 + 0x228));
    }
    iVar4 = *(int *)(iVar5 + 0x22a) * 8 + iVar5;
    local_10[6] = uVar6;
    local_10[5] = iVar4 + 0x22c;
    *(undefined2 *)(iVar5 + 0x18c) = *(undefined2 *)(iVar4 + 0x22e);
    if (uVar2 == 0) {
      uVar3 = *(undefined2 *)(iVar5 + 0xa8);
    }
    else {
      uVar3 = 1;
    }
    FUN_1018_e3f2(CONCAT22(*(undefined2 *)(iVar5 + 0x1e),*(undefined2 *)(iVar5 + 0x1c)),uVar3,
                  *(undefined2 *)(iVar4 + 0x230),*(int *)(iVar4 + 0x232) + 0x6353);
    *(int *)(iVar5 + 0x22a) = *(int *)(iVar5 + 0x22a) + 1;
  }
  if ((*(int *)(iVar5 + 0xb0) == 0) || (*(int *)(iVar5 + 0xb2) == 0)) {
    uVar2 = *(uint *)(iVar5 + 0xb0);
  }
  else {
    uVar2 = FUN_1008_a516();
    uVar2 = uVar2 & 1;
  }
  *(uint *)(iVar5 + 0x196) = uVar2;
  uVar2 = FUN_1008_a516();
  *(int *)(iVar5 + 0x1ca) = (int)uVar2 % 4;
  *(undefined2 *)(iVar5 + 0x1c8) = 0;
  return (int)uVar2 / 4;
}


