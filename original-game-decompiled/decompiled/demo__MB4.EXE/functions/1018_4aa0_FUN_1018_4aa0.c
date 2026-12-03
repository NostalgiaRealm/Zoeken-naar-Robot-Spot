
/* ==== FUN_1018_4aa0 @ 1018:4aa0 ==== 
 * signature: int __stdcall16far FUN_1018_4aa0(undefined4 param_1, uint param_2)
 * body: 1018:4aa0-1018:4ade;1018:4ae0-1018:4b15;1018:4b18-1018:4b28;1018:4b2a-1018:4b90;1018:4b92-1018:4cd2;1018:4cd4-1018:4cd8;1018:4cda-1018:4e22;1018:4e24-1018:4e28;1018:4e2a-1018:4f20;1018:4f22-1018:4fd6;1018:4fd8-1018:5169;1018:516c-1018:52f6
 */

int __stdcall16far FUN_1018_4aa0(undefined4 param_1,uint param_2)

{
  char *pcVar1;
  uint *puVar2;
  undefined2 *puVar3;
  uint *puVar4;
  bool bVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  undefined2 *puVar14;
  int iVar15;
  int iVar16;
  char *pcVar17;
  int *piVar18;
  undefined2 uVar19;
  undefined2 unaff_SS;
  char local_ba [80];
  undefined2 local_6a;
  undefined2 local_68;
  undefined2 local_66;
  undefined2 local_64;
  undefined2 local_62;
  undefined2 local_60;
  undefined2 local_5e;
  undefined2 local_5c;
  undefined2 local_5a;
  undefined2 local_58;
  undefined2 local_56;
  undefined2 local_54;
  undefined2 local_52;
  undefined2 local_50;
  undefined2 local_4e;
  undefined2 local_4c;
  uint local_4a;
  uint local_48 [7];
  int local_3a [19];
  undefined2 *local_14;
  int local_10;
  char *local_e;
  uint *local_c;
  undefined4 local_a;
  char *local_6;
  uint local_4;
  
  uVar19 = (undefined2)((ulong)param_1 >> 0x10);
  iVar15 = (int)param_1;
  iVar12 = *(int *)(iVar15 + 0x96) + 0x6353;
  if (param_2 != 2) {
    local_3a[2] = 4;
    local_3a[3] = 3;
    local_3a[0x11] = 0;
    local_3a[0] = 0;
    local_3a[1] = 0;
    local_3a[4] = 0;
    local_3a[5] = 0;
    local_3a[6] = 2;
    local_3a[7] = 1;
    local_3a[0x10] = iVar12;
    iVar12 = local_3a[0x11];
LAB_1018_4bbf:
    do {
      local_3a[0x11] = iVar12;
      uVar6 = FUN_1008_a516();
      local_3a[0x12] = (int)uVar6 % 0x7f;
      if (*(int *)(iVar15 + 0x164) == 0) {
        uVar6 = local_3a[0x12] * 4 + 0x603;
        local_3a[10] = 4;
        local_3a[0xb] = 3;
        local_3a[0xe] = 2;
        local_3a[0xf] = 1;
        iVar16 = 0;
        local_3a[8] = 0;
        local_3a[9] = 0;
        local_3a[0xc] = 0;
        local_3a[0xd] = 0;
        local_6 = (char *)0x9;
        local_4 = uVar6;
        do {
          if ((local_3a[(uVar6 & 7) + 8] == 2) || (local_3a[(uVar6 & 7) + 8] == 4)) {
            iVar16 = iVar16 + 1;
          }
          uVar6 = (int)uVar6 >> 1;
          local_6 = local_6 + -1;
        } while (local_6 != (char *)0x0);
        iVar12 = local_3a[0x11];
        if (iVar16 < 2) goto LAB_1018_4bbf;
      }
      if (local_3a[0x10] == 0) {
        local_6 = (char *)0x64;
        uVar6 = local_3a[0x12] * 4 + 0x603;
        local_3a[10] = 4;
        local_3a[0xb] = 3;
        local_3a[0xe] = 2;
        local_3a[0xf] = 1;
        uVar10 = 0;
        local_3a[8] = 0;
        local_3a[9] = 0;
        local_3a[0xc] = 0;
        local_3a[0xd] = 0;
        local_4 = 9;
        do {
          if ((local_3a[(uVar6 & 7) + 8] == 2) || (local_3a[(uVar6 & 7) + 8] == 4)) {
            uVar10 = uVar10 + 1;
          }
          uVar6 = (int)uVar6 >> 1;
          local_4 = local_4 - 1;
        } while (local_4 != 0);
        iVar12 = 0;
        pcVar7 = local_6;
        if (0 < (int)uVar10) {
          pcVar17 = (char *)0x64;
          local_4 = uVar10;
          do {
            FUN_1018_434a(iVar15,uVar19,(int *)CONCAT22(unaff_SS,&local_a),
                          (int *)CONCAT22(unaff_SS,(int *)((int)&local_a + 2)),iVar12,local_3a[0x12]
                         );
            pcVar7 = (char *)((int)(uint *)local_a + (-1 - local_a._2_2_));
            if ((int)pcVar17 < (int)(uint *)local_a + (-1 - local_a._2_2_)) {
              pcVar7 = pcVar17;
            }
            iVar12 = iVar12 + 1;
            pcVar17 = pcVar7;
          } while (iVar12 < (int)local_4);
        }
        iVar12 = local_3a[0x11];
        if ((int)pcVar7 < 2) goto LAB_1018_4bbf;
      }
      local_e = (char *)0x86e8;
      uVar6 = local_3a[0x12] * 4 + 0x603;
      iVar16 = 0;
      local_4 = 9;
      do {
        iVar12 = local_3a[uVar6 & 7];
        if (((iVar12 == 2) || (iVar12 == 3)) || (iVar12 == 4)) {
          iVar16 = iVar16 + 1;
        }
        uVar6 = (int)uVar6 >> 1;
        local_4 = local_4 - 1;
      } while (local_4 != 0);
      local_14 = (undefined2 *)0x0;
      if (0 < iVar16) {
        local_c = &local_4a;
        local_a = (uint *)CONCAT22(local_a._2_2_,local_ba);
        local_10 = iVar16;
        do {
          iVar12 = *(int *)(*(int *)(iVar15 + 0x96) * 2 + -0x2782);
          uVar6 = FUN_1008_a516();
          local_a = (uint *)(ulong)CONCAT12(iVar12 <= (int)uVar6 % 100,(uint *)local_a);
          local_6 = (char *)0x14;
          do {
            FUN_1018_558c(param_1,local_a._2_2_,(int *)CONCAT22(unaff_SS,local_c),(uint *)local_a,
                          unaff_SS);
            local_4 = *local_c;
            if (((int)local_4 < (int)((int)local_e - 1U)) ||
               ((int)((int)local_e + 1U) < (int)local_4)) break;
            local_6 = local_6 + -1;
          } while (local_6 != (char *)0x0);
          if (((int)((int)local_e - 1U) <= (int)local_4) &&
             ((int)local_4 <= (int)((int)local_e + 1U))) {
            local_4 = (int)local_e + 2;
            *local_c = local_4;
            _WSPRINTF(0x1018,(uint *)local_a);
          }
          local_e = (char *)local_4;
          local_c = local_c + 1;
          local_a = (uint *)CONCAT22(local_a._2_2_,(char *)((int)(uint *)local_a + 10));
          local_10 = local_10 + -1;
        } while (local_10 != 0);
      }
      iVar12 = local_3a[0x11];
      if ((*(int *)(iVar15 + 0x164) == 0) && (param_2 == 1)) {
        if (iVar16 < 2) {
          local_4 = local_4a;
          uVar8 = local_4a;
        }
        else {
          puVar13 = local_48;
          pcVar7 = (char *)(iVar16 + -1);
          local_6 = pcVar7;
          uVar6 = local_4a;
          uVar10 = local_4a;
          do {
            uVar8 = *puVar13;
            if ((int)uVar6 < (int)*puVar13) {
              uVar8 = uVar6;
            }
            local_4 = *puVar13;
            if ((int)*puVar13 < (int)uVar10) {
              local_4 = uVar10;
            }
            puVar13 = puVar13 + 1;
            pcVar7 = pcVar7 + -1;
            uVar6 = uVar8;
            uVar10 = local_4;
          } while (pcVar7 != (char *)0x0);
        }
        local_a = (uint *)CONCAT22(local_4a,(char *)0x1);
        *(int *)(iVar15 + 0x79c) = uVar8 + 1;
        if ((int)(uVar8 + 1) < (int)local_4) {
          bVar5 = local_3a[0x11] < 10;
          do {
            iVar16 = FUN_1018_43de(iVar15,uVar19,(uint)bVar5,local_3a[0x12],
                                   (int *)CONCAT22(unaff_SS,&local_4a),*(int *)(iVar15 + 0x79c));
            if (iVar16 != 0) break;
            *(int *)(iVar15 + 0x79c) = *(int *)(iVar15 + 0x79c) + 1;
          } while (*(int *)(iVar15 + 0x79c) < (int)local_4);
        }
      }
      iVar12 = iVar12 + 1;
      if (((0x13 < iVar12) || (*(int *)(iVar15 + 0x164) != 0)) ||
         (iVar16 = FUN_1018_43de(iVar15,uVar19,(uint)(iVar12 < 10),local_3a[0x12],
                                 (int *)CONCAT22(unaff_SS,&local_4a),*(int *)(iVar15 + 0x79c)),
         iVar16 != 0)) goto LAB_1018_4ecf;
    } while( true );
  }
  uVar6 = 0;
  if ((*(int *)(iVar15 + 0x164) != 0) && (iVar12 != 0)) {
    uVar6 = FUN_1008_a516();
    if ((int)uVar6 % 100 < 0x28) {
      uVar6 = 2;
    }
    else {
      uVar6 = (uint)((int)uVar6 % 100 < 0x50);
    }
  }
  *(uint *)(iVar15 + 0x7e8) = uVar6;
  *(undefined2 *)(iVar15 + 0x7ea) = 0;
  if (*(int *)(iVar15 + 0x7e8) != 0) {
    if (*(int *)(iVar15 + 0x766) < 0x141) {
      iVar12 = *(int *)0x6cae;
    }
    else {
      iVar12 = *(int *)0x6c4a;
    }
    iVar16 = FUN_1018_c3f6(iVar15,uVar19,0,0x10387368);
    local_4 = iVar12 - iVar16 / 2;
    FUN_1018_c1ea(param_1,*(int *)0x6d24 - *(int *)0x7370,local_4 - *(int *)0x736a,0,0x25);
    *(undefined2 *)(iVar15 + 0x7ee) = 0;
  }
  local_3a[0x12] = *(int *)(iVar15 + 0x182);
LAB_1018_4f95:
  uVar6 = local_3a[0x12] * 4 + 0x603;
  local_56 = 4;
  local_54 = 3;
  local_4e = 2;
  local_66 = 0xd;
  local_64 = 0xc;
  local_5e = 0xb;
  local_4c = 1;
  local_5c = 1;
  if (param_2 == 2) {
    local_14 = &local_6a;
  }
  else {
    local_14 = &local_5a;
  }
  iVar12 = 0;
  local_5a = 0;
  local_58 = 0;
  local_52 = 0;
  local_50 = 0;
  local_6a = 0;
  local_68 = 0;
  local_62 = 0;
  local_60 = 0;
  piVar18 = (int *)(param_2 * 0x6c + 0x6c4a);
  local_a = (uint *)CONCAT22(uVar19,(uint *)(param_2 * 0x1d4 + iVar15 + 0x184));
  local_c = &local_4a;
  local_e = local_ba;
  local_6 = (char *)uVar6;
  do {
    iVar16 = FUN_1018_52f8(param_1,*local_c,(char *)CONCAT22(unaff_SS,local_e),
                           local_14[(uint)local_6 & 7],iVar12,param_2);
    if (iVar16 != 0) {
      local_c = local_c + 1;
      local_e = local_e + 10;
    }
    local_4 = *local_a;
    if (local_4 != 0) {
      FUN_1018_c1ea(param_1,(piVar18[1] - *(int *)0x71bc) + *(int *)0x6e50,
                    (*piVar18 - *(int *)0x71ba) + *(int *)0x6e4e,0,local_4);
    }
    local_6 = (char *)((int)local_6 >> 1);
    piVar18 = piVar18 + 6;
    local_a = (uint *)CONCAT22(local_a._2_2_,(uint *)local_a + 0x1a);
    iVar12 = iVar12 + 1;
  } while (iVar12 < 9);
  if (((param_2 == 1) && (*(int *)(iVar15 + 0x164) != 0)) &&
     (FUN_1018_44ee(iVar15,uVar19,local_3a[0x12]),
     *(int *)(iVar15 + 0x7f2) < *(int *)(iVar15 + 0x7f4))) {
    iVar12 = *(int *)(iVar15 + 0xa0);
    local_4 = (-(uint)(*(int *)(iVar15 + 0xa0) == 0) & 0x32) + 0x32;
    uVar10 = FUN_1008_a516();
    if ((int)uVar10 % 200 < (int)((-(uint)(iVar12 == 0) & 0x19) + 0x19)) {
      local_6 = (char *)0x2;
    }
    else {
      local_6 = (char *)(uint)((int)uVar10 % 200 < (int)local_4);
    }
    *(uint *)(iVar15 + 0x7f0) = (uint)local_6;
    if (local_6 != (char *)0x0) {
      if (((uint)local_6 & 2) == 0) {
        iVar12 = *(int *)0x6cae;
      }
      else {
        iVar12 = *(int *)0x6c4a;
      }
      iVar16 = FUN_1018_c3f6(iVar15,uVar19,0,0x1038735c);
      local_4 = iVar12 - iVar16 / 2;
      FUN_1018_c1ea(param_1,*(int *)0x6cb8 - *(int *)0x7364,local_4 - *(int *)0x735e,0,0x26);
      uVar10 = FUN_1008_a516();
      *(int *)(iVar15 + 0x7f0) = (((int)uVar10 % 9 + 0xc) * 1000) / *(int *)(iVar15 + 0x4c);
    }
  }
  if ((*(int *)(iVar15 + 0x164) == 0) && (param_2 != 2)) {
    local_3a[0xc] = 4;
    local_3a[0xd] = 3;
    local_3a[0x10] = 2;
    local_3a[0x11] = 1;
    local_3a[10] = 0;
    local_3a[0xb] = 0;
    local_3a[0xe] = 0;
    local_3a[0xf] = 0;
    local_4 = 9;
    local_6 = (char *)0x0;
    local_6 = (char *)0x0;
    do {
      if ((local_3a[(uVar6 & 7) + 10] == 2) || (local_3a[(uVar6 & 7) + 10] == 4)) {
        local_6 = (char *)((int)local_6 + 1);
      }
      uVar6 = (int)uVar6 >> 1;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
    iVar12 = local_3a[0x12];
    uVar6 = FUN_1008_a516();
    FUN_1018_434a(iVar15,uVar19,(int *)CONCAT22(unaff_SS,&local_a),
                  (int *)CONCAT22(unaff_SS,(int *)((int)&local_a + 2)),(int)uVar6 % (int)local_6,
                  iVar12);
    iVar12 = (*(int *)((int)(uint *)local_a * 0xc + 0x6c4a) + *(int *)(local_a._2_2_ * 0xc + 0x6c4e)
             ) / 2;
    iVar16 = FUN_1018_c3f6(iVar15,uVar19,0,0x10387bd8);
    if ((*(int *)(iVar15 + 0x166) - *(int *)(iVar15 + 0x164) == 1) == param_2) {
      iVar11 = iVar12 - iVar16 / 2;
      *(int *)(iVar15 + 0x77e) = iVar11;
      *(int *)(iVar15 + 0x77a) = iVar11;
    }
    if (param_2 == 1) {
      iVar12 = iVar12 - iVar16 / 2;
      *(int *)(iVar15 + 0x776) = iVar12;
      *(int *)(iVar15 + 0x772) = iVar12;
    }
  }
  return local_3a[0x12];
LAB_1018_4ecf:
  if ((*(int *)(iVar15 + 0x164) == 0) && (param_2 == 1)) {
    *(int *)(iVar15 + 0x700) = local_3a[0x12];
    puVar14 = (undefined2 *)(iVar15 + 0x702);
    pcVar7 = local_ba;
    for (iVar12 = 0x28; iVar12 != 0; iVar12 = iVar12 + -1) {
      puVar3 = puVar14;
      puVar14 = puVar14 + 1;
      pcVar1 = pcVar7;
      pcVar7 = pcVar7 + 2;
      *puVar3 = *(undefined2 *)pcVar1;
    }
    puVar9 = (uint *)(iVar15 + 0x752);
    puVar13 = &local_4a;
    for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
      puVar4 = puVar9;
      puVar9 = puVar9 + 1;
      puVar2 = puVar13;
      puVar13 = puVar13 + 1;
      *puVar4 = *puVar2;
    }
  }
  if (((*(int *)(iVar15 + 0x164) == 0) &&
      ((*(int *)(iVar15 + 0x166) - *(int *)(iVar15 + 0x164) == 1) == param_2)) &&
     (iVar12 = FUN_1018_43de(iVar15,uVar19,0,local_3a[0x12],(int *)CONCAT22(unaff_SS,&local_4a),
                             *(int *)(iVar15 + 0x79c)), iVar12 == 0)) {
    local_3a[0x12] = *(int *)(iVar15 + 0x700);
    pcVar7 = local_ba;
    puVar14 = (undefined2 *)(iVar15 + 0x702);
    for (iVar12 = 0x28; iVar12 != 0; iVar12 = iVar12 + -1) {
      pcVar1 = pcVar7;
      pcVar7 = pcVar7 + 2;
      puVar3 = puVar14;
      puVar14 = puVar14 + 1;
      *(undefined2 *)pcVar1 = *puVar3;
    }
    puVar9 = (uint *)(iVar15 + 0x752);
    puVar13 = &local_4a;
    for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
      puVar4 = puVar13;
      puVar13 = puVar13 + 1;
      puVar2 = puVar9;
      puVar9 = puVar9 + 1;
      *puVar4 = *puVar2;
    }
  }
  iVar12 = param_2 * 2 + iVar15;
  *(uint *)(iVar12 + 0x80e) = local_4a;
  *(uint *)(iVar12 + 0x812) = local_48[0];
  goto LAB_1018_4f95;
}


