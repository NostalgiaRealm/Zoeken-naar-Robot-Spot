
/* ==== FUN_1000_0aa6 @ 1000:0aa6 ==== 
 * signature: undefined __stdcall16far FUN_1000_0aa6(undefined4 param_1, int param_2)
 * body: 1000:0aa6-1000:0ad4;1000:0ad6-1000:0b0e;1000:0b10-1000:0b1c;1000:0b1e-1000:0c16;1000:0c18-1000:0e64;1000:0e66-1000:0e6a;1000:0e6c-1000:0ed8;1000:0eda-1000:0f38;1000:0f3a-1000:1059
 */

void __stdcall16far FUN_1000_0aa6(undefined4 param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined2 uVar7;
  int iVar8;
  int *piVar9;
  uint *puVar10;
  undefined2 *puVar11;
  int iVar12;
  undefined2 uVar13;
  undefined2 unaff_SS;
  undefined4 *puVar14;
  int iVar15;
  uint local_e;
  int local_c;
  
  iVar12 = (int)((ulong)param_1 >> 0x10);
  iVar8 = (int)param_1;
  if (*(int *)(iVar8 + 0x4e) != param_2) {
    return;
  }
  if (*(int *)(iVar8 + 0x1b8) != 0) {
    FUN_1020_76b4(iVar8 + 0x198,iVar12);
    return;
  }
  if (*(int *)(iVar8 + 0x346) != 0) {
    return;
  }
  uVar13 = 0x1020;
  iVar15 = iVar12;
  iVar3 = FUN_1020_0302(iVar8,iVar12);
  if (iVar3 == 0) {
    return;
  }
  if (*(int *)(iVar8 + 0x146) != 0) {
    local_e = 0;
    if (*(int *)(iVar8 + 0x15a) == 0) {
      if (*(int *)(iVar8 + 0x158) == 0) {
        piVar4 = (int *)0x984;
      }
      else {
        piVar4 = (int *)0x992;
      }
    }
    else {
      piVar4 = (int *)0x978;
    }
    if (*(int *)(iVar8 + 0x15a) == 0) {
      iVar3 = (-(uint)(*(int *)(iVar8 + 0x158) == 0) & 0xfffc) + 0xb;
    }
    else {
      iVar3 = 6;
    }
    if (0 < iVar3) {
      piVar9 = piVar4;
      puVar10 = (uint *)(iVar8 + 0x15c);
      local_c = iVar3;
      do {
        if (*puVar10 != 0) {
          iVar15 = *piVar9;
          uVar13 = 0x1018;
          iVar5 = FUN_1018_e8da(param_1,iVar15);
          if (iVar5 == 0) {
            if (*piVar9 == 0x12) {
              iVar15 = 0x12;
              FUN_1018_ea92(param_1,0x12);
            }
            uVar13 = 0x1018;
            *puVar10 = 0;
          }
        }
        local_e = local_e | *puVar10;
        piVar9 = piVar9 + 1;
        local_c = local_c + -1;
        puVar10 = puVar10 + 1;
      } while (local_c != 0);
    }
    if (local_e == 0) {
      if (0 < iVar3) {
        do {
          iVar15 = *piVar4;
          uVar13 = 0x1018;
          FUN_1018_ea92(param_1,iVar15);
          piVar4 = piVar4 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      if (*(int *)(iVar8 + 0x15a) == 0) {
        puVar11 = (undefined2 *)(iVar8 + 0x15c);
        piVar4 = (int *)0x978;
        do {
          if (*(int *)(iVar8 + 0x158) == 0) {
            *puVar11 = 0;
          }
          else {
            iVar15 = *piVar4;
            FUN_1018_ea10(param_1,iVar15);
            *puVar11 = 1;
          }
          puVar11 = puVar11 + 1;
          piVar4 = piVar4 + 1;
        } while (piVar4 < (int *)0x984);
        *(undefined2 *)(iVar8 + 0x15a) = 1;
      }
      else {
        iVar15 = *(int *)(iVar8 + 0x14);
        POSTMESSAGE(uVar13,0,0,0x800c,0x111);
        *(undefined2 *)(iVar8 + 0x346) = 1;
      }
    }
    goto LAB_1000_0f91;
  }
  piVar4 = (int *)(iVar8 + 0x202);
  iVar3 = 5;
  do {
    if (*piVar4 != 0) {
      piVar1 = piVar4;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        ERASEANIMOB(uVar13,piVar4[-1]);
        uVar13 = 0x1018;
        FUN_1018_ece2();
      }
    }
    piVar4 = piVar4 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (*(int *)(iVar8 + 0x17a) != 0) {
    piVar1 = (int *)(iVar8 + 0x17c);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      *(int *)(iVar8 + 0x17c) =
           (((*(int *)(*(int *)(iVar8 + 0x1be) * 2 + 0xb9c) * 1000) / *(int *)(iVar8 + 0x4c)) * 2) /
           0x2d;
      *(int *)(iVar8 + 0x17e) = *(int *)(iVar8 + 0x17e) + 1;
      if (*(int *)(iVar8 + 0x17e) < 0x2d) {
        uVar13 = 0x1018;
        FUN_1018_e220(iVar8,iVar12,*(int *)(iVar8 + 0x17e),0x26);
      }
      else if (*(int *)(iVar8 + 0x172) == 0) {
        uVar13 = 0x1018;
        FUN_1018_2612(iVar8,iVar12);
      }
      else {
        if ((DAT_1038_6f44 - DAT_1038_6f40) + DAT_1038_9550 < *(int *)(iVar8 + 0x31e)) {
          iVar3 = 0;
        }
        else {
          iVar5 = (DAT_1038_6f42 - DAT_1038_6f3e) / 2 + *(int *)(iVar8 + 0x31c);
          piVar4 = (int *)0x9572;
          iVar3 = 0;
          do {
            if ((*piVar4 <= iVar5) && (iVar5 <= piVar4[2])) {
              if (*(int *)(iVar8 + 0x1ca) == iVar3) {
                iVar3 = 1;
              }
              else {
                iVar3 = 2;
              }
              goto LAB_1000_0e36;
            }
            iVar3 = iVar3 + 1;
            piVar4 = piVar4 + 6;
          } while (piVar4 < (int *)0x95a2);
          iVar3 = 0;
        }
LAB_1000_0e36:
        if (iVar3 == 0) {
          uVar13 = 0x1018;
          FUN_1018_49d4(param_1);
        }
        else {
          *(undefined2 *)(iVar8 + 0x17e) = 0x2d;
          *(undefined2 *)(iVar8 + 0x17c) = 1;
        }
      }
    }
  }
  if (*(int *)(iVar8 + 0x174) != 0) {
    piVar1 = (int *)(iVar8 + 0x176);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      *(int *)(iVar8 + 0x176) = (int)(1000 / (long)*(int *)(iVar8 + 0x4c)) / 2;
      *(uint *)(iVar8 + 0x178) = (uint)(*(int *)(iVar8 + 0x178) == 0);
      uVar6 = GETDC(uVar13,*(undefined2 *)(iVar8 + 0x14));
      puVar14 = (undefined4 *)FUN_1008_2e34(uVar6);
      uVar13 = (undefined2)((ulong)puVar14 >> 0x10);
      FUN_1018_2d18(iVar8,iVar12,1,(undefined4 *)puVar14,uVar13);
      RELEASEDC(0x1018,*(undefined2 *)((undefined4 *)puVar14 + 1));
    }
    piVar1 = (int *)(iVar8 + 0x174);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      if (*(int *)(iVar8 + 0x224) == 0) {
        *(int *)(iVar8 + 0x1c4) = *(int *)(iVar8 + 0x1c4) + 1;
      }
      *(int *)(iVar8 + 0x1c6) = *(int *)(iVar8 + 0x1c6) + 1;
      if ((-(uint)(*(int *)(iVar8 + 0xa0) == 0) & 0xfffb) + 0xb == *(int *)(iVar8 + 0x1ba)) {
        FUN_1000_09b0(iVar8,iVar12,0);
      }
      else {
        if (*(int *)(iVar8 + 0x1c6) != 5) {
          if (*(int *)(iVar8 + 0x224) == 0) {
            bVar2 = false;
          }
          else {
            iVar3 = *(int *)(iVar8 + 0x22a);
            if (iVar3 < *(int *)(iVar8 + 0x228)) {
              piVar4 = (int *)(iVar3 * 8 + iVar8 + 0x22c);
              do {
                if (*piVar4 == 0) break;
                piVar4 = piVar4 + 4;
                iVar3 = iVar3 + 1;
              } while (iVar3 < *(int *)(iVar8 + 0x228));
            }
            if (*(int *)(iVar8 + 0x228) == iVar3) {
              bVar2 = true;
            }
            else {
              bVar2 = false;
            }
          }
          if (!bVar2) {
            FUN_1018_ea92(param_1,0x21);
            FUN_1018_e220(iVar8,iVar12,0,0x26);
            *(undefined2 *)(iVar8 + 0x174) = 0;
            *(int *)(iVar8 + 0x17c) =
                 (((*(int *)(*(int *)(iVar8 + 0x1be) * 2 + 0xb9c) * 1000) / *(int *)(iVar8 + 0x4c))
                 * 2) / 0x2d;
            *(undefined2 *)(iVar8 + 0x17e) = 0;
            *(undefined2 *)(iVar8 + 0x17a) = 1;
            FUN_1018_3126(iVar8,iVar12);
            goto LAB_1000_0f3a;
          }
        }
        FUN_1018_271c(param_1);
      }
    }
  }
LAB_1000_0f3a:
  if (((*(int *)(iVar8 + 0x146) == 0) && (*(int *)(iVar8 + 0x346) == 0)) &&
     (*(int *)(iVar8 + 0x17a) != 0)) {
    if (*(int *)(iVar8 + 0x172) == 0) {
      FUN_1018_34c6(param_1);
    }
    FUN_1018_4772(param_1);
  }
  if ((*(int *)(iVar8 + 0x146) == 0) && (*(int *)(iVar8 + 0x346) == 0)) {
    FUN_1018_37a6(iVar8,iVar12);
    FUN_1018_3a10(param_1);
  }
LAB_1000_0f91:
  uVar13 = 0x1020;
  FUN_1020_081a(param_1);
  if (((*(int *)(iVar8 + 0x148) == 0) && (*(int *)(iVar8 + 0x192) != 0)) &&
     ((*(int *)(iVar8 + 0x146) == 0 &&
      (((*(int *)(iVar8 + 0x346) == 0 && (*(int *)(iVar8 + 0x172) != 0)) &&
       (*(int *)(iVar8 + 0x18c) != -1)))))) {
    uVar6 = GETDC(0x1020,*(undefined2 *)(iVar8 + 0x14),iVar15);
    puVar14 = (undefined4 *)FUN_1008_2e34(uVar6);
    uVar7 = (undefined2)((ulong)puVar14 >> 0x10);
    FUN_1018_2d18(iVar8,iVar12,*(int *)(iVar8 + 0x192),(undefined4 *)puVar14,uVar7);
    *(undefined2 *)(iVar8 + 0x192) = 0;
    uVar13 = 0x1578;
    RELEASEDC(0x1018,*(undefined2 *)((undefined4 *)puVar14 + 1));
  }
  if (*(int *)(iVar8 + 0x148) != 0) {
    uVar6 = GETDC(uVar13,*(undefined2 *)(iVar8 + 0x14),iVar15);
    puVar14 = (undefined4 *)FUN_1008_2e34(uVar6);
    uVar13 = (undefined2)((ulong)puVar14 >> 0x10);
    FUN_1018_4b14(iVar8,iVar12,(undefined4 *)puVar14,uVar13);
    RELEASEDC(0x1018,*(undefined2 *)((undefined4 *)puVar14 + 1));
  }
  return;
}


