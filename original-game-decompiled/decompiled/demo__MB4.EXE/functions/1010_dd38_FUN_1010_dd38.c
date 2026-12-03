
/* ==== FUN_1010_dd38 @ 1010:dd38 ==== 
 * signature: undefined __stdcall16far FUN_1010_dd38(undefined4 param_1, int param_2)
 * body: 1010:dd38-1010:dd66;1010:dd68-1010:de54;1010:de56-1010:df86;1010:df88-1010:e065
 */

void __stdcall16far FUN_1010_dd38(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined2 uVar12;
  undefined4 *puVar13;
  
  iVar11 = (int)((ulong)param_1 >> 0x10);
  iVar10 = (int)param_1;
  if (*(int *)(iVar10 + 0x4e) != param_2) {
    return;
  }
  if (*(int *)(iVar10 + 0x20c) != 0) {
    FUN_1020_4f26(iVar10 + 0x1ec,iVar11);
    return;
  }
  iVar5 = FUN_1018_c980(iVar10,iVar11);
  if (iVar5 == 0) {
    return;
  }
  bVar4 = false;
  bVar3 = false;
  piVar9 = (int *)&DAT_1048_06ac;
  do {
    if (*piVar9 != 0) {
      iVar5 = FUN_1018_bf58(param_1,piVar9[-1]);
      if (iVar5 == 0) {
        FUN_1018_bec2(param_1,piVar9[-1]);
        *piVar9 = 0;
        bVar3 = true;
      }
      else {
        bVar4 = true;
      }
    }
    piVar9 = piVar9 + 2;
  } while (piVar9 < (int *)&DAT_1048_06e8);
  if (*(int *)(iVar10 + 0x304) != 0) {
    piVar1 = (int *)(iVar10 + 0x304);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      ERASEANIMOB(0x1018,*(undefined2 *)(iVar10 + 0x2fe));
      FUN_1018_c360();
    }
  }
  if (bVar3) {
    FUN_1018_c56c(iVar10,iVar11,-0x5f83);
    piVar9 = (int *)&DAT_1048_06f0;
    do {
      iVar5 = piVar9[-3];
      if (piVar9[-2] == 0) {
        FUN_1018_bec2(param_1,iVar5);
      }
      else {
        uVar2 = *(undefined4 *)(iVar5 * 0x44 + 0x19ca);
        uVar12 = (undefined2)((ulong)uVar2 >> 0x10);
        iVar8 = (int)uVar2;
        FUN_1018_b8ba(param_1,*(int *)(*piVar9 * 0xc + 0x62d8) - *(int *)(iVar8 + 4),
                      *(int *)(*piVar9 * 0xc + 0x62d6) - *(int *)(iVar8 + 2),0,iVar5);
      }
      piVar9 = piVar9 + 6;
    } while (piVar9 < (int *)0x858);
    if ((!bVar4) && (*(int *)(iVar10 + 0x21e) == 5)) {
      DISPLAYANIMOB(0x1018,*(undefined2 *)(iVar10 + 0x302),*(undefined2 *)(iVar10 + 0x300));
      FUN_1018_c360();
      *(undefined2 *)(iVar10 + 0x304) = (int)(2000 / (long)*(int *)(iVar10 + 0x4c));
    }
  }
  if ((((*(int *)(iVar10 + 0x14a) == 0) || (bVar4)) || (*(int *)(iVar10 + 0x304) != 0)) ||
     (iVar5 = FUN_1018_c5ac(iVar10,iVar11,-0x5f83), iVar5 != 0)) goto LAB_1010_df9e;
  if (*(int *)(iVar10 + 0x54) == 0) {
    iVar5 = *(int *)(iVar10 + 0x2f0);
    if (0x1e < iVar5) {
      iVar5 = 0x1e;
    }
    if (iVar5 != *(int *)(iVar10 + 0x2f2)) goto LAB_1010_defe;
  }
  else {
LAB_1010_defe:
    if (*(int *)(iVar10 + 0x21c) != 0) goto LAB_1010_df9e;
    if (*(int *)(iVar10 + 0x54) != 0) {
      *(int *)(iVar10 + 0x210) = *(int *)(iVar10 + 0x210) + 1;
    }
    if (*(int *)(iVar10 + 0x20e) != *(int *)(iVar10 + 0x210)) {
      if (*(int *)(iVar10 + 0x220) == 0) {
        bVar3 = false;
      }
      else {
        iVar5 = *(int *)(iVar10 + 0x226);
        if (iVar5 < *(int *)(iVar10 + 0x224)) {
          piVar9 = (int *)(iVar5 * 8 + iVar10 + 0x228);
          do {
            if (*piVar9 == 0) break;
            piVar9 = piVar9 + 4;
            iVar5 = iVar5 + 1;
          } while (iVar5 < *(int *)(iVar10 + 0x224));
        }
        if (*(int *)(iVar10 + 0x224) == iVar5) {
          bVar3 = true;
        }
        else {
          bVar3 = false;
        }
      }
      if (!bVar3) {
        FUN_1010_c374(iVar10,iVar11);
        goto LAB_1010_df9e;
      }
    }
  }
  POSTMESSAGE(0x1018,0,0,0x800c,0x111);
LAB_1010_df9e:
  if ((*(int *)(iVar10 + 0x146) != 0) && (iVar5 = FUN_1018_bf58(param_1,0x4f), iVar5 == 0)) {
    *(undefined2 *)(iVar10 + 0x146) = 0;
    *(undefined2 *)(iVar10 + 0x148) = 1;
    *(undefined2 *)(iVar10 + 0x150) = 0;
    *(undefined2 *)(iVar10 + 0x14c) = 0;
    *(undefined2 *)(iVar10 + 0x14e) = 1;
    *(undefined2 *)(iVar10 + 0x216) = 0;
    uVar6 = GETDC(0x1018,*(undefined2 *)(iVar10 + 0x14));
    puVar13 = (undefined4 *)FUN_1008_2e7a(uVar6);
    uVar12 = (undefined2)((ulong)puVar13 >> 0x10);
    puVar7 = (undefined4 *)puVar13;
    FUN_1010_cb02(iVar10,iVar11,puVar7,uVar12);
    FUN_1010_cc2a(param_1);
    FUN_1010_c63e(param_1,1,puVar7,uVar12);
    RELEASEDC(0x1010,*(undefined2 *)(puVar7 + 1));
  }
  if (((*(int *)(iVar10 + 0x148) == 0) && (*(int *)(iVar10 + 0x146) == 0)) &&
     (*(int *)(iVar10 + 0x14a) == 0)) {
    FUN_1010_bbc2(param_1);
  }
  FUN_1018_ce98(param_1);
  return;
}


