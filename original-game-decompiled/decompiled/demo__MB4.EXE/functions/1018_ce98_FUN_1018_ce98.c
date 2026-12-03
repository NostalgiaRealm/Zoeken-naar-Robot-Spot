
/* ==== FUN_1018_ce98 @ 1018:ce98 ==== 
 * signature: undefined __stdcall16far FUN_1018_ce98(undefined4 param_1)
 * body: 1018:ce98-1018:cfe8;1018:cfea-1018:d074;1018:d076-1018:d13a
 */

void __stdcall16far FUN_1018_ce98(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  undefined4 uVar9;
  long lVar10;
  undefined4 *puVar11;
  int local_e;
  int local_c;
  int local_8;
  
  iVar7 = (int)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  if (*(int *)(iVar6 + 0x144) != 0) {
    iVar3 = 0;
    local_e = 0;
    local_c = 0;
    if (0 < *(int *)(iVar6 + 0x3a)) {
      iVar3 = 0;
      local_8 = 0;
      do {
        uVar8 = (undefined2)((ulong)*(undefined4 *)(iVar6 + 0x3c) >> 0x10);
        piVar4 = (int *)((int)*(undefined4 *)(iVar6 + 0x3c) + local_8);
        if (piVar4[0xe] != -1) {
          unaff_CS = 0x1018;
          FUN_1018_b8ba(param_1,piVar4[0x13],piVar4[0x12],piVar4[0xe],local_c);
          piVar4[0xe] = piVar4[0xe] + 1;
          if ((piVar4[0x14] != 0) && (piVar4[0x1a] = piVar4[0x1a] + 1, piVar4[0x19] <= piVar4[0x1a])
             ) {
            piVar4[0x1a] = 0;
            piVar4[0x17] = piVar4[0x17] + piVar4[0x15];
            piVar4[0x18] = piVar4[0x18] + piVar4[0x16];
            piVar4[0x12] = piVar4[0x12] + piVar4[0x17];
            piVar4[0x13] = piVar4[0x13] + piVar4[0x18];
          }
          if (piVar4[0xe] == *piVar4) {
            if (piVar4[0x14] == 0) {
              piVar4[0xe] = -1;
            }
            else {
              piVar4[0xe] = 0;
              piVar4[0x12] = piVar4[0x12] + piVar4[0x1b];
              piVar4[0x13] = piVar4[0x13] + piVar4[0x1c];
            }
          }
          if (piVar4[0x14] != 0) {
            iVar5 = piVar4[0xe] * 0xc + piVar4[1];
            iVar1 = *(int *)(iVar5 + 2) + piVar4[0x12];
            iVar5 = piVar4[0x13] + *(int *)(iVar5 + 4);
            if ((((iVar1 < piVar4[0x1d]) || (iVar5 < piVar4[0x1e])) || (piVar4[0x1f] < iVar1)) ||
               (piVar4[0x20] < iVar5)) {
              piVar4[0xe] = -1;
            }
          }
          if (piVar4[0xe] != -1) {
            if (piVar4[8] == 0) {
              iVar1 = *(int *)(iVar6 + 0x4a);
            }
            else {
              iVar1 = piVar4[8];
            }
            local_e = local_e + iVar1;
            iVar3 = iVar3 + 1;
          }
        }
        local_8 = local_8 + 0x44;
        local_c = local_c + 1;
      } while (local_c < *(int *)(iVar6 + 0x3a));
    }
    if ((iVar3 != 0) && (iVar3 = (iVar3 / 2 + local_e) / iVar3, iVar3 != *(int *)(iVar6 + 0x4c))) {
      *(int *)(iVar6 + 0x4c) = iVar3;
      KILLTIMER(unaff_CS,*(undefined2 *)(iVar6 + 0x4e));
      unaff_CS = 0x1590;
      SETTIMER();
    }
    uVar2 = GETDC(unaff_CS,*(undefined2 *)(iVar6 + 0x14));
    uVar9 = FUN_1008_2e7a(uVar2);
    uVar8 = (undefined2)((ulong)uVar9 >> 0x10);
    lVar10 = FUN_1008_3356((int)uVar9,uVar8,0,iVar6 + 0x28,iVar7);
    REALIZEPALETTE();
    if (0 < *(int *)(iVar6 + 0x32)) {
      iVar3 = 0;
      do {
        UPDATEANIMZONE();
        FUN_1018_c360();
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(iVar6 + 0x32));
    }
    local_c = (int)((ulong)lVar10 >> 0x10);
    local_e = (int)lVar10;
    if (lVar10 != 0) {
      FUN_1008_3356((int)uVar9,uVar8,1,local_e,local_c);
    }
    RELEASEDC();
    piVar4 = (int *)*(undefined2 *)(iVar6 + 0x4c);
    puVar11 = FUN_1000_4d30(iVar6,iVar7);
    FUN_1010_5484(puVar11,piVar4);
  }
  return;
}


