
/* ==== FUN_1010_8a2c @ 1010:8a2c ==== 
 * signature: undefined __stdcall16far FUN_1010_8a2c(undefined4 param_1, int param_2)
 * body: 1010:8a2c-1010:8a42;1010:8a44-1010:8a52;1010:8a54-1010:8a84;1010:8a86-1010:8aac;1010:8aae-1010:8ba4;1010:8ba6-1010:8bb2;1010:8bb4-1010:8bc0;1010:8bc2-1010:8bce;1010:8bd0-1010:8bee;1010:8bf0-1010:8c54;1010:8c56-1010:8cec;1010:8cee-1010:8e24;1010:8e26-1010:8f74;1010:8f76-1010:8fce;1010:8fd0-1010:906c;1010:906e-1010:910a;1010:910c-1010:91a2;1010:91a4-1010:91f8;1010:91fa-1010:9320
 */

/* WARNING: Removing unreachable block (ram,0x10108eb9) */
/* WARNING: Removing unreachable block (ram,0x10108ebc) */
/* WARNING: Removing unreachable block (ram,0x10108e1b) */
/* WARNING: Removing unreachable block (ram,0x10108d7b) */
/* WARNING: Removing unreachable block (ram,0x10108d7e) */
/* WARNING: Removing unreachable block (ram,0x10108ce3) */
/* WARNING: Removing unreachable block (ram,0x10108c48) */
/* WARNING: Removing unreachable block (ram,0x10108c4b) */
/* WARNING: Removing unreachable block (ram,0x101091a4) */
/* WARNING: Removing unreachable block (ram,0x10109063) */
/* WARNING: Removing unreachable block (ram,0x10108fee) */
/* WARNING: Removing unreachable block (ram,0x10108fc2) */
/* WARNING: Removing unreachable block (ram,0x10108fc5) */
/* WARNING: Removing unreachable block (ram,0x1010906e) */
/* WARNING: Removing unreachable block (ram,0x101090fe) */
/* WARNING: Removing unreachable block (ram,0x1010912a) */
/* WARNING: Removing unreachable block (ram,0x10109101) */
/* WARNING: Removing unreachable block (ram,0x10109199) */
/* WARNING: Removing unreachable block (ram,0x10108c74) */
/* WARNING: Removing unreachable block (ram,0x10108cee) */
/* WARNING: Removing unreachable block (ram,0x10108da6) */
/* WARNING: Removing unreachable block (ram,0x10108e26) */
/* WARNING: Removing unreachable block (ram,0x10108ec6) */

void __stdcall16far FUN_1010_8a2c(undefined4 param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined2 *puVar15;
  undefined2 unaff_SS;
  bool bVar16;
  int local_20;
  int local_1e;
  undefined4 local_14;
  int local_10;
  int local_e;
  int *local_c;
  int local_a [4];
  
  iVar14 = (int)((ulong)param_1 >> 0x10);
  iVar12 = (int)param_1;
  bVar16 = *(int *)(iVar12 + 0x98) != -0x6355;
  bVar2 = 2 < *(int *)(iVar12 + 0x6fe);
  if ((bVar2) && (!bVar16)) {
    local_a[0] = -0x635c;
    local_a[1] = 0x9ca5;
    local_a[2] = -0x6358;
    local_a[3] = -0x6357;
    if (*(int *)(iVar12 + 0x98) == -0x6355) {
      uVar3 = FUN_1008_a516();
      iVar8 = local_a[(int)uVar3 % 4];
    }
    else {
      iVar8 = *(int *)(iVar12 + 0x98);
    }
    *(int *)(iVar12 + 0x712) = iVar8;
    if (bVar16) {
      uVar7 = *(undefined2 *)(iVar12 + 0xa8);
    }
    else {
      uVar7 = 1;
    }
    FUN_1018_e3f2(CONCAT22(*(undefined2 *)(iVar12 + 0x1e),*(undefined2 *)(iVar12 + 0x1c)),uVar7,
                  *(undefined2 *)(iVar12 + 0x712),*(int *)(iVar12 + 0x96) + 0x6353);
  }
  local_c = (int *)(iVar12 + 0x6ec);
  local_14._2_2_ = 5;
  iVar8 = iVar12 + 0x28c;
  do {
    local_10 = iVar8;
    *local_c = -1;
    local_a[1] = 0;
    iVar8 = 0;
    iVar9 = local_10;
    do {
      if ((*(int *)(iVar9 + 8) == 7) && (*(int *)(iVar9 + 6) != 0)) {
        *local_c = iVar8;
        local_a[1] = iVar8;
        break;
      }
      iVar9 = iVar9 + 0x1c;
      iVar8 = iVar8 + 1;
    } while (iVar8 < 8);
    local_c = local_c + 1;
    local_14._2_2_ = local_14._2_2_ + -1;
    iVar8 = local_10 + 0xe0;
  } while (local_14._2_2_ != 0);
  iVar8 = *(int *)(iVar12 + 0x1c);
  uVar7 = *(undefined2 *)(iVar12 + 0x1e);
  local_a[3] = uVar7;
  local_a[2] = local_10;
  local_a[0] = iVar14;
  uVar3 = FUN_1018_e556(CONCAT22(uVar7,iVar8));
  FUN_1020_1766(CONCAT22(uVar7,iVar8),uVar3);
  puVar15 = (undefined2 *)0x1018;
  FUN_1018_e6f6(iVar8,uVar7,1,uVar3);
  iVar9 = *(int *)(iVar8 + 0x44);
  iVar8 = *(int *)(iVar8 + 0x46);
  iVar10 = *(int *)(iVar12 + 0x712);
  if (iVar10 == -0x635c) {
    local_1e = 0;
    local_20 = iVar8 + iVar9;
  }
  else if (iVar10 == -0x635b) {
    local_1e = 1;
    local_20 = iVar9 - iVar8;
  }
  else if (iVar10 == -0x6358) {
    local_1e = 2;
    local_20 = iVar8 * iVar9;
  }
  else if (iVar10 == -0x6357) {
    local_1e = 3;
    local_20 = iVar9 / iVar8;
  }
  if (bVar2) {
    puVar15 = (undefined2 *)&DAT_1048_1008;
    uVar3 = FUN_1008_a516();
    uVar3 = uVar3 & 1;
  }
  else {
    uVar3 = 0;
  }
  iVar10 = iVar14;
  local_a[1] = iVar14;
  if (uVar3 == 0) {
    local_a[3] = *(int *)(iVar12 + 0x6ec);
    iVar11 = iVar12 + local_a[3] * 0x1c;
    *(undefined2 *)(iVar11 + 0x292) = 1;
    *(int *)(iVar11 + 0x29a) = iVar9;
    *(int *)(iVar11 + 0x294) = local_a[3];
    uVar7 = *(undefined2 *)(param_2 * 4 + 0x672);
    *(undefined2 *)(iVar11 + 0x296) = *(undefined2 *)(param_2 * 4 + 0x670);
    *(undefined2 *)(iVar11 + 0x298) = uVar7;
    local_a[2] = iVar9;
    _WSPRINTF(puVar15,iVar11 + 0x29c,iVar14,0x6c98,0x1010,iVar9);
    iVar6 = iVar11 + 0x29c;
    iVar13 = local_a[1];
    uVar7 = LSTRLEN();
    *(undefined2 *)(iVar11 + 0x2a4) = uVar7;
    iVar9 = *(int *)(iVar12 + 0x6ee);
    local_a[3] = iVar9;
    iVar11 = iVar12 + iVar9 * 0x1c;
    *(undefined2 *)(iVar11 + 0x372) = 2;
    *(int *)(iVar11 + 0x37a) = local_1e;
    *(int *)(iVar11 + 0x374) = iVar9;
    uVar7 = *(undefined2 *)(param_2 * 4 + 0x672);
    *(undefined2 *)(iVar11 + 0x376) = *(undefined2 *)(param_2 * 4 + 0x670);
    *(undefined2 *)(iVar11 + 0x378) = uVar7;
    *(undefined1 *)(iVar11 + 0x37c) = *(undefined1 *)(local_1e + 0x18);
    *(undefined1 *)(iVar11 + 0x37d) = 0;
    local_a[1] = iVar14;
    iVar9 = iVar14;
    uVar7 = LSTRLEN(0x1590,iVar11 + 0x37c);
    *(undefined2 *)(iVar11 + 900) = uVar7;
    local_a[3] = *(int *)(iVar12 + 0x6f0);
    iVar11 = iVar12 + local_a[3] * 0x1c;
    *(undefined2 *)(iVar11 + 0x452) = 1;
    *(int *)(iVar11 + 0x45a) = iVar8;
    *(int *)(iVar11 + 0x454) = local_a[3];
    uVar7 = *(undefined2 *)(param_2 * 4 + 0x672);
    *(undefined2 *)(iVar11 + 0x456) = *(undefined2 *)(param_2 * 4 + 0x670);
    *(undefined2 *)(iVar11 + 0x458) = uVar7;
    local_a[2] = iVar8;
    local_a[1] = iVar14;
    _WSPRINTF(0x1590,iVar11 + 0x45c,iVar14,0x6c98,0x1010,iVar8,iVar9,iVar6,iVar13);
    iVar6 = iVar11 + 0x45c;
    iVar13 = local_a[1];
    uVar7 = LSTRLEN(0x1590,iVar6);
    *(undefined2 *)(iVar11 + 0x464) = uVar7;
    iVar8 = *(int *)(iVar12 + 0x6f2);
    iVar9 = iVar8 * 0x1c + iVar12;
    *(undefined2 *)(iVar9 + 0x532) = 2;
    *(undefined2 *)(iVar9 + 0x53a) = 4;
    *(int *)(iVar9 + 0x534) = iVar8;
    uVar7 = *(undefined2 *)(param_2 * 4 + 0x672);
    *(undefined2 *)(iVar9 + 0x536) = *(undefined2 *)(param_2 * 4 + 0x670);
    *(undefined2 *)(iVar9 + 0x538) = uVar7;
    *(undefined1 *)(iVar9 + 0x53c) = *(undefined1 *)&DAT_1048_001c;
    *(undefined1 *)(iVar9 + 0x53d) = 0;
    local_a[3] = iVar14;
    uVar7 = LSTRLEN(0x1590,iVar9 + 0x53c);
    *(undefined2 *)(iVar9 + 0x544) = uVar7;
    local_a[3] = *(int *)(iVar12 + 0x6f4);
    iVar8 = local_20;
  }
  else {
    local_a[3] = *(int *)(iVar12 + 0x6ec);
    iVar13 = iVar12 + local_a[3] * 0x1c;
    *(undefined2 *)(iVar13 + 0x292) = 1;
    *(int *)(iVar13 + 0x29a) = local_20;
    *(int *)(iVar13 + 0x294) = local_a[3];
    uVar7 = *(undefined2 *)(param_2 * 4 + 0x672);
    *(undefined2 *)(iVar13 + 0x296) = *(undefined2 *)(param_2 * 4 + 0x670);
    *(undefined2 *)(iVar13 + 0x298) = uVar7;
    local_a[2] = local_20;
    _WSPRINTF(puVar15,iVar13 + 0x29c,iVar14,0x6c98,0x1010,local_20);
    iVar11 = iVar13 + 0x29c;
    iVar6 = local_a[1];
    uVar7 = LSTRLEN();
    *(undefined2 *)(iVar13 + 0x2a4) = uVar7;
    iVar13 = *(int *)(iVar12 + 0x6ee);
    iVar4 = iVar13 * 0x1c + iVar12;
    *(undefined2 *)(iVar4 + 0x372) = 2;
    *(undefined2 *)(iVar4 + 0x37a) = 4;
    *(int *)(iVar4 + 0x374) = iVar13;
    uVar7 = *(undefined2 *)(param_2 * 4 + 0x672);
    *(undefined2 *)(iVar4 + 0x376) = *(undefined2 *)(param_2 * 4 + 0x670);
    *(undefined2 *)(iVar4 + 0x378) = uVar7;
    *(undefined1 *)(iVar4 + 0x37c) = *(undefined1 *)&DAT_1048_001c;
    *(undefined1 *)(iVar4 + 0x37d) = 0;
    local_a[3] = iVar14;
    iVar13 = iVar14;
    uVar7 = LSTRLEN(0x1590,iVar4 + 0x37c);
    *(undefined2 *)(iVar4 + 900) = uVar7;
    local_a[3] = *(int *)(iVar12 + 0x6f0);
    iVar4 = iVar12 + local_a[3] * 0x1c;
    *(undefined2 *)(iVar4 + 0x452) = 1;
    *(int *)(iVar4 + 0x45a) = iVar9;
    *(int *)(iVar4 + 0x454) = local_a[3];
    uVar7 = *(undefined2 *)(param_2 * 4 + 0x672);
    *(undefined2 *)(iVar4 + 0x456) = *(undefined2 *)(param_2 * 4 + 0x670);
    *(undefined2 *)(iVar4 + 0x458) = uVar7;
    local_a[2] = iVar9;
    local_a[1] = iVar14;
    _WSPRINTF(0x1590,iVar4 + 0x45c,iVar14,0x6c98,0x1010,iVar9,iVar13,iVar11,iVar6);
    iVar6 = iVar4 + 0x45c;
    iVar13 = local_a[1];
    uVar7 = LSTRLEN(0x1590,iVar6);
    *(undefined2 *)(iVar4 + 0x464) = uVar7;
    iVar9 = *(int *)(iVar12 + 0x6f2);
    local_a[3] = iVar9;
    iVar11 = iVar12 + iVar9 * 0x1c;
    *(undefined2 *)(iVar11 + 0x532) = 2;
    *(int *)(iVar11 + 0x53a) = local_1e;
    *(int *)(iVar11 + 0x534) = iVar9;
    uVar7 = *(undefined2 *)(param_2 * 4 + 0x672);
    *(undefined2 *)(iVar11 + 0x536) = *(undefined2 *)(param_2 * 4 + 0x670);
    *(undefined2 *)(iVar11 + 0x538) = uVar7;
    *(undefined1 *)(iVar11 + 0x53c) = *(undefined1 *)(local_1e + 0x18);
    *(undefined1 *)(iVar11 + 0x53d) = 0;
    local_a[1] = iVar14;
    uVar7 = LSTRLEN(0x1590,iVar11 + 0x53c);
    *(undefined2 *)(iVar11 + 0x544) = uVar7;
    local_a[3] = *(int *)(iVar12 + 0x6f4);
  }
  iVar9 = iVar12 + local_a[3] * 0x1c;
  local_a[2] = iVar14;
  *(undefined2 *)(iVar9 + 0x612) = 1;
  *(int *)(iVar9 + 0x61a) = iVar8;
  *(int *)(iVar9 + 0x614) = local_a[3];
  uVar7 = *(undefined2 *)(param_2 * 4 + 0x672);
  *(undefined2 *)(iVar9 + 0x616) = *(undefined2 *)(param_2 * 4 + 0x670);
  *(undefined2 *)(iVar9 + 0x618) = uVar7;
  _WSPRINTF(0x1590,iVar9 + 0x61c,iVar14,0x6c98,0x1010,iVar8,iVar10,iVar6,iVar13);
  uVar7 = LSTRLEN(0x1590,iVar9 + 0x61c);
  *(undefined2 *)(iVar9 + 0x624) = uVar7;
  iVar8 = 0;
  piVar5 = (int *)(iVar12 + 0x6ec);
  do {
    piVar1 = piVar5;
    piVar5 = piVar5 + 1;
    *(undefined2 *)((*piVar1 + iVar8) * 0x1c + iVar12 + 0x292) = 0;
    iVar8 = iVar8 + 8;
  } while (iVar8 < 0x28);
  local_10 = iVar12 + 0x28c;
  local_c = (int *)(iVar12 + 0x6ec);
  iVar8 = 5;
  do {
    *local_c = -1;
    iVar9 = 0;
    iVar10 = local_10;
    do {
      if ((*(int *)(iVar10 + 8) == 8) && (*(int *)(iVar10 + 6) != 0)) {
        *local_c = iVar9;
        break;
      }
      iVar10 = iVar10 + 0x1c;
      iVar9 = iVar9 + 1;
    } while (iVar9 < 8);
    local_10 = local_10 + 0xe0;
    local_c = local_c + 1;
    iVar8 = iVar8 + -1;
    if (iVar8 == 0) {
      local_e = iVar12 + 0x28c;
      local_10 = 0;
      local_14 = (int *)CONCAT22(iVar14,(int *)(iVar12 + 0x6ec));
      do {
        if ((*local_14 != -1) &&
           (iVar8 = (*local_14 + local_10) * 0x1c + iVar12, *(int *)(iVar8 + 0x292) != 0)) {
          iVar9 = 8;
          iVar10 = 7;
          iVar13 = local_e;
          do {
            iVar6 = iVar10;
            if ((*(int *)(iVar13 + 6) != 0) &&
               (iVar6 = *(int *)(iVar13 + 8), iVar10 < *(int *)(iVar13 + 8))) {
              iVar6 = iVar10;
            }
            iVar13 = iVar13 + 0x1c;
            iVar9 = iVar9 + -1;
            iVar10 = iVar6;
          } while (iVar9 != 0);
          *(int *)(iVar8 + 0x294) = iVar6 + -1;
        }
        local_e = local_e + 0xe0;
        local_14 = (int *)CONCAT22(local_14._2_2_,(int *)local_14 + 1);
        local_10 = local_10 + 8;
      } while (local_10 < 0x28);
      iVar12 = iVar12 + 0x28c;
      local_e = 5;
      do {
        iVar8 = 8;
        iVar9 = iVar12;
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
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        iVar12 = iVar12 + 0xe0;
        local_e = local_e + -1;
      } while (local_e != 0);
      return;
    }
  } while( true );
}


