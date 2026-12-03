
/* ==== FUN_1010_2670 @ 1010:2670 ==== 
 * signature: undefined __stdcall16far FUN_1010_2670(undefined4 * param_1)
 * body: 1010:2670-1010:3164
 */

void __stdcall16far FUN_1010_2670(undefined4 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined2 *unaff_SS;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined2 *puVar11;
  int *piVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined2 uVar15;
  undefined2 *puVar16;
  undefined2 *puVar17;
  undefined2 *puVar18;
  undefined2 uVar19;
  undefined2 local_14c [22];
  int local_120 [4];
  int local_118 [4];
  int local_110 [4];
  int local_108;
  int local_106;
  int local_104;
  undefined2 local_102 [10];
  int local_ee;
  undefined2 local_ec;
  undefined2 local_ea;
  undefined4 local_e8;
  int local_de [16];
  int local_be [11];
  int local_a8;
  int local_a6 [4];
  undefined4 local_9e;
  int local_96;
  undefined2 local_94;
  int local_8e [4];
  int local_86;
  undefined2 local_84;
  int local_7e [4];
  int local_76;
  undefined2 local_74;
  int local_6e [4];
  int local_66;
  int local_64;
  int local_62;
  int local_60;
  uint local_5e;
  int local_5c;
  undefined2 local_5a;
  int local_58;
  int local_56;
  int local_54;
  int local_52;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  int local_46;
  undefined4 local_44;
  int local_40;
  int local_3e;
  int local_3c;
  int local_3a;
  int local_38;
  int local_36;
  int iStack_34;
  int local_32;
  undefined4 local_30;
  int local_2c;
  int local_2a;
  undefined4 local_28;
  int local_24;
  int local_22;
  undefined2 local_20;
  int local_1e;
  int local_1c;
  uint local_1a;
  int local_18;
  int local_16;
  uint local_14;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  int local_6;
  uint local_4;
  
  iVar2 = FUN_1000_08e8(param_1,1);
  if (iVar2 != 0) {
    local_5c = *(int *)((undefined4 *)param_1 + 7);
    local_5a = *(undefined2 *)((int)(undefined4 *)param_1 + 0x1e);
    iVar2 = FUN_1010_69c6(local_5c,local_5a);
    FUN_1010_b83a(local_14c,unaff_SS,0,0);
    FUN_1000_19d4(local_7e,unaff_SS);
    FUN_1000_46e6(local_7e,unaff_SS,0x9d15);
    FUN_1000_1dce(local_118,unaff_SS,100);
    _WSPRINTF();
    FUN_1000_1e44((undefined4 *)CONCAT22(unaff_SS,local_118),0xffff);
    FUN_1000_46e6(local_110,unaff_SS,0x9d16);
    piVar6 = FUN_1000_1bb8(local_120,unaff_SS,local_118,unaff_SS);
    iStack_34 = (int)((ulong)piVar6 >> 0x10);
    local_106 = iVar2;
    if (100 < iVar2) {
      local_106 = 100;
    }
    local_be[0] = 1;
    local_be[1] = 2;
    local_be[2] = 3;
    local_be[3] = 5;
    local_be[4] = 7;
    local_be[5] = 0xb;
    local_be[6] = 0xd;
    local_be[7] = 0x11;
    local_be[8] = 0x13;
    local_be[9] = 0x17;
    local_104 = iVar2;
    local_36 = FUN_1008_67c4(iVar2 * 2);
    local_a._2_2_ = 0;
    for (iVar5 = 0; iVar5 < iVar2; iVar5 = iVar5 + 1) {
      *(undefined2 *)(iVar5 * 2 + local_36) = 0xffff;
    }
    iVar5 = 0;
    local_a._0_2_ = iVar2;
    while( true ) {
      iVar2 = (int)local_a;
      if ((int)local_a <= iVar5) break;
      uVar3 = FUN_1008_70cc();
      iVar4 = FUN_1008_70a0(uVar3);
      local_4 = iVar4 % iVar2;
      if (*(int *)(local_4 * 2 + local_36) == -1) {
        *(int *)(local_4 * 2 + local_36) = iVar5;
      }
      else {
        local_a._2_2_ = iVar5;
        local_6 = local_be[iVar5 % 10];
        iVar2 = FUN_1010_9372(*(undefined2 *)((undefined4 *)param_1 + 7),
                              *(undefined2 *)((int)(undefined4 *)param_1 + 0x1e),iVar2,local_6);
        uVar3 = local_4;
        if (1 < iVar2) {
          local_6 = 1;
          local_a._2_2_ = iVar5;
        }
        while (*(int *)(uVar3 * 2 + local_36) != -1) {
          for (uVar3 = uVar3 + local_6; (int)local_a <= (int)uVar3; uVar3 = uVar3 - (int)local_a) {
          }
        }
        *(int *)(uVar3 * 2 + local_36) = local_a._2_2_;
        iVar5 = local_a._2_2_;
      }
      iVar5 = iVar5 + 1;
    }
    while( true ) {
      iVar2 = FUN_1000_4286((undefined2 *)CONCAT22(unaff_SS,local_14c));
      if (iVar2 != 0x70) break;
      FUN_1000_19d4(&local_86,unaff_SS);
      FUN_1000_46e6(&local_86,unaff_SS,0x9d1b);
      puVar7 = FUN_1000_3078((int)(undefined4 *)param_1,param_1._2_2_);
      uVar8 = FUN_1010_13fe((int)(undefined4 *)puVar7,(int)((ulong)puVar7 >> 0x10));
      local_a8 = (int)((ulong)uVar8 >> 0x10);
      iVar2 = (int)uVar8;
      FUN_1010_b1e2(local_102,unaff_SS,0xc,0,0,local_86,local_84,iVar2,local_a8);
      if (local_ee != 0) {
        FUN_1000_4bdc();
        piVar12 = &local_18;
        puVar18 = (undefined2 *)CONCAT22(&local_16,unaff_SS);
        puVar17 = (undefined2 *)CONCAT22(&local_1a,unaff_SS);
        puVar16 = (undefined2 *)CONCAT22(&local_1c,*(undefined2 **)((undefined4 *)param_1 + 5));
        puVar11 = unaff_SS;
        uVar3 = GETPARENT(0x1000);
        uVar8 = FUN_1000_226c(uVar3);
        FUN_1010_13ba((int)uVar8,(int)((ulong)uVar8 >> 0x10),puVar16,puVar17,puVar18,
                      (undefined2 *)CONCAT22(piVar12,puVar11));
        FUN_1010_691e(local_5c,local_5a,(int *)CONCAT22(unaff_SS,&local_1e),
                      (undefined2 *)CONCAT22(unaff_SS,&local_20));
        local_58 = local_18;
        if (local_1e == -0x6359) {
          local_58 = 2;
        }
        uVar8 = FUN_1008_0774((undefined4 *)CONCAT22(unaff_SS,&local_e8),iVar2,local_a8);
        local_28 = uVar8;
        uVar8 = FUN_1008_0944((undefined4 *)CONCAT22(unaff_SS,&local_e8),local_ec,local_ea);
        local_a = uVar8;
        FUN_1008_7794((undefined *)0x19d4,0x1000,4,8,local_de,unaff_SS);
        FUN_1000_19d4(local_6e,unaff_SS);
        local_24 = 1;
        FUN_1000_19f2((undefined4 *)local_8e,unaff_SS,local_120,unaff_SS);
        local_6 = 0;
        local_be[10] = iVar2;
        for (iVar5 = 0; iVar5 < 4; iVar5 = iVar5 + 1) {
          FUN_1000_6756(local_8e,unaff_SS,(char *)0x345c,0x1010);
          FUN_1010_25f4((undefined4 *)param_1,param_1._2_2_,local_de + iVar5 * 4,unaff_SS,iVar5,
                        local_8e,unaff_SS);
          iVar2 = LSTRCMP();
          if (iVar2 != 0) {
            local_24 = iVar5 + 1;
          }
        }
        local_5e = (uint)(local_108 == 1);
        if ((local_16 == 0) && (local_5e == 0)) {
          local_16 = 0;
        }
        else {
          local_16 = 1;
        }
        piVar6 = FUN_1010_6bf4(local_5c,local_5a,local_58,&local_e8,unaff_SS,
                               (int *)CONCAT22(unaff_SS,&local_4c));
        local_40 = *piVar6;
        local_3e = ((int *)piVar6)[1];
        local_56 = local_106;
        uVar19 = 0x1010;
        uVar15 = 0x3460;
        iVar2 = local_106;
        uVar8 = FUN_1000_1dce(local_6e,unaff_SS,0x14);
        _WSPRINTF(0x1000,(int)uVar8,(int)((ulong)uVar8 >> 0x10),uVar15,uVar19,iVar2);
        FUN_1000_1e44((undefined4 *)CONCAT22(unaff_SS,local_6e),0xffff);
        LSTRLEN(0x1000,local_6e[0]);
        uVar8 = GETTEXTEXTENT();
        local_50 = uVar8;
        uVar8 = GETTEXTEXTENT(0x1208,1,0x344a,0x1010);
        local_3a = (int)((ulong)uVar8 >> 0x10);
        local_52 = (int)uVar8;
        local_40 = local_40 + (int)local_50;
        local_54 = ((-(uint)(local_18 == 0) & 1) + 1) * local_3a;
        local_3c = local_52;
        local_32 = GETDEVICECAPS();
        iVar2 = GETDEVICECAPS(0x1208,10);
        local_2c = 10;
        local_e._0_2_ = iVar2;
        FUN_1000_19d4(&local_76,unaff_SS);
        FUN_1000_19d4(&local_96,unaff_SS);
        FUN_1000_46e6(&local_96,unaff_SS,0x9d14);
        uVar9 = CONCAT22(10,local_94);
        iVar2 = local_96;
        uVar8 = FUN_1000_1dce(&local_76,unaff_SS,0x14);
        _WSPRINTF(0,uVar8,iVar2,uVar9);
        FUN_1000_1e44((undefined4 *)CONCAT22(unaff_SS,&local_76),0xffff);
        uVar1 = LSTRLEN(0x1000,local_76);
        uVar13 = 8;
        uVar8 = GETTEXTEXTENT(0x1208,uVar1,local_76,local_74);
        uVar9 = CONCAT22(local_12._2_2_,(uint)local_12);
        local_44._2_2_ = (int)((ulong)uVar8 >> 0x10);
        local_44._0_2_ = (int)uVar8 + local_3c;
        local_6 = 0;
        iVar2 = 0;
        uVar8 = local_28;
        while( true ) {
          local_28._2_2_ = (int)((ulong)uVar8 >> 0x10);
          local_28._0_2_ = (int)uVar8;
          uVar1 = SUB21(unaff_SS,0);
          uVar14 = (undefined1)((uint)unaff_SS >> 8);
          local_12 = uVar9;
          if (local_24 <= iVar2) break;
          iVar5 = (local_32 + local_3c * -2) - (int)local_44;
          if (iVar5 < local_3c * 2) {
            iVar5 = local_3c * 2;
          }
          local_28 = uVar8;
          local_4 = LSTRLEN(uVar13,local_de[iVar2 * 4]);
          uVar13 = 8;
          uVar9 = GETTEXTEXTENT(0x1208,local_4,local_de[iVar2 * 4],(char)local_de[iVar2 * 4 + 1]);
          local_12 = uVar9;
          uVar8 = local_28;
          if (iVar5 < (int)uVar9) {
            local_e._2_2_ = iVar5;
            FUN_1000_19d4((undefined2 *)&local_30,unaff_SS);
            local_6 = iVar2;
            uVar8 = local_12;
            while (local_12._0_2_ = (uint)uVar8, local_12 = uVar8,
                  local_e._2_2_ < (int)(uint)local_12) {
              iVar5 = FUN_1000_6946((int *)CONCAT22(unaff_SS,local_de + iVar2 * 4),' ');
              local_4 = LSTRLEN(0x1000,local_de[iVar2 * 4]);
              if (iVar5 == -1) {
                iVar5 = local_4 - 1;
              }
              puVar10 = &local_9e;
              piVar12 = local_de + iVar2 * 4;
              puVar11 = unaff_SS;
              puVar7 = FUN_1000_688c((int *)CONCAT22(unaff_SS,piVar12),-(iVar5 - local_4),
                                     (undefined4 *)local_a6,unaff_SS);
              puVar7 = FUN_1000_1c8c((undefined2 *)&local_30,unaff_SS,
                                     (undefined2 *)(undefined4 *)puVar7,(int)((ulong)puVar7 >> 0x10)
                                     ,puVar10,puVar11);
              FUN_1000_1bb8((int *)&local_30,unaff_SS,(undefined2 *)(undefined4 *)puVar7,
                            (int)((ulong)puVar7 >> 0x10));
              FUN_1000_1a90((int *)CONCAT22(unaff_SS,&local_9e));
              FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_a6));
              puVar7 = FUN_1000_68ec((int *)CONCAT22(unaff_SS,piVar12),iVar5,&local_9e,unaff_SS);
              FUN_1000_1bb8(piVar12,unaff_SS,(undefined2 *)(undefined4 *)puVar7,
                            (int)((ulong)puVar7 >> 0x10));
              FUN_1000_1a90((int *)CONCAT22(unaff_SS,&local_9e));
              LSTRLEN(0x1000,local_de[iVar2 * 4]);
              uVar8 = GETTEXTEXTENT();
              local_4c = uVar8;
            }
            if (*local_30 == ' ') {
              piVar12 = local_a6;
              puVar10 = local_30._2_2_;
              iVar5 = LSTRLEN();
              puVar7 = FUN_1000_688c((int *)CONCAT22(unaff_SS,&local_30),iVar5 + -1,puVar10,piVar12)
              ;
              FUN_1000_1bb8((int *)&local_30,unaff_SS,(undefined2 *)(undefined4 *)puVar7,
                            (int)((ulong)puVar7 >> 0x10));
              FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_a6));
            }
            iVar5 = local_24;
            if (iVar2 < 3) {
              while (iVar5 = iVar5 + -1, iVar2 + 1 < iVar5) {
                FUN_1000_1bb8(local_de + iVar5 * 4,unaff_SS,
                              (undefined2 *)((int)&local_e8 + iVar5 * 8 + 2),unaff_SS);
              }
              FUN_1000_1bb8(local_de + iVar2 * 4 + 4,unaff_SS,(undefined2 *)&local_30,unaff_SS);
              if (local_24 < 4) {
                local_24 = local_24 + 1;
              }
            }
            uVar13 = 0;
            FUN_1000_1a90((int *)CONCAT13(uVar14,CONCAT12(uVar1,&local_30)));
            uVar8 = local_28;
            uVar9 = local_12;
          }
          local_44._0_2_ = 0;
          iVar2 = iVar2 + 1;
        }
        local_48 = local_3c;
        local_46 = (local_24 + 1) * local_3a;
        iVar2 = local_32 / (local_52 * 2 + local_40);
        if (iVar2 < 1) {
          iVar2 = 1;
        }
        local_38 = ((int)local_e - local_46) / (local_54 + local_3e);
        if (local_38 < 1) {
          local_38 = 1;
        }
        FUN_1008_0774(CONCAT13(uVar14,CONCAT12(uVar1,&local_e8)),(int)local_28,local_28._2_2_);
        local_28 = uVar8;
        FUN_1008_0944(CONCAT13(uVar14,CONCAT12(uVar1,&local_e8)),(int)local_a,local_a._2_2_);
        local_12._0_2_ = 0;
        local_2c = 0;
        while ((iVar5 = local_56, (int)(uint)local_12 < local_56 && (DAT_1018_00f8 == 0))) {
          FUN_1008_04b2();
          local_30 = (char *)FUN_1008_0774(CONCAT13(uVar14,CONCAT12(uVar1,&local_e8)),local_be[10],
                                           local_a8);
          uVar8 = FUN_1008_0944(CONCAT13(uVar14,CONCAT12(uVar1,&local_e8)),local_ec,local_ea);
          iVar4 = local_2c + 1;
          uVar13 = (undefined1)local_96;
          uVar15 = local_94;
          local_2c = iVar4;
          local_e = uVar8;
          uVar8 = FUN_1000_1dce(&local_76,unaff_SS,0x14);
          _WSPRINTF(0x1000,uVar8,uVar13,uVar15,iVar4);
          FUN_1000_1e44((undefined4 *)CONCAT13(uVar14,CONCAT12(uVar1,&local_76)),0xffff);
          local_4 = LSTRLEN(0x1000,(char)local_76);
          uVar8 = GETTEXTEXTENT();
          iVar4 = local_24;
          local_9e = uVar8;
          local_44 = uVar8;
          iVar5 = iVar5 - (uint)local_12;
          local_28._2_2_ = iVar5 / iVar2;
          if (local_38 < iVar5 / iVar2) {
            local_28._2_2_ = local_38;
          }
          local_28._0_2_ = (iVar5 + iVar2 + -1) / iVar2;
          if (local_38 < (int)local_28) {
            local_28._0_2_ = local_38;
          }
          local_22 = iVar5 - local_28._2_2_ * iVar2;
          if (local_22 == 0) {
            local_22 = iVar2;
          }
          local_2a = iVar2;
          local_6 = 0;
          for (iVar2 = 0; iVar2 < iVar4; iVar2 = iVar2 + 1) {
            puVar16 = (undefined2 *)((int)local_e8 + 100);
            (*(code *)*puVar16)(0x1208,&local_e8);
          }
          puVar16 = (undefined2 *)((int)local_e8 + 100);
          (*(code *)*puVar16)(0x1208,&local_e8);
          local_14 = (uint)local_12;
          iVar2 = 0;
          uVar8 = local_a;
          while (local_a._2_2_ = (uint)((ulong)uVar8 >> 0x10), iVar2 < local_2a) {
            local_a._0_2_ = (int)local_28;
            if (local_22 <= iVar2) {
              local_a._0_2_ = local_28._2_2_;
            }
            local_6 = 0;
            uVar3 = local_14;
            local_12._2_2_ = iVar2;
            for (iVar5 = 0; uVar8 = CONCAT22(local_a._2_2_,(int)local_a), iVar5 < (int)local_a;
                iVar5 = iVar5 + 1) {
              if ((int)uVar3 < local_56) {
                local_66 = (local_52 * 2 + local_40) * local_12._2_2_ + local_52;
                local_64 = (local_54 + local_3e) * iVar5 + local_46;
                local_62 = local_66 + local_40;
                local_60 = local_64 + local_3e;
                iVar2 = uVar3 + 1;
                uVar15 = 0x1010;
                uVar13 = 0x60;
                uVar8 = FUN_1000_1dce(local_6e,unaff_SS,0x14);
                _WSPRINTF(0x1000,uVar8,uVar13,uVar15,iVar2);
                FUN_1000_1e44((undefined4 *)CONCAT13(uVar14,CONCAT12(uVar1,local_6e)),0xffff);
                puVar16 = (undefined2 *)((int)local_e8 + 100);
                (*(code *)*puVar16)();
                local_66 = local_66 + (int)local_50;
                local_4 = uVar3;
                if (local_16 != 0) {
                  local_4 = *(uint *)(uVar3 * 2 + local_36);
                }
                if (local_5e == 0) {
                  FUN_1010_7688(local_5c,local_5a,1,local_58,local_4,&local_66,unaff_SS,&local_e8,
                                unaff_SS);
                }
                else {
                  local_a._2_2_ = local_1a;
                  if ((local_1a != 0) && (local_1c != 0)) {
                    local_a._2_2_ = local_4 & 1;
                  }
                  FUN_1010_76f6(local_5c,local_5a,1,local_a._2_2_,local_58,local_4,&local_66,
                                unaff_SS,&local_e8,unaff_SS);
                }
                uVar3 = uVar3 + 1;
              }
            }
            local_14 = uVar3;
            iVar2 = local_12._2_2_ + 1;
          }
          local_a = uVar8;
          FUN_1008_0774(CONCAT13(uVar14,CONCAT12(uVar1,&local_e8)),(int)(char *)local_30,
                        (int)local_30._2_2_);
          FUN_1008_0944(CONCAT13(uVar14,CONCAT12(uVar1,&local_e8)),(int)local_e,local_e._2_2_);
          FUN_1008_04d2();
          local_12._0_2_ = local_14;
          iVar2 = local_2a;
        }
        FUN_1000_1a90((int *)CONCAT22(unaff_SS,&local_96));
        FUN_1000_1a90((int *)CONCAT22(unaff_SS,&local_76));
        FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_8e));
        FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_6e));
        FUN_1008_776a((undefined *)0x1a90,0x1000,4,8,local_de,unaff_SS);
        FUN_1000_4bee();
      }
      FUN_1010_b380(local_102,unaff_SS);
      FUN_1000_1a90((int *)CONCAT22(unaff_SS,&local_86));
    }
    if (iStack_34 != 0 || local_36 != 0) {
      FUN_1008_67b2(local_36,iStack_34);
    }
    FUN_1000_0a7c(param_1,1);
    FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_7e));
    FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_110));
    FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_118));
    FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_120));
    FUN_1000_40aa(local_14c,(int)unaff_SS);
  }
  return;
}


