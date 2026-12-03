
/* ==== FUN_1018_7c7a @ 1018:7c7a ==== 
 * signature: undefined2 __stdcall16far FUN_1018_7c7a(undefined4 param_1, undefined2 param_2, char * param_3, int param_4, int param_5, int param_6)
 * body: 1018:7c7a-1018:7ccc;1018:7cce-1018:7cd6;1018:7cd8-1018:7ce0;1018:7ce2-1018:7e4e;1018:7e50-1018:7f0d
 */

undefined2 __stdcall16far
FUN_1018_7c7a(undefined4 param_1,undefined2 param_2,char *param_3,int param_4,int param_5,
             int param_6)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  int local_16;
  undefined2 local_e;
  int aiStack_a [2];
  int *local_6;
  int local_4;
  
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  local_16 = (int)param_1;
  local_e = 0;
  if (*(int *)(local_16 + 0x98) == -0x6355) {
    aiStack_a[1] = -0x635b;
    local_6 = (int *)0x9ca8;
    local_4 = -0x6357;
    iVar4 = *(int *)(local_16 + 0x98);
    if (iVar4 == -0x635a) {
      *(undefined2 *)(local_16 + 0x816) = 0x9ca4;
    }
    else if (iVar4 == -0x6359) {
      *(undefined2 *)(local_16 + 0x816) = 0x9ca5;
    }
    else if (iVar4 == -0x6356) {
      *(undefined2 *)(local_16 + 0x816) = 0x9ca9;
    }
    else {
      if (iVar4 == -0x6355) {
        uVar5 = FUN_1008_a3e2();
        iVar4 = aiStack_a[(int)uVar5 % 4];
      }
      else {
        iVar4 = *(int *)(local_16 + 0x98);
      }
      *(int *)(local_16 + 0x816) = iVar4;
    }
    FUN_1020_1d74(CONCAT22(*(undefined2 *)(local_16 + 0x1e),*(undefined2 *)(local_16 + 0x1c)),1,
                  *(undefined2 *)(local_16 + 0x816),*(int *)(local_16 + 0x96) + 0x6353);
  }
  iVar3 = param_4 * 6;
  iVar4 = *(int *)(iVar3 + 0xff8);
  uVar12 = *(undefined2 *)(iVar3 + 0xffa);
  iVar3 = *(int *)(iVar3 + 0xffc);
  if (iVar3 != 0) {
    iVar9 = 0;
    if (0 < iVar3) {
      local_6 = (int *)(iVar4 + 4);
      piVar7 = local_6;
      do {
        if ((*piVar7 == 0) && (piVar7[1] == 0)) goto LAB_1018_7e52;
        piVar7 = piVar7 + 4;
        iVar9 = iVar9 + 1;
        aiStack_a[1] = iVar3;
      } while (iVar9 < iVar3);
    }
    iVar9 = 0;
    if (0 < iVar3) {
      piVar7 = (int *)(iVar4 + 4);
      do {
        if (*piVar7 == 0) goto LAB_1018_7e52;
        piVar7 = piVar7 + 4;
        iVar9 = iVar9 + 1;
        aiStack_a[1] = iVar3;
      } while (iVar9 < iVar3);
    }
  }
  iVar9 = -1;
LAB_1018_7d99:
  if (iVar9 == -1) {
    local_16 = (param_6 * 9 + param_5) * 0x34 + local_16;
    *(undefined2 *)(local_16 + 0x184) = 0;
    *(undefined2 *)(local_16 + 0x186) = 0;
    *(undefined2 *)(local_16 + 0x188) = 0;
    *(undefined2 *)(local_16 + 0x18a) = 0;
  }
  else {
    piVar7 = (int *)(iVar9 * 8 + iVar4);
    iVar4 = *piVar7;
    FUN_1020_0166(param_1,(param_6 * 0x10 + param_5) * 4,iVar4);
    local_16 = (param_6 * 9 + param_5) * 0x34 + local_16;
    *(int *)(local_16 + 0x184) = iVar4;
    *(int *)(local_16 + 0x186) = iVar9;
    *(int *)(local_16 + 0x188) = param_4;
    *(int *)(local_16 + 0x18a) = piVar7[1];
    if (param_6 == 2) {
      pcVar8 = (char *)(local_16 + 0x18c);
      pcVar10 = (char *)0x96d4;
      uVar5 = 0xffff;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar1 = pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (*pcVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar10 = pcVar10 + -uVar5;
      for (uVar6 = uVar5 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
        pcVar2 = pcVar8;
        pcVar8 = pcVar8 + 2;
        pcVar1 = pcVar10;
        pcVar10 = pcVar10 + 2;
        *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
      }
      for (uVar5 = (uint)((uVar5 & 1) != 0); uVar5 != 0; uVar5 = uVar5 - 1) {
        pcVar2 = pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar1 = pcVar10;
        pcVar10 = pcVar10 + 1;
        *pcVar2 = *pcVar1;
      }
      *(undefined2 *)(local_16 + 0x196) = 0;
    }
    else if (param_4 != 1) {
      pcVar8 = (char *)(local_16 + 0x18c);
      uVar12 = (undefined2)((ulong)param_3 >> 0x10);
      pcVar10 = (char *)param_3;
      uVar5 = 0xffff;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar1 = pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (*pcVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar10 = pcVar10 + -uVar5;
      for (uVar6 = uVar5 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
        pcVar2 = pcVar8;
        pcVar8 = pcVar8 + 2;
        pcVar1 = pcVar10;
        pcVar10 = pcVar10 + 2;
        *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
      }
      for (uVar5 = (uint)((uVar5 & 1) != 0); uVar5 != 0; uVar5 = uVar5 - 1) {
        pcVar2 = pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar1 = pcVar10;
        pcVar10 = pcVar10 + 1;
        *pcVar2 = *pcVar1;
      }
      *(undefined2 *)(local_16 + 0x196) = param_2;
      local_e = 1;
    }
  }
  *(undefined2 *)(local_16 + 0x198) = 0;
  *(undefined2 *)(local_16 + 0x19a) = 0;
  *(undefined2 *)(local_16 + 0x19c) = 0;
  *(undefined2 *)(local_16 + 0x1a8) = 0;
  *(undefined2 *)(local_16 + 0x1aa) = 0;
  *(undefined2 *)(local_16 + 0x1ac) = 0;
  return local_e;
LAB_1018_7e52:
  *(undefined2 *)(iVar4 + iVar9 * 8 + 4) = 1;
  aiStack_a[1] = iVar3;
  local_4 = iVar9;
  goto LAB_1018_7d99;
}


