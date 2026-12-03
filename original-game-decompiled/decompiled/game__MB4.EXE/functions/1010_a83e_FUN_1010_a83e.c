
/* ==== FUN_1010_a83e @ 1010:a83e ==== 
 * signature: int __stdcall16far FUN_1010_a83e(undefined4 param_1, int param_2, int param_3, int param_4)
 * body: 1010:a83e-1010:a8de;1010:a8e0-1010:a93a;1010:a93c-1010:a9f0;1010:a9f2-1010:aa18;1010:aa1a-1010:aabc;1010:aabe-1010:aaca;1010:aacc-1010:aad8;1010:aada-1010:aae6;1010:aae8-1010:ab1c;1010:ab1e-1010:ac04;1010:ac06-1010:ac98;1010:ac9a-1010:adcc;1010:adce-1010:aeb2;1010:aeb4-1010:b07a;1010:b07c-1010:b0c2;1010:b0c4-1010:b0e2;1010:b0e4-1010:b126;1010:b128-1010:b13a;1010:b13c-1010:b25c
 */

/* WARNING: Removing unreachable block (ram,0x1010b002) */
/* WARNING: Removing unreachable block (ram,0x1010af42) */
/* WARNING: Removing unreachable block (ram,0x1010af4c) */
/* WARNING: Removing unreachable block (ram,0x1010aea6) */
/* WARNING: Removing unreachable block (ram,0x1010aed2) */
/* WARNING: Removing unreachable block (ram,0x1010aea9) */
/* WARNING: Removing unreachable block (ram,0x1010ab61) */
/* WARNING: Removing unreachable block (ram,0x1010ab8c) */
/* WARNING: Removing unreachable block (ram,0x1010ab64) */
/* WARNING: Removing unreachable block (ram,0x1010ac06) */
/* WARNING: Removing unreachable block (ram,0x1010acb8) */
/* WARNING: Removing unreachable block (ram,0x1010ad32) */
/* WARNING: Removing unreachable block (ram,0x1010afd7) */
/* WARNING: Removing unreachable block (ram,0x1010afda) */
/* WARNING: Removing unreachable block (ram,0x1010b07c) */
/* WARNING: Removing unreachable block (ram,0x1010abfb) */
/* WARNING: Removing unreachable block (ram,0x1010b071) */
/* WARNING: Removing unreachable block (ram,0x1010ac8c) */
/* WARNING: Removing unreachable block (ram,0x1010ad28) */
/* WARNING: Removing unreachable block (ram,0x1010adc0) */
/* WARNING: Removing unreachable block (ram,0x1010adce) */
/* WARNING: Removing unreachable block (ram,0x1010adc3) */

int __stdcall16far FUN_1010_a83e(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined2 *puVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  bool bVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  int local_1a;
  uint local_18;
  int local_12;
  int local_10;
  undefined4 local_e;
  uint local_a [2];
  undefined2 *local_6;
  uint local_4;
  
  *(undefined2 *)((int)param_1 + 0x1e0) = 1;
  *(undefined2 *)((int)param_1 + 0x1e2) = 0;
  FUN_1010_0d30(CONCAT22(*(undefined2 *)((int)param_1 + 0x22),*(undefined2 *)((int)param_1 + 0x20)),
                *(uint *)((char *)s_M6100__MATH___floating_point_err_1048_8bc7 + 0x37));
  FUN_1010_0d30(CONCAT22(*(undefined2 *)((int)param_1 + 0x22),*(undefined2 *)((int)param_1 + 0x20)),
                *(uint *)((char *)s_M6100__MATH___floating_point_err_1048_8bc7 + 0x33));
  uVar12 = FUN_1010_0da0(CONCAT22(*(undefined2 *)((int)param_1 + 0x22),
                                  *(undefined2 *)((int)param_1 + 0x20)),
                         *(int *)((char *)s_M6100__MATH___floating_point_err_1048_8bc7 + 0x39));
  uVar10 = 0x1010;
  uVar13 = FUN_1010_0da0(CONCAT22(*(undefined2 *)((int)param_1 + 0x22),
                                  *(undefined2 *)((int)param_1 + 0x20)),
                         *(int *)((char *)s_M6100__MATH___floating_point_err_1048_8bc7 + 0x35));
  iVar7 = (int)uVar12 - (int)uVar13;
  puVar1 = (undefined2 *)((int)param_1 + 0x28c);
  for (local_a[0] = 0; (int)local_a[0] < 0x28; local_a[0] = local_a[0] + 8) {
    local_4 = param_1._2_2_;
    local_a[1] = 0;
    puVar8 = puVar1;
    local_6 = puVar1;
    do {
      if (param_4 == 0) {
        ERASEANIMOB(uVar10,*puVar8);
      }
      else {
        uVar10 = CREATEALGOANIMOB(uVar10,local_a[1] + local_a[0],param_1,0xda0c,0x1010,10,iVar7);
        *puVar8 = uVar10;
        FUN_1018_ece2();
        ATTACHANIMOB();
      }
      uVar10 = 0x1018;
      FUN_1018_ece2();
      puVar8 = puVar8 + 0xe;
      local_a[1] = local_a[1] + 1;
    } while ((int)local_a[1] < 8);
    puVar1 = puVar1 + 0x70;
  }
  FUN_1020_0060(param_1);
  *(undefined2 *)((int)param_1 + 0x178) = 0;
  *(undefined2 *)((int)param_1 + 0x174) = 0;
  *(undefined2 *)((int)param_1 + 0x176) = 0;
  *(undefined2 *)((int)param_1 + 0x706) = 0;
  *(undefined2 *)((int)param_1 + 0x708) = *(undefined2 *)((int)param_1 + 0x70a);
  *(undefined2 *)((int)param_1 + 0x710) = 0;
  *(undefined2 *)((int)param_1 + 0x70e) = 0;
  if (param_3 != 0) {
    bVar11 = *(int *)((int)param_1 + 0x98) != -0x6355;
    if ((param_2 != 0) || (!bVar11)) {
      local_a[0] = 0x9ca4;
      local_a[1] = 0x9ca5;
      local_6 = (undefined2 *)0x9ca8;
      local_4 = 0x9ca9;
      if (*(int *)((int)param_1 + 0x98) == -0x6355) {
        uVar2 = FUN_1008_a3e2();
        uVar2 = local_a[(int)uVar2 % 4];
      }
      else {
        uVar2 = *(uint *)((int)param_1 + 0x98);
      }
      *(uint *)((int)param_1 + 0x712) = uVar2;
      if (bVar11) {
        uVar10 = *(undefined2 *)((int)param_1 + 0xa8);
      }
      else {
        uVar10 = 1;
      }
      FUN_1020_1d74(CONCAT22(*(undefined2 *)((int)param_1 + 0x1e),
                             *(undefined2 *)((int)param_1 + 0x1c)),uVar10,
                    *(undefined2 *)((int)param_1 + 0x712),*(int *)((int)param_1 + 0x96) + 0x6353);
    }
    iVar5 = (int)param_1 + 0x28c;
    local_4 = param_1._2_2_;
    local_6 = (undefined2 *)iVar5;
    for (local_a[1] = 0; (int)local_a[1] < 8; local_a[1] = local_a[1] + 1) {
      iVar9 = *(int *)((int)param_1 + 0x1c);
      uVar10 = *(undefined2 *)((int)param_1 + 0x1e);
      local_a[0] = FUN_1020_1ed8(CONCAT22(uVar10,iVar9));
      FUN_1020_3ef4(CONCAT22(uVar10,iVar9),local_a[0]);
      FUN_1020_2078(iVar9,uVar10,1,local_a[0]);
      uVar2 = *(uint *)(iVar9 + 0x44);
      uVar4 = *(uint *)(iVar9 + 0x46);
      iVar9 = *(int *)((int)param_1 + 0x712);
      if (iVar9 == -0x635c) {
        local_1a = 0;
        local_18 = uVar4 + uVar2;
      }
      else if (iVar9 == -0x635b) {
        local_1a = 1;
        local_18 = uVar2 - uVar4;
      }
      else if (iVar9 == -0x6358) {
        local_1a = 2;
        local_18 = uVar4 * uVar2;
      }
      else if (iVar9 == -0x6357) {
        local_1a = 3;
        local_18 = (int)uVar2 / (int)uVar4;
      }
      uVar3 = FUN_1008_a3e2();
      local_18 = local_18 + (int)uVar3 % 6 + 1;
      if (*(int *)((int)param_1 + 0x6fe) < 3) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_1008_a3e2();
        uVar3 = uVar3 & 1;
      }
      uVar14 = local_4;
      if (uVar3 == 0) {
        *(undefined2 *)(iVar5 + 6) = 1;
        *(uint *)(iVar5 + 0xe) = uVar2;
        *(int *)(iVar5 + 8) = local_a[1];
        uVar10 = DAT_1048_06a2;
        *(undefined2 *)(iVar5 + 10) = DAT_1048_06a0;
        *(undefined2 *)(iVar5 + 0xc) = uVar10;
        local_a[0] = uVar2;
        _WSPRINTF(0x1008,iVar5 + 0x10,local_4,0x95f8,0x1010,uVar2);
        iVar9 = iVar5 + 0x10;
        uVar15 = uVar14;
        uVar10 = LSTRLEN(0x1578,iVar9);
        uVar2 = local_4;
        *(undefined2 *)(iVar5 + 0x18) = uVar10;
        *(undefined2 *)(iVar5 + 0xe6) = 2;
        *(int *)(iVar5 + 0xee) = local_1a;
        *(int *)(iVar5 + 0xe8) = local_a[1];
        uVar10 = DAT_1048_06a2;
        *(undefined2 *)(iVar5 + 0xea) = DAT_1048_06a0;
        *(undefined2 *)(iVar5 + 0xec) = uVar10;
        *(undefined1 *)(iVar5 + 0xf0) = *(undefined1 *)(local_1a + 0x18);
        *(undefined1 *)(iVar5 + 0xf1) = 0;
        uVar14 = local_4;
        uVar10 = LSTRLEN(0x1578,iVar5 + 0xf0);
        uVar3 = local_4;
        *(undefined2 *)(iVar5 + 0xf8) = uVar10;
        *(undefined2 *)(iVar5 + 0x1c6) = 1;
        *(uint *)(iVar5 + 0x1ce) = uVar4;
        *(int *)(iVar5 + 0x1c8) = local_a[1];
        uVar10 = DAT_1048_06a2;
        *(undefined2 *)(iVar5 + 0x1ca) = DAT_1048_06a0;
        *(undefined2 *)(iVar5 + 0x1cc) = uVar10;
        local_a[0] = uVar4;
        _WSPRINTF(0x1578,iVar5 + 0x1d0,local_4,0x95f8,0x1010,uVar4,uVar14,iVar9,uVar15);
        iVar9 = iVar5 + 0x1d0;
        uVar12 = CONCAT22(uVar4,uVar3);
        uVar10 = LSTRLEN(0x1578,iVar9);
        *(undefined2 *)(iVar5 + 0x1d8) = uVar10;
        *(undefined2 *)(iVar5 + 0x2a6) = 2;
        *(undefined2 *)(iVar5 + 0x2ae) = 4;
        *(int *)(iVar5 + 0x2a8) = local_a[1];
        uVar10 = DAT_1048_06a2;
        *(undefined2 *)(iVar5 + 0x2aa) = DAT_1048_06a0;
        *(undefined2 *)(iVar5 + 0x2ac) = uVar10;
        *(undefined1 *)(iVar5 + 0x2b0) = DAT_1048_001c;
        *(undefined1 *)(iVar5 + 0x2b1) = 0;
        local_a[0] = local_4;
        uVar3 = local_4;
        uVar10 = LSTRLEN(0x1578,iVar5 + 0x2b0);
        *(undefined2 *)(iVar5 + 0x2b8) = uVar10;
        uVar4 = local_18;
      }
      else {
        *(undefined2 *)(iVar5 + 6) = 1;
        *(uint *)(iVar5 + 0xe) = local_18;
        *(int *)(iVar5 + 8) = local_a[1];
        uVar10 = DAT_1048_06a2;
        *(undefined2 *)(iVar5 + 10) = DAT_1048_06a0;
        *(undefined2 *)(iVar5 + 0xc) = uVar10;
        local_a[0] = local_18;
        _WSPRINTF(0x1008,iVar5 + 0x10,local_4,0x95f8,0x1010,local_18);
        iVar9 = iVar5 + 0x10;
        uVar15 = uVar14;
        uVar10 = LSTRLEN(0x1578,iVar9);
        *(undefined2 *)(iVar5 + 0x18) = uVar10;
        local_a[0] = local_4;
        *(undefined2 *)(iVar5 + 0xe6) = 2;
        *(undefined2 *)(iVar5 + 0xee) = 4;
        *(int *)(iVar5 + 0xe8) = local_a[1];
        uVar10 = DAT_1048_06a2;
        *(undefined2 *)(iVar5 + 0xea) = DAT_1048_06a0;
        *(undefined2 *)(iVar5 + 0xec) = uVar10;
        *(undefined1 *)(iVar5 + 0xf0) = DAT_1048_001c;
        *(undefined1 *)(iVar5 + 0xf1) = 0;
        uVar14 = local_4;
        uVar10 = LSTRLEN(0x1578,iVar5 + 0xf0);
        uVar3 = local_4;
        *(undefined2 *)(iVar5 + 0xf8) = uVar10;
        *(undefined2 *)(iVar5 + 0x1c6) = 1;
        *(uint *)(iVar5 + 0x1ce) = uVar2;
        *(int *)(iVar5 + 0x1c8) = local_a[1];
        uVar10 = DAT_1048_06a2;
        *(undefined2 *)(iVar5 + 0x1ca) = DAT_1048_06a0;
        *(undefined2 *)(iVar5 + 0x1cc) = uVar10;
        local_a[0] = uVar2;
        _WSPRINTF(0x1578,iVar5 + 0x1d0,local_4,0x95f8,0x1010,uVar2,uVar14,iVar9,uVar15);
        iVar9 = iVar5 + 0x1d0;
        uVar12 = CONCAT22(uVar2,uVar3);
        uVar10 = LSTRLEN(0x1578,iVar9);
        uVar2 = local_4;
        *(undefined2 *)(iVar5 + 0x1d8) = uVar10;
        *(undefined2 *)(iVar5 + 0x2a6) = 2;
        *(int *)(iVar5 + 0x2ae) = local_1a;
        *(int *)(iVar5 + 0x2a8) = local_a[1];
        uVar10 = DAT_1048_06a2;
        *(undefined2 *)(iVar5 + 0x2aa) = DAT_1048_06a0;
        *(undefined2 *)(iVar5 + 0x2ac) = uVar10;
        *(undefined1 *)(iVar5 + 0x2b0) = *(undefined1 *)(local_1a + 0x18);
        *(undefined1 *)(iVar5 + 0x2b1) = 0;
        uVar3 = local_4;
        uVar10 = LSTRLEN(0x1578,iVar5 + 0x2b0);
        *(undefined2 *)(iVar5 + 0x2b8) = uVar10;
      }
      uVar2 = local_4;
      *(undefined2 *)(iVar5 + 0x386) = 1;
      *(uint *)(iVar5 + 0x38e) = uVar4;
      *(int *)(iVar5 + 0x388) = local_a[1];
      uVar10 = DAT_1048_06a2;
      *(undefined2 *)(iVar5 + 0x38a) = DAT_1048_06a0;
      *(undefined2 *)(iVar5 + 0x38c) = uVar10;
      local_a[0] = uVar4;
      _WSPRINTF(0x1578,iVar5 + 0x390,local_4,0x95f8,0x1010,uVar4,uVar3,iVar9,uVar12);
      uVar10 = LSTRLEN(0x1578,iVar5 + 0x390);
      *(undefined2 *)(iVar5 + 0x398) = uVar10;
      iVar5 = iVar5 + 0x1c;
    }
    FUN_1010_b25e(param_1);
    local_12 = 1;
    local_10 = 0;
    if (0 < *(int *)((int)param_1 + 0x17a)) {
      local_e = (uint *)CONCAT22(param_1._2_2_,(uint *)((int)param_1 + 0x17c));
      do {
        local_a[0] = *local_e;
        if (local_a[0] == 0) {
          FUN_1010_b348(param_1,local_12);
          local_12 = local_12 + 1;
        }
        else if (((0 < (int)local_a[0]) && (!SBORROW2(local_a[0],1))) && ((int)(local_a[0] - 1) < 5)
                ) {
          local_6 = (undefined2 *)((int)param_1 + local_a[0] * 0xe0 + 0x1ac);
          local_a[1] = 8;
          iVar5 = 8;
          iVar9 = (int)local_6;
          do {
            if (*(int *)(iVar9 + 6) != 0) {
              if (*(int *)(iVar9 + 8) == 9) {
                *(undefined2 *)(iVar9 + 6) = 0;
              }
              else {
                *(int *)(iVar9 + 8) = *(int *)(iVar9 + 8) + 1;
              }
            }
            iVar9 = iVar9 + 0x1c;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
        local_e = (uint *)CONCAT22(local_e._2_2_,(uint *)local_e + 1);
        local_10 = local_10 + 1;
      } while (local_10 < *(int *)((int)param_1 + 0x17a));
    }
  }
  iVar5 = 0;
  puVar1 = (undefined2 *)((int)param_1 + 0x292);
  do {
    *puVar1 = 1;
    puVar1[1] = iVar5;
    puVar1[0x70] = 2;
    puVar1[0x71] = iVar5;
    puVar1[0xe0] = 1;
    puVar1[0xe1] = iVar5;
    puVar1[0x150] = 2;
    puVar1[0x151] = iVar5;
    puVar1[0x1c0] = 1;
    puVar1[0x1c1] = iVar5;
    puVar1 = puVar1 + 0xe;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 8);
  iVar5 = (int)param_1 + 0x28c;
  piVar6 = (int *)0x8c72;
  do {
    local_a[0] = *piVar6 - DAT_1038_8c72;
    local_4 = param_1._2_2_;
    local_a[1] = 8;
    iVar9 = iVar5;
    local_6 = (undefined2 *)iVar5;
    do {
      uVar12 = FUN_1010_0d30(CONCAT22(*(undefined2 *)((int)param_1 + 0x22),
                                      *(undefined2 *)((int)param_1 + 0x20)),
                             *(int *)((char *)s_M6100__MATH___floating_point_err_1048_8bc7 + 0x33 +
                                     *(int *)(iVar9 + 8) * 0xc) + local_a[0]);
      *(undefined2 *)(iVar9 + 2) = (int)uVar12;
      uVar12 = FUN_1010_0da0(CONCAT22(*(undefined2 *)((int)param_1 + 0x22),
                                      *(undefined2 *)((int)param_1 + 0x20)),
                             *(int *)((char *)s_M6100__MATH___floating_point_err_1048_8bc7 + 0x35 +
                                     *(int *)(iVar9 + 8) * 0xc));
      *(undefined2 *)(iVar9 + 4) = (int)uVar12;
      DISPLAYANIMOB();
      FUN_1018_ece2();
      iVar9 = iVar9 + 0x1c;
      local_a[1] = local_a[1] + -1;
    } while (local_a[1] != 0);
    iVar5 = iVar5 + 0xe0;
    piVar6 = piVar6 + 6;
  } while (piVar6 < (int *)0x8cae);
  return iVar7;
}


