
/* ==== FUN_1018_e23c @ 1018:e23c ==== 
 * signature: undefined __stdcall16far FUN_1018_e23c(undefined4 param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 1018:e23c-1018:e464;1018:e466-1018:e842
 */

void __stdcall16far
FUN_1018_e23c(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined2 *puVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 unaff_SS;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  int iVar18;
  ulong uVar19;
  undefined1 local_64 [78];
  undefined2 local_16;
  undefined4 local_14;
  int *local_10;
  undefined2 uStack_e;
  int local_c;
  undefined2 *local_a;
  int iStack_8;
  undefined4 local_6;
  
  uVar14 = 0x1048;
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  iVar10 = (int)param_1;
  uStack_e = *(undefined2 *)(iVar10 + 0x3e);
  piVar3 = (int *)(*(int *)(iVar10 + 0x3c) + param_5 * 0x44);
  iVar9 = piVar3[2];
  piVar4 = (int *)(piVar3[1] + param_4 * 0xc);
  local_14 = (int *)CONCAT22(iVar9,piVar4);
  if (*piVar4 != -1) {
    uVar15 = FUN_1010_0d30(CONCAT22(*(undefined2 *)(iVar10 + 0x22),*(undefined2 *)(iVar10 + 0x20)),
                           piVar4[1] + param_3);
    uVar13 = 0x1010;
    uVar16 = FUN_1010_0da0(CONCAT22(*(undefined2 *)(iVar10 + 0x22),*(undefined2 *)(iVar10 + 0x20)),
                           ((int *)local_14)[2] + param_2);
    if (piVar3[0xf] == -1) {
      piVar3[0x10] = (int)uVar15;
      piVar3[0x11] = (int)uVar16;
      puVar7 = (undefined2 *)(*(int *)(iVar10 + 0x42) + *local_14 * 0x10);
      _local_a = (undefined2 *)CONCAT22(*(undefined2 *)(iVar10 + 0x44),local_a);
      local_10 = piVar3;
      if (piVar3[0xd] == 0) {
        if (piVar3[3] == 2) {
          uVar13 = 0x1018;
          FUN_1018_daa8(iVar10,uVar11,0,0,param_5);
        }
        if (puVar7[4] == 0 && puVar7[3] == 0) {
          uVar13 = 0x1018;
          FUN_1018_dc1a(param_1,0,0,local_10[7],puVar7,iStack_8);
        }
        if (local_10[9] == 0) {
          iVar9 = CREATEBITMAPANIMOB();
        }
        else {
          iVar9 = CREATECOMBANIMOB(uVar13,local_10[10],param_1,0xbfa,0x1020,local_10[5],puVar7[6]);
        }
        local_10[0xd] = iVar9;
        uVar14 = 0x1578;
        uVar19 = 0x1578e669;
        uVar8 = GETLASTWANIMERROR();
        local_6 = (int *)CONCAT22(uVar8,(int *)local_6);
        if (uVar8 != 0) {
          uVar19 = (ulong)uVar8;
          _WSPRINTF(0x1578);
          FUN_1008_2060();
          uVar14 = 0x1000;
          FUN_1000_807e();
        }
        uVar12 = *(undefined2 *)(iVar10 + local_10[4] * 2 + 0x34);
        ATTACHANIMOB(uVar14,local_10[0xd]);
        uVar13 = 0x1578;
        iVar9 = GETLASTWANIMERROR(0x1578,uVar12,uVar19);
        local_6 = (int *)CONCAT22(iVar9,(int *)local_6);
        if (iVar9 != 0) {
          _WSPRINTF(0x1578,local_64);
          FUN_1008_2060();
          uVar13 = 0x1000;
          FUN_1000_807e();
        }
        local_10[0x21] = *local_14;
      }
      uVar14 = uVar13;
      if (local_10[9] != 0) {
        uVar14 = 0x1578;
        RESETANIMOBPROCDATA(uVar13,local_10[10]);
      }
      if (local_10[0x21] != *local_14) {
        local_10[0x21] = *local_14;
        if (puVar7[4] == 0 && puVar7[3] == 0) {
          uVar14 = 0x1018;
          FUN_1018_dc1a(param_1,0,0,local_10[7],puVar7,iStack_8);
        }
        MOVEANIMATE(uVar14,0,0,puVar7[6],puVar7[5]);
        uVar14 = 0x1578;
        iVar9 = GETLASTWANIMERROR(0x1578);
        local_6 = (int *)CONCAT22(iVar9,(int *)local_6);
        if (iVar9 != 0) {
          _WSPRINTF(0x1578);
          FUN_1008_2060();
          uVar14 = 0x1000;
          FUN_1000_807e();
        }
      }
      DISPLAYANIMOB(uVar14,local_10[0x11],local_10[0x10]);
      iVar9 = GETLASTWANIMERROR(0x1578);
      local_6 = (int *)CONCAT22(iVar9,(int *)local_6);
      if (iVar9 != 0) {
        _WSPRINTF(0x1578);
        FUN_1008_2060();
        FUN_1000_807e();
      }
    }
    else {
      piVar4 = (int *)(piVar3[0xf] * 0xc + piVar3[1]);
      local_6 = (int *)CONCAT22(piVar3[2],piVar4);
      iVar9 = (int)uVar15 - piVar3[0x10];
      iVar18 = (int)uVar16 - piVar3[0x11];
      if (*piVar4 == *local_14) {
        if ((iVar9 != 0) || (local_10 = piVar3, iVar18 != 0)) {
          MOVEANIMOB();
          local_10 = piVar3;
          iVar5 = GETLASTWANIMERROR();
          local_6 = (int *)CONCAT22(iVar5,(int *)local_6);
          if (iVar5 != 0) {
            _WSPRINTF(0x1578,local_64);
            FUN_1008_2060();
            FUN_1000_807e();
            local_10 = piVar3;
          }
        }
      }
      else {
        iVar5 = *local_14;
        piVar3[0x21] = iVar5;
        puVar7 = (undefined2 *)(iVar5 * 0x10 + *(int *)(iVar10 + 0x42));
        uVar12 = *(undefined2 *)(iVar10 + 0x44);
        _local_a = (undefined2 *)CONCAT22(uVar12,puVar7);
        if (puVar7[4] == 0 && puVar7[3] == 0) {
          uVar13 = 0x1018;
          FUN_1018_dc1a(param_1,0,0,piVar3[7],puVar7,uVar12);
        }
        uVar12 = (undefined2)((ulong)_local_a >> 0x10);
        MOVEANIMATE(uVar13,iVar18,iVar9,((undefined2 *)_local_a)[6],((undefined2 *)_local_a)[5]);
        uVar13 = 0x1578;
        local_c = GETLASTWANIMERROR();
        if (local_c != 0) {
          _WSPRINTF(0x1578,local_64);
          FUN_1008_2060();
          uVar13 = 0x1000;
          FUN_1000_807e();
        }
        local_10 = piVar3;
        if (piVar3[3] == 0) {
          bVar2 = false;
          puVar7 = (undefined2 *)*piVar3;
          if (param_4 + 100 < *piVar3) {
            puVar7 = (undefined2 *)(param_4 + 100);
          }
          local_c = *local_6;
          _local_a = (undefined2 *)CONCAT22(param_4,puVar7);
          local_6 = local_14;
          if (param_4 < (int)puVar7) {
            local_16 = 0;
            iVar5 = param_4;
            piVar4 = (int *)local_14;
            do {
              uVar14 = unaff_SS;
              if (*piVar4 == local_c) {
                bVar2 = true;
                goto LAB_1018_e46b;
              }
              piVar4 = piVar4 + 6;
              iVar5 = iVar5 + 1;
            } while (iVar5 < (int)puVar7);
            bVar2 = false;
          }
LAB_1018_e46b:
          if (!bVar2) {
            uVar12 = *(undefined2 *)(iVar10 + 0x44);
            iVar5 = *(int *)(iVar10 + 0x42) + local_c * 0x10;
            _local_a = (undefined2 *)CONCAT22(uVar12,puVar7);
            if (*(int *)(iVar5 + 0xe) == *(int *)(iVar10 + 0x46)) {
              if (*(int *)(iVar5 + 8) != 0 || *(int *)(iVar5 + 6) != 0) {
                iVar6 = *(int *)(iVar5 + 8);
                local_6 = (int *)CONCAT22(iVar6,(int *)local_14);
                if (iVar6 != 0 || (undefined4 *)*(int *)(iVar5 + 6) != (undefined4 *)0x0) {
                  puVar1 = (undefined2 *)((int)*(undefined4 *)*(int *)(iVar5 + 6) + 4);
                  (*(code *)*puVar1)();
                }
                *(undefined2 *)(iVar5 + 8) = 0;
                *(undefined2 *)(iVar5 + 6) = 0;
                *(undefined2 *)(iVar5 + 10) = 0;
              }
              if (*(int *)(iVar5 + 10) != 0) {
                uVar14 = *(undefined2 *)(iVar5 + 10);
                uVar12 = uVar13;
                DELETEOBJECT(uVar13,uVar14);
                uVar13 = 0x1578;
                iVar6 = GETLASTWANIMERROR(uVar12,uVar14,0x1578);
                local_6 = (int *)CONCAT22(iVar6,(int *)local_6);
                if (iVar6 != 0) {
                  _WSPRINTF(0x1578,local_64);
                  FUN_1008_2060();
                  uVar13 = 0x1000;
                  FUN_1000_807e();
                }
                *(undefined2 *)(iVar5 + 10) = 0;
              }
              if (*(int *)(iVar5 + 0xc) != 0) {
                uVar14 = *(undefined2 *)(iVar5 + 0xc);
                DELETEOBJECT(uVar13,uVar14);
                iVar6 = GETLASTWANIMERROR(uVar13,uVar14,0x1578);
                local_6 = (int *)CONCAT22(iVar6,(int *)local_6);
                if (iVar6 != 0) {
                  _WSPRINTF(0x1578,local_64);
                  FUN_1008_2060();
                  FUN_1000_807e();
                }
                *(undefined2 *)(iVar5 + 0xc) = 0;
              }
            }
            *(uint *)(iVar5 + 0xe) = *(uint *)(iVar5 + 0xe) & ~*(uint *)(iVar10 + 0x46);
          }
        }
      }
      local_10[0x10] = local_10[0x10] + iVar9;
      local_10[0x11] = local_10[0x11] + iVar18;
    }
    local_10[0xf] = param_4;
    if (((int *)local_14)[5] != 0) {
      if (local_10[0xb] != 0) {
        iVar9 = local_10[0xb];
        iVar18 = 1;
        puVar17 = FUN_1000_4d1e(iVar10,uVar11);
        FUN_1010_7c96((int)(undefined4 *)puVar17,(int)((ulong)puVar17 >> 0x10),iVar18,iVar9);
      }
      iVar9 = ((int *)local_14)[5];
      local_10[0xb] = iVar9;
      puVar17 = FUN_1000_4d1e(iVar10,uVar11);
      FUN_1010_7a42(puVar17,iVar9);
    }
  }
  return;
}


