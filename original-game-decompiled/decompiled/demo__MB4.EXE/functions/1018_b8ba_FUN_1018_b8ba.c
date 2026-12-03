
/* ==== FUN_1018_b8ba @ 1018:b8ba ==== 
 * signature: undefined __stdcall16far FUN_1018_b8ba(undefined4 param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 1018:b8ba-1018:bae2;1018:bae4-1018:bec0
 */

void __stdcall16far
FUN_1018_b8ba(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined2 *puVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined2 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 *unaff_SS;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  undefined2 uVar18;
  int iVar19;
  ulong uVar20;
  undefined1 local_64 [78];
  undefined2 local_16;
  undefined4 local_14;
  int *local_10;
  undefined2 uStack_e;
  int local_c;
  undefined2 *local_a;
  int iStack_8;
  undefined4 local_6;
  
  puVar8 = (undefined2 *)&DAT_1048_1048;
  uVar12 = (undefined2)((ulong)param_1 >> 0x10);
  iVar11 = (int)param_1;
  uStack_e = *(undefined2 *)(iVar11 + 0x3e);
  piVar3 = (int *)(*(int *)(iVar11 + 0x3c) + param_5 * 0x44);
  iVar10 = piVar3[2];
  piVar4 = (int *)(piVar3[1] + param_4 * 0xc);
  local_14 = (int *)CONCAT22(iVar10,piVar4);
  if (*piVar4 != -1) {
    uVar15 = FUN_1010_0d30(CONCAT22(*(undefined2 *)(iVar11 + 0x22),*(undefined2 *)(iVar11 + 0x20)),
                           piVar4[1] + param_3);
    uVar13 = 0x1010;
    uVar16 = FUN_1010_0da0(CONCAT22(*(undefined2 *)(iVar11 + 0x22),*(undefined2 *)(iVar11 + 0x20)),
                           ((int *)local_14)[2] + param_2);
    if (piVar3[0xf] == -1) {
      piVar3[0x10] = (int)uVar15;
      piVar3[0x11] = (int)uVar16;
      puVar8 = (undefined2 *)(*(int *)(iVar11 + 0x42) + *local_14 * 0x10);
      _local_a = (undefined2 *)CONCAT22(*(undefined2 *)(iVar11 + 0x44),local_a);
      local_10 = piVar3;
      if (piVar3[0xd] == 0) {
        if (piVar3[3] == 2) {
          uVar13 = 0x1018;
          FUN_1018_b126(iVar11,uVar12,0,0,param_5);
        }
        if (puVar8[4] == 0 && puVar8[3] == 0) {
          uVar13 = 0x1018;
          FUN_1018_b298(param_1,0,0,local_10[7],puVar8,iStack_8);
        }
        if (local_10[9] == 0) {
          iVar10 = CREATEBITMAPANIMOB();
        }
        else {
          iVar10 = CREATECOMBANIMOB(uVar13,local_10[10],param_1,0xd278,0x1018,local_10[5],puVar8[6])
          ;
        }
        local_10[0xd] = iVar10;
        uVar13 = 0x1590;
        uVar20 = 0x1590bce7;
        uVar9 = GETLASTWANIMERROR();
        local_6 = (int *)CONCAT22(uVar9,(int *)local_6);
        if (uVar9 != 0) {
          uVar20 = (ulong)uVar9;
          _WSPRINTF(0x1590);
          FUN_1008_20a6();
          uVar13 = 0x1000;
          FUN_1000_80d2();
        }
        uVar14 = *(undefined2 *)(iVar11 + local_10[4] * 2 + 0x34);
        ATTACHANIMOB(uVar13,local_10[0xd]);
        uVar13 = 0x1590;
        iVar10 = GETLASTWANIMERROR(0x1590,uVar14,uVar20);
        local_6 = (int *)CONCAT22(iVar10,(int *)local_6);
        if (iVar10 != 0) {
          _WSPRINTF(0x1590,local_64);
          FUN_1008_20a6();
          uVar13 = 0x1000;
          FUN_1000_80d2();
        }
        local_10[0x21] = *local_14;
      }
      uVar14 = uVar13;
      if (local_10[9] != 0) {
        uVar14 = 0x1590;
        RESETANIMOBPROCDATA(uVar13,local_10[10]);
      }
      if (local_10[0x21] != *local_14) {
        local_10[0x21] = *local_14;
        if (puVar8[4] == 0 && puVar8[3] == 0) {
          uVar14 = 0x1018;
          FUN_1018_b298(param_1,0,0,local_10[7],puVar8,iStack_8);
        }
        MOVEANIMATE(uVar14,0,0,puVar8[6],puVar8[5]);
        uVar14 = 0x1590;
        iVar10 = GETLASTWANIMERROR(0x1590);
        local_6 = (int *)CONCAT22(iVar10,(int *)local_6);
        if (iVar10 != 0) {
          _WSPRINTF(0x1590);
          FUN_1008_20a6();
          uVar14 = 0x1000;
          FUN_1000_80d2();
        }
      }
      DISPLAYANIMOB(uVar14,local_10[0x11],local_10[0x10]);
      iVar10 = GETLASTWANIMERROR(0x1590);
      local_6 = (int *)CONCAT22(iVar10,(int *)local_6);
      if (iVar10 != 0) {
        _WSPRINTF(0x1590);
        FUN_1008_20a6();
        FUN_1000_80d2();
      }
    }
    else {
      piVar4 = (int *)(piVar3[0xf] * 0xc + piVar3[1]);
      local_6 = (int *)CONCAT22(piVar3[2],piVar4);
      iVar10 = (int)uVar15 - piVar3[0x10];
      iVar19 = (int)uVar16 - piVar3[0x11];
      if (*piVar4 == *local_14) {
        if ((iVar10 != 0) || (local_10 = piVar3, iVar19 != 0)) {
          MOVEANIMOB();
          local_10 = piVar3;
          iVar5 = GETLASTWANIMERROR();
          local_6 = (int *)CONCAT22(iVar5,(int *)local_6);
          if (iVar5 != 0) {
            _WSPRINTF(0x1590,local_64);
            FUN_1008_20a6();
            FUN_1000_80d2();
            local_10 = piVar3;
          }
        }
      }
      else {
        iVar5 = *local_14;
        piVar3[0x21] = iVar5;
        puVar6 = (undefined2 *)(iVar5 * 0x10 + *(int *)(iVar11 + 0x42));
        uVar14 = *(undefined2 *)(iVar11 + 0x44);
        _local_a = (undefined2 *)CONCAT22(uVar14,puVar6);
        if (puVar6[4] == 0 && puVar6[3] == 0) {
          uVar13 = 0x1018;
          FUN_1018_b298(param_1,0,0,piVar3[7],puVar6,uVar14);
        }
        uVar14 = (undefined2)((ulong)_local_a >> 0x10);
        MOVEANIMATE(uVar13,iVar19,iVar10,((undefined2 *)_local_a)[6],((undefined2 *)_local_a)[5]);
        uVar13 = 0x1590;
        local_c = GETLASTWANIMERROR();
        if (local_c != 0) {
          _WSPRINTF(0x1590,local_64);
          FUN_1008_20a6();
          uVar13 = 0x1000;
          FUN_1000_80d2();
        }
        local_10 = piVar3;
        if (piVar3[3] == 0) {
          bVar2 = false;
          puVar6 = (undefined2 *)*piVar3;
          if (param_4 + 100 < *piVar3) {
            puVar6 = (undefined2 *)(param_4 + 100);
          }
          local_c = *local_6;
          _local_a = (undefined2 *)CONCAT22(param_4,puVar6);
          local_6 = local_14;
          if (param_4 < (int)puVar6) {
            local_16 = 0;
            iVar5 = param_4;
            piVar4 = (int *)local_14;
            do {
              puVar8 = unaff_SS;
              if (*piVar4 == local_c) {
                bVar2 = true;
                goto LAB_1018_bae9;
              }
              piVar4 = piVar4 + 6;
              iVar5 = iVar5 + 1;
            } while (iVar5 < (int)puVar6);
            bVar2 = false;
          }
LAB_1018_bae9:
          if (!bVar2) {
            uVar14 = *(undefined2 *)(iVar11 + 0x44);
            iVar5 = *(int *)(iVar11 + 0x42) + local_c * 0x10;
            _local_a = (undefined2 *)CONCAT22(uVar14,puVar6);
            if (*(int *)(iVar5 + 0xe) == *(int *)(iVar11 + 0x46)) {
              if (*(int *)(iVar5 + 8) != 0 || *(int *)(iVar5 + 6) != 0) {
                iVar7 = *(int *)(iVar5 + 8);
                local_6 = (int *)CONCAT22(iVar7,(int *)local_14);
                if (iVar7 != 0 || (undefined4 *)*(int *)(iVar5 + 6) != (undefined4 *)0x0) {
                  puVar1 = (undefined2 *)((int)*(undefined4 *)*(int *)(iVar5 + 6) + 4);
                  (*(code *)*puVar1)();
                }
                *(undefined2 *)(iVar5 + 8) = 0;
                *(undefined2 *)(iVar5 + 6) = 0;
                *(undefined2 *)(iVar5 + 10) = 0;
              }
              if (*(int *)(iVar5 + 10) != 0) {
                uVar14 = *(undefined2 *)(iVar5 + 10);
                uVar18 = uVar13;
                DELETEOBJECT(uVar13,uVar14);
                uVar13 = 0x1590;
                iVar7 = GETLASTWANIMERROR(uVar18,uVar14,0x1590);
                local_6 = (int *)CONCAT22(iVar7,(int *)local_6);
                if (iVar7 != 0) {
                  _WSPRINTF(0x1590,local_64);
                  FUN_1008_20a6();
                  uVar13 = 0x1000;
                  FUN_1000_80d2();
                }
                *(undefined2 *)(iVar5 + 10) = 0;
              }
              if (*(int *)(iVar5 + 0xc) != 0) {
                uVar14 = *(undefined2 *)(iVar5 + 0xc);
                DELETEOBJECT(uVar13,uVar14);
                iVar7 = GETLASTWANIMERROR(uVar13,uVar14,0x1590);
                local_6 = (int *)CONCAT22(iVar7,(int *)local_6);
                if (iVar7 != 0) {
                  _WSPRINTF(0x1590,local_64);
                  FUN_1008_20a6();
                  FUN_1000_80d2();
                }
                *(undefined2 *)(iVar5 + 0xc) = 0;
              }
            }
            *(uint *)(iVar5 + 0xe) = *(uint *)(iVar5 + 0xe) & ~*(uint *)(iVar11 + 0x46);
          }
        }
      }
      local_10[0x10] = local_10[0x10] + iVar10;
      local_10[0x11] = local_10[0x11] + iVar19;
    }
    local_10[0xf] = param_4;
    if (((int *)local_14)[5] != 0) {
      if (local_10[0xb] != 0) {
        iVar10 = local_10[0xb];
        iVar19 = 1;
        puVar17 = FUN_1000_4d30(iVar11,uVar12);
        FUN_1010_5374((int)(undefined4 *)puVar17,(int)((ulong)puVar17 >> 0x10),iVar19,iVar10);
      }
      iVar10 = ((int *)local_14)[5];
      local_10[0xb] = iVar10;
      puVar17 = FUN_1000_4d30(iVar11,uVar12);
      FUN_1010_5120(puVar17,iVar10);
    }
  }
  return;
}


