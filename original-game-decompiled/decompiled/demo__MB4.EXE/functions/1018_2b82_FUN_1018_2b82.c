
/* ==== FUN_1018_2b82 @ 1018:2b82 ==== 
 * signature: undefined __stdcall16far FUN_1018_2b82(undefined4 param_1)
 * body: 1018:2b82-1018:2d56;1018:2d58-1018:30e2;1018:30e4-1018:3376;1018:3378-1018:33ca;1018:33cc-1018:366b
 */

/* WARNING: Removing unreachable block (ram,0x1018334e) */

void __stdcall16far FUN_1018_2b82(undefined4 param_1)

{
  uint *puVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  int unaff_SS;
  undefined4 uVar10;
  undefined4 uVar11;
  long lVar12;
  undefined2 *puVar13;
  long lVar14;
  undefined4 *puVar15;
  uint uVar16;
  int iVar17;
  undefined2 local_158 [22];
  int local_12c [4];
  int local_124 [4];
  int local_11c [4];
  int local_114;
  char local_112 [6];
  int local_10c [4];
  undefined2 local_104;
  undefined2 local_102;
  int local_100 [17];
  char local_de [48];
  undefined2 local_ae [22];
  undefined2 local_82 [4];
  char local_7a [6];
  char local_74 [6];
  int local_6e;
  undefined2 local_6c;
  undefined2 local_6a;
  undefined1 local_68 [4];
  undefined2 local_64;
  undefined1 local_5e [8];
  int local_56;
  int local_54;
  undefined4 *local_52;
  int local_50;
  int local_4e;
  undefined2 local_4c;
  undefined2 local_46;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  int local_3a;
  undefined2 local_38;
  undefined4 local_36;
  undefined4 local_32;
  undefined4 local_2e;
  int local_2a;
  int local_28;
  int local_26;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_16;
  uint local_14;
  undefined4 local_12;
  undefined4 *local_e;
  int local_c;
  uint local_a;
  uint local_8;
  undefined4 local_6;
  
  puVar8 = (undefined4 *)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  if (*(int *)(iVar6 + 0x54) == 0) {
    uVar7 = 0;
    puVar1 = (uint *)(iVar6 + 0xb4);
    while( true ) {
      if (((int)puVar1[1] < *(int *)(iVar6 + 0x52)) ||
         (((int)puVar1[1] <= *(int *)(iVar6 + 0x52) && (*puVar1 <= *(uint *)(iVar6 + 0x50)))))
      break;
      puVar1 = puVar1 + 2;
      uVar7 = uVar7 + 1;
      if (9 < (int)uVar7) goto LAB_1018_2f6b;
    }
    local_c = 9;
    local_a = uVar7;
    if ((int)uVar7 < 9) {
      puVar2 = (undefined2 *)(iVar6 + 0x11c);
      puVar3 = (undefined4 *)(iVar6 + 0xd8);
      local_6 = (undefined4 *)CONCAT22(puVar8,puVar3);
      local_8 = 9 - uVar7;
      local_e = puVar8;
      do {
        uVar9 = *(undefined2 *)((int)puVar3 + -2);
        *(undefined2 *)puVar3 = *(undefined2 *)(puVar3 + -1);
        *(undefined2 *)((int)puVar3 + 2) = uVar9;
        FUN_1000_385e(puVar2 + 4,local_e,puVar2,local_e);
        puVar2 = puVar2 + -4;
        puVar3 = puVar3 + -1;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    FUN_1018_d994();
    FUN_1018_d776(0,local_74,unaff_SS);
    uVar9 = *(undefined2 *)(iVar6 + 0x52);
    *(undefined2 *)(local_a * 4 + iVar6 + 0xb4) = *(undefined2 *)(iVar6 + 0x50);
    *(undefined2 *)(local_a * 4 + iVar6 + 0xb6) = uVar9;
    FUN_1000_388e((int *)(iVar6 + local_a * 8 + 0xdc),puVar8,local_74,unaff_SS);
LAB_1018_2f6b:
    FUN_1018_c54c(iVar6,puVar8,iVar6 + 0x4a,puVar8);
    FUN_1000_4d30(iVar6,puVar8);
    FUN_1010_1d1e();
    if (*(int *)(iVar6 + 0x158) != 0) {
      FUN_1018_d994();
      FUN_1018_d776(0,local_112,unaff_SS);
      FUN_1000_388e((int *)(iVar6 + 0x150),puVar8,local_112,unaff_SS);
      *(undefined2 *)(iVar6 + 0x148) = 1;
      uVar10 = FUN_1010_0da0(CONCAT22(*(undefined2 *)(iVar6 + 0x22),*(undefined2 *)(iVar6 + 0x20)),
                             *(int *)0x95e4);
      uVar11 = FUN_1010_0da0(CONCAT22(*(undefined2 *)(iVar6 + 0x22),*(undefined2 *)(iVar6 + 0x20)),
                             *(int *)0x95e0);
      iVar17 = ((int)uVar10 - (int)uVar11) / 5;
      uVar7 = CREATEFONT(0x1010,0xe5a2,0x1010,0x20,0,0,0,0,0,0,0,700,0,0,0);
      FUN_1008_3aec(iVar6 + 0x14a,(int)puVar8,uVar7);
      local_42 = 0;
      local_46 = 0x3b72;
      local_44 = 0x1018;
      local_e = (undefined4 *)*(undefined2 *)(iVar6 + 0x24);
      local_c = *(int *)(iVar6 + 0x26);
      uVar7 = GETDC((undefined2 *)&DAT_1048_1008,*(undefined2 *)(iVar6 + 0x14),iVar17);
      local_6 = (undefined4 *)FUN_1008_2e7a(uVar7);
      local_24 = (undefined2 *)
                 CONCAT22((undefined2 *)&DAT_1048_1038,(undefined2 *)(*(int *)0x9540 << 4));
      uVar9 = *(undefined2 *)(iVar6 + 0x14);
      GETCLIENTRECT((undefined2 *)&DAT_1048_1008,local_5e,unaff_SS);
      local_8 = GETSTOCKOBJECT(0x1590,4,uVar9);
      lVar12 = FUN_1008_3ada(local_8);
      local_12._2_2_ = (int)((ulong)lVar12 >> 0x10);
      if (lVar12 == 0) {
        local_8 = 0;
      }
      else {
        local_8 = *(undefined2 *)((int)lVar12 + 4);
      }
      FILLRECT((undefined2 *)&DAT_1048_1008,local_8,local_5e,unaff_SS);
      puVar13 = FUN_1010_08d2(CONCAT22(*(undefined2 *)(iVar6 + 0x22),*(undefined2 *)(iVar6 + 0x20)),
                              1,(undefined4 *)local_6,local_6._2_2_,(int)&local_46,unaff_SS,
                              ((undefined2 *)local_24)[1],*local_24);
      FUN_1018_b7fc(param_1,(int)&local_46,unaff_SS,(int)(undefined2 *)puVar13,
                    (int)((ulong)puVar13 >> 0x10));
      FUN_1018_c6de(param_1);
      FUN_1018_2192(iVar6,puVar8,(undefined4 *)local_6,local_6._2_2_);
      uVar9 = *(undefined2 *)(iVar6 + 0x14);
      RELEASEDC(0x1018,*(undefined2 *)((undefined4 *)local_6 + 1));
      local_8 = local_c;
      if (local_c != 0 || local_e != (undefined4 *)0x0) {
        puVar13 = (undefined2 *)((int)*local_e + 4);
        (*(code *)*puVar13)(0x1590,local_e,local_c,1,uVar9);
      }
      FUN_1020_8e04(local_ae,unaff_SS,iVar6,puVar8);
      FUN_1018_d50c((int)local_ae,unaff_SS,1,2);
      iVar17 = FUN_1000_5e16((undefined2 *)CONCAT22(unaff_SS,local_ae));
      while (iVar17 == 0xa0) {
        uVar10 = FUN_1018_c9b8(iVar6,puVar8);
        local_12 = uVar10;
        FUN_1000_367a(&local_4e,unaff_SS);
        FUN_1000_6276(&local_4e,unaff_SS,0x9d59);
        FUN_1020_8730(local_82,unaff_SS,10,0,0,local_4e,local_4c,(int)local_12,local_12._2_2_);
        if (local_6e != 0) {
          FUN_1000_676c();
          FUN_1010_0006(CONCAT22(*(undefined2 *)(iVar6 + 0x22),*(undefined2 *)(iVar6 + 0x20)),
                        (int *)CONCAT22(unaff_SS,&local_26),(int *)CONCAT22(unaff_SS,&local_3a),
                        (int *)&local_2e,unaff_SS,((undefined2 *)local_24)[1]);
          local_3c = 0;
          local_40 = 0x3b72;
          local_3e = 0x1018;
          FUN_1010_01d6(*(undefined2 *)(iVar6 + 0x20),*(undefined2 *)(iVar6 + 0x22),&local_2e,
                        unaff_SS,(int)&local_40,unaff_SS,0x100);
          FUN_1008_301e();
          iVar17 = GETDEVICECAPS((undefined2 *)&DAT_1048_1008,8);
          local_c = GETDEVICECAPS(0x1590,10);
          local_6._0_2_ = (undefined4 *)GETDEVICECAPS(0x1590,0x28);
          local_6._2_2_ = (int)(undefined4 *)local_6 >> 0xf;
          local_a = GETDEVICECAPS(0x1590,0x2a);
          local_8 = (int)local_a >> 0xf;
          local_2a = iVar17 / 0x22;
          local_28 = local_c / 0x2c;
          local_18 = iVar17 + local_2a * -2;
          uVar9 = (undefined2)((ulong)local_2e >> 0x10);
          uVar7 = *(uint *)((int)local_2e + 4);
          local_e = (undefined4 *)-(local_28 * 2 - local_c);
          local_16 = *(int *)((int)local_2e + 8) - 0x28;
          local_14 = uVar7;
          FUN_1008_ad9e((uint *)&local_6,local_16,(int)local_16 >> 0xf);
          uVar10 = FUN_1008_ad9e(&local_a,uVar7,(int)uVar7 >> 0xf);
          lVar12 = FUN_1008_acc0((uint)local_e,(int)local_e >> 0xf,(uint)uVar10,
                                 (int)((ulong)uVar10 >> 0x10));
          lVar14 = FUN_1008_acc0(local_18,(int)local_18 >> 0xf,(uint)(undefined4 *)local_6,
                                 local_6._2_2_);
          if (lVar12 < lVar14) {
            uVar7 = (uint)(undefined4 *)local_6;
            uVar16 = local_6._2_2_;
            lVar12 = FUN_1008_acc0((uint)local_e,(int)local_e >> 0xf,local_a,local_8);
            uVar10 = FUN_1008_ac26((uint)lVar12,(uint)((ulong)lVar12 >> 0x10),uVar7,uVar16);
            local_18 = (uint)uVar10;
          }
          else {
            uVar7 = local_a;
            uVar16 = local_8;
            lVar12 = FUN_1008_acc0(local_18,(int)local_18 >> 0xf,(uint)(undefined4 *)local_6,
                                   local_6._2_2_);
            puVar15 = (undefined4 *)
                      FUN_1008_ac26((uint)lVar12,(uint)((ulong)lVar12 >> 0x10),uVar7,uVar16);
            local_e = (undefined4 *)puVar15;
          }
          uVar9 = FUN_1008_34b0((undefined1 *)CONCAT22(unaff_SS,local_68),3);
          uVar10 = FUN_1008_3356(local_68,unaff_SS,0,(int)&local_40,unaff_SS);
          local_6._2_2_ = (uint)((ulong)uVar10 >> 0x10);
          local_6._0_2_ = (undefined4 *)uVar10;
          local_8 = local_64;
          if (unaff_SS == 0 && &stack0x0000 == (undefined1 *)0x68) {
            local_8 = 0;
          }
          STRETCHDIBITS((undefined2 *)&DAT_1048_1008,0x20,0xcc,0,(int)local_2e,
                        (int)((ulong)local_2e >> 0x10),local_3a,local_38,local_16,local_14,0x14,0,
                        local_e,local_18,local_28,local_2a);
          FUN_1008_34b0((undefined1 *)CONCAT22(unaff_SS,local_68),uVar9);
          uVar10 = local_12;
          if (local_6._2_2_ != 0 || (undefined4 *)local_6 != (undefined4 *)0x0) {
            FUN_1008_3356(local_68,unaff_SS,0,(int)(undefined4 *)local_6,local_6._2_2_);
            uVar10 = local_12;
          }
          local_12._2_2_ = (int)((ulong)uVar10 >> 0x10);
          local_12._0_2_ = (int)uVar10;
          uVar11 = FUN_1008_32e0((undefined1 *)CONCAT22(unaff_SS,local_68),(int)local_12,
                                 local_12._2_2_);
          local_12 = uVar10;
          local_20 = uVar11;
          uVar10 = FUN_1008_34f6((undefined1 *)CONCAT22(unaff_SS,local_68),local_6c,local_6a);
          local_6 = (undefined4 *)
                    CONCAT22(*(undefined2 *)(iVar6 + 0x152),*(undefined2 *)(iVar6 + 0x150));
          local_1c = uVar10;
          uVar10 = GETTEXTEXTENT((undefined2 *)&DAT_1048_1008,*(undefined2 *)(iVar6 + 0x154),
                                 *(undefined2 *)(iVar6 + 0x150),*(undefined2 *)(iVar6 + 0x152));
          local_6 = (undefined4 *)
                    CONCAT22(*(undefined2 *)(iVar6 + 0x88),*(undefined2 *)(iVar6 + 0x86));
          local_36 = uVar10;
          uVar10 = GETTEXTEXTENT(0x1590,*(undefined2 *)(iVar6 + 0x8a),*(undefined2 *)(iVar6 + 0x86),
                                 *(undefined2 *)(iVar6 + 0x88));
          local_32 = uVar10;
          iVar17 = MULDIV(0x1590,local_14,local_18);
          iVar17 = iVar17 + local_2a;
          iVar4 = MULDIV(0x1590,local_16,local_e);
          local_6._2_2_ = iVar4 + local_28;
          iVar4 = MULDIV(0x1590,local_14,local_18);
          local_6 = (undefined4 *)CONCAT22(local_6._2_2_,(undefined4 *)(iVar4 + local_2a));
          local_50 = MULDIV(0x1590,local_16,local_e);
          local_50 = local_50 + local_28;
          local_8 = (int)(((local_50 - local_6._2_2_) - local_32._2_2_) - local_36._2_2_) / 3;
          if ((int)local_8 < 0) {
            local_8 = 0;
          }
          local_54 = local_6._2_2_;
          local_52 = (undefined4 *)local_6;
          local_a = ((int)(undefined4 *)local_6 + (iVar17 - (int)local_32)) / 2;
          local_56 = iVar17;
          EXTTEXTOUT(0x1590,0,0,*(undefined2 *)(iVar6 + 0x8a),*(undefined2 *)(iVar6 + 0x86),
                     *(undefined2 *)(iVar6 + 0x88),&local_56,unaff_SS,4,local_8 + local_6._2_2_,
                     local_a);
          local_a = ((int)(undefined4 *)local_6 + (iVar17 - (int)local_36)) / 2;
          EXTTEXTOUT(0x1590,0,0,*(undefined2 *)(iVar6 + 0x154),*(undefined2 *)(iVar6 + 0x150),
                     *(undefined2 *)(iVar6 + 0x152),&local_56,unaff_SS,4,
                     local_8 * 2 + local_6._2_2_ + local_32._2_2_,local_a);
          FUN_1008_32e0((undefined1 *)CONCAT22(unaff_SS,local_68),(int)local_20,local_20._2_2_);
          FUN_1008_34f6((undefined1 *)CONCAT22(unaff_SS,local_68),(undefined2)local_1c,
                        local_1c._2_2_);
          FUN_1008_303e();
          FUN_1010_01b4(*(undefined2 *)(iVar6 + 0x20),*(undefined2 *)(iVar6 + 0x22),&local_26,
                        unaff_SS);
          FUN_1008_3b7e(&local_40,unaff_SS);
          FUN_1000_677e();
        }
        FUN_1020_8910(local_82,unaff_SS);
        FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_4e));
        iVar17 = FUN_1000_5e16((undefined2 *)CONCAT22(unaff_SS,local_ae));
      }
      FUN_1000_5c3a(local_ae,unaff_SS);
      FUN_1008_3b7e(&local_46,unaff_SS);
    }
    goto LAB_1018_364e;
  }
  uVar10 = FUN_1018_c9b8(iVar6,puVar8);
  FUN_1020_7d0e(local_158,unaff_SS,iVar6,puVar8,0x96,0,1,(int)uVar10,(int)((ulong)uVar10 >> 0x10));
  if (*(int *)(iVar6 + 0x1c4) == 0) {
    iVar17 = 0;
  }
  else {
    iVar17 = (*(int *)(iVar6 + 0x1c4) / 2 + *(int *)(iVar6 + 0x1c2) * 100) / *(int *)(iVar6 + 0x1c4)
    ;
  }
  _WSPRINTF(0x1020,&local_16);
  FUN_1018_d994();
  FUN_1018_d776(0,local_7a,unaff_SS);
  FUN_1018_d7ac(0,local_de,unaff_SS);
  FUN_1000_385e(local_12c,unaff_SS,(undefined2 *)(iVar6 + 0x86),puVar8);
  FUN_1000_388e(local_124,unaff_SS,local_7a,unaff_SS);
  FUN_1000_388e(local_11c,unaff_SS,local_de,unaff_SS);
  FUN_1000_6276(&local_114,unaff_SS,*(undefined2 *)(iVar6 + 0x98));
  FUN_1000_6276(local_10c,unaff_SS,*(undefined2 *)(iVar6 + 0x96));
  local_104 = *(undefined2 *)(iVar6 + 0x1c4);
  local_102 = *(undefined2 *)(iVar6 + 0x1c2);
  FUN_1000_388e(local_100,unaff_SS,(char *)&local_16,unaff_SS);
  if (*(int *)(iVar6 + 0x224) == 0) {
    uVar9 = FUN_1018_c62a(iVar6,puVar8,iVar17);
    *(undefined2 *)(iVar6 + 0x226) = uVar9;
  }
  iVar17 = FUN_1000_5e16((undefined2 *)CONCAT22(unaff_SS,local_158));
  if (iVar17 == 0x9e) {
    FUN_1018_c698(iVar6,puVar8,local_100,unaff_SS,local_102,local_104,local_10c,unaff_SS,&local_114,
                  unaff_SS,0x9c6a,local_11c,unaff_SS,local_124,unaff_SS,local_12c,unaff_SS);
LAB_1018_2ccc:
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_100));
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_10c));
    FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_114));
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_11c));
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_124));
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12c));
    FUN_1000_5c3a(local_158,unaff_SS);
LAB_1018_364e:
    iVar17 = 0;
    uVar9 = *(undefined2 *)(iVar6 + 0x158);
    puVar15 = FUN_1000_4d30(iVar6,puVar8);
    FUN_1010_4c90(puVar15,uVar9,iVar17);
    return;
  }
  if (iVar17 == 0x9f) {
    FUN_1018_c698(iVar6,puVar8,local_100,unaff_SS,local_102,local_104,local_10c,unaff_SS,&local_114,
                  unaff_SS,0x9c6a,local_11c,unaff_SS,local_124,unaff_SS,local_12c,unaff_SS);
    FUN_1018_c646(iVar6,puVar8,*(int *)(iVar6 + 0x226));
    *(undefined2 *)(iVar6 + 0x346) = 0;
    *(undefined2 *)(iVar6 + 0x1ba) = 0;
    *(undefined2 *)(iVar6 + 0x1be) = 0xffff;
    *(undefined2 *)(iVar6 + 0x1c2) = 0;
    *(undefined2 *)(iVar6 + 0x1c4) = 0;
    *(undefined2 *)(iVar6 + 0x1c6) = 0;
    *(undefined2 *)(iVar6 + 0x224) = 0;
    *(undefined2 *)(iVar6 + 0x52) = 0;
    *(undefined2 *)(iVar6 + 0x50) = 0;
    FUN_1018_c4f0(iVar6,puVar8,0,0);
    *(undefined2 *)(iVar6 + 0x224) = 0;
    *(undefined2 *)(iVar6 + 0x228) = 0;
    piVar5 = (int *)&DAT_1048_0af4;
    do {
      FUN_1018_c110(param_1,*piVar5);
      piVar5[1] = 0;
      piVar5[2] = 0;
      piVar5 = piVar5 + 4;
    } while (piVar5 < (int *)0xb6c);
  }
  else {
    if (iVar17 != 0xa2) goto LAB_1018_2ccc;
    *(undefined2 *)(iVar6 + 0x346) = 0;
    *(undefined2 *)(iVar6 + 0x1be) = 0xffff;
    *(undefined2 *)(iVar6 + 0x224) = 1;
    *(undefined2 *)(iVar6 + 0x22a) = 0;
  }
  FUN_1010_eb0c(iVar6,puVar8);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_100));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_10c));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_114));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_11c));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_124));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12c));
  FUN_1000_5c3a(local_158,unaff_SS);
  return;
}


