
/* ==== FUN_1010_8834 @ 1010:8834 ==== 
 * signature: uint __stdcall16far FUN_1010_8834(undefined4 param_1, uint param_2)
 * body: 1010:8834-1010:8879;1010:8888-1010:8c6f;1010:8c7c-1010:9223
 */

uint __stdcall16far FUN_1010_8834(undefined4 param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined4 *puVar10;
  int local_2e [12];
  undefined4 local_16 [2];
  int local_e;
  uint local_c;
  undefined2 *local_a;
  undefined2 uStack_8;
  uint local_6;
  uint local_4;
  
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  iVar8 = (int)param_1;
  if (*(uint *)(iVar8 + 0x86) == param_2) {
    return param_2;
  }
  *(uint *)(iVar8 + 0x86) = param_2;
  iVar4 = *(int *)(iVar8 + 0x80) * 0x5c + iVar8;
  local_a = (undefined2 *)(iVar4 + 0x90);
  switch(*(undefined2 *)(iVar8 + 0x82)) {
  case 0x9ca4:
    bVar2 = *(byte *)(iVar4 + 0x9c);
    bVar1 = *(byte *)(iVar4 + 0x9c);
    local_6 = 0xffff;
    *(undefined2 *)(iVar8 + 0x44) = *local_a;
    while (uVar7 = local_6, *(int *)(iVar8 + 0x44) <= *(int *)(iVar4 + 0x92)) {
      if (((bVar1 & 2) == 0) || (*(int *)(iVar8 + 0x44) % 10 == 0)) {
        *(undefined2 *)(iVar8 + 0x46) = *(undefined2 *)(iVar4 + 0x94);
        while (*(int *)(iVar8 + 0x46) <= *(int *)(iVar4 + 0x96)) {
          if (((bVar1 & 2) == 0) || (*(int *)(iVar8 + 0x46) % 10 == 0)) {
            iVar5 = *(int *)(iVar8 + 0x44) + *(int *)(iVar8 + 0x46);
            *(int *)(iVar8 + 0x48) = iVar5;
            if (((*(int *)(iVar4 + 0x98) <= iVar5) && (iVar5 <= *(int *)(iVar4 + 0x9a))) &&
               ((((bVar2 & 1) != 0 ||
                 (((*(int *)(iVar8 + 0x44) < 0xb && (*(int *)(iVar8 + 0x46) < 0xb)) ||
                  ((*(int *)(iVar8 + 0x46) % 10 + *(int *)(iVar8 + 0x44) % 10 < 10 &&
                   (*(int *)(iVar8 + 0x46) / 10 + *(int *)(iVar8 + 0x44) / 10 < 10)))))) &&
                (local_6 = local_6 + 1, (int)param_2 <= (int)local_6)))) {
              return local_6;
            }
          }
          *(int *)(iVar8 + 0x46) = *(int *)(iVar8 + 0x46) + 1;
        }
      }
      *(int *)(iVar8 + 0x44) = *(int *)(iVar8 + 0x44) + 1;
    }
    break;
  case 0x9ca5:
    bVar2 = *(byte *)(iVar4 + 0xaa);
    bVar1 = *(byte *)(iVar4 + 0xaa);
    local_6 = 0xffff;
    *(undefined2 *)(iVar8 + 0x44) = *(undefined2 *)(iVar4 + 0x9e);
    while (uVar7 = local_6, *(int *)(iVar8 + 0x44) <= *(int *)(iVar4 + 0xa0)) {
      if (((bVar1 & 2) == 0) || (*(int *)(iVar8 + 0x44) % 10 == 0)) {
        *(undefined2 *)(iVar8 + 0x46) = *(undefined2 *)(iVar4 + 0xa2);
        while (*(int *)(iVar8 + 0x46) <= *(int *)(iVar4 + 0xa4)) {
          if (((bVar1 & 2) == 0) || (*(int *)(iVar8 + 0x46) % 10 == 0)) {
            iVar5 = *(int *)(iVar8 + 0x44) - *(int *)(iVar8 + 0x46);
            *(int *)(iVar8 + 0x48) = iVar5;
            if ((((*(int *)(iVar4 + 0xa6) <= iVar5) && (iVar5 <= *(int *)(iVar4 + 0xa8))) &&
                (((bVar2 & 1) != 0 ||
                 (((*(int *)(iVar8 + 0x46) < 0xb && (iVar5 < 0xb)) ||
                  ((iVar5 % 10 + *(int *)(iVar8 + 0x46) % 10 < 10 &&
                   (*(int *)(iVar8 + 0x48) / 10 + *(int *)(iVar8 + 0x46) / 10 < 10)))))))) &&
               (local_6 = local_6 + 1, (int)param_2 <= (int)local_6)) {
              return local_6;
            }
          }
          *(int *)(iVar8 + 0x46) = *(int *)(iVar8 + 0x46) + 1;
        }
      }
      *(int *)(iVar8 + 0x44) = *(int *)(iVar8 + 0x44) + 1;
    }
    break;
  case 0x9ca6:
    uVar7 = 0xffff;
    *(undefined2 *)(iVar8 + 0x44) = *(undefined2 *)(iVar4 + 0xac);
    while (*(int *)(iVar8 + 0x44) <= *(int *)(iVar4 + 0xae)) {
      *(undefined2 *)(iVar8 + 0x46) = *(undefined2 *)(iVar4 + 0xb0);
      while (*(int *)(iVar8 + 0x46) <= *(int *)(iVar4 + 0xb2)) {
        iVar5 = *(int *)(iVar8 + 0x46) * 4 + *(int *)(iVar8 + 0x44);
        *(int *)(iVar8 + 0x48) = iVar5;
        uVar7 = uVar7 + 1;
        if ((int)param_2 <= (int)uVar7) {
          if ((*(byte *)(iVar4 + 0xb4) & 1) == 0) {
            return uVar7;
          }
          if ((uVar7 & 1) == 0) {
            return uVar7;
          }
          *(int *)(iVar8 + 0x44) = iVar5;
          *(int *)(iVar8 + 0x46) = -*(int *)(iVar8 + 0x46);
          return uVar7;
        }
        *(int *)(iVar8 + 0x46) = *(int *)(iVar8 + 0x46) + 1;
      }
      *(int *)(iVar8 + 0x44) = *(int *)(iVar8 + 0x44) + 1;
    }
    break;
  case 0x9ca7:
    uVar7 = 0xffff;
    *(undefined2 *)(iVar8 + 0x44) = *(undefined2 *)(iVar4 + 0xb6);
    while (*(int *)(iVar8 + 0x44) <= *(int *)(iVar4 + 0xb8)) {
      uVar7 = uVar7 + 1;
      if ((int)param_2 <= (int)uVar7) {
        iVar4 = *(int *)(iVar4 + 0xba);
        *(int *)(iVar8 + 0x46) = iVar4;
        if (iVar4 == 0) {
          *(undefined2 *)(iVar8 + 0x46) = 10;
        }
        iVar4 = *(int *)(iVar8 + 0x46);
        *(int *)(iVar8 + 0x48) = ((iVar4 / 2 + *(int *)(iVar8 + 0x44)) / iVar4) * iVar4;
        return uVar7;
      }
      *(int *)(iVar8 + 0x44) = *(int *)(iVar8 + 0x44) + 1;
    }
    break;
  case 0x9ca8:
    bVar2 = *(byte *)(iVar4 + 0xca);
    local_4 = 0xffff;
    *(undefined2 *)(iVar8 + 0x44) = *(undefined2 *)(iVar4 + 0xbe);
    while (uVar7 = local_4, *(int *)(iVar8 + 0x44) <= *(int *)(iVar4 + 0xc0)) {
      *(undefined2 *)(iVar8 + 0x46) = *(undefined2 *)(iVar4 + 0xc2);
      while (*(int *)(iVar8 + 0x46) <= *(int *)(iVar4 + 0xc4)) {
        if (((bVar2 & 2) == 0) ||
           ((*(int *)(iVar8 + 0x44) % 10 == 0 && (*(int *)(iVar8 + 0x46) % 10 == 0)))) {
          iVar5 = *(int *)(iVar8 + 0x44) * *(int *)(iVar8 + 0x46);
          *(int *)(iVar8 + 0x48) = iVar5;
          if ((*(int *)(iVar4 + 0xc6) <= iVar5) &&
             ((iVar5 <= *(int *)(iVar4 + 200) &&
              (local_4 = local_4 + 1, (int)param_2 <= (int)local_4)))) {
            return local_4;
          }
        }
        *(int *)(iVar8 + 0x46) = *(int *)(iVar8 + 0x46) + 1;
      }
      *(int *)(iVar8 + 0x44) = *(int *)(iVar8 + 0x44) + 1;
    }
    break;
  case 0x9ca9:
    bVar2 = *(byte *)(iVar4 + 0xd8);
    local_6 = 0xffff;
    *(undefined2 *)(iVar8 + 0x44) = *(undefined2 *)(iVar4 + 0xcc);
    while (uVar7 = local_6, *(int *)(iVar8 + 0x44) <= *(int *)(iVar4 + 0xce)) {
      if (((bVar2 & 2) == 0) || (*(int *)(iVar8 + 0x44) % 10 == 0)) {
        *(undefined2 *)(iVar8 + 0x46) = *(undefined2 *)(iVar4 + 0xd0);
        while (*(int *)(iVar8 + 0x46) <= *(int *)(iVar4 + 0xd2)) {
          if ((((bVar2 & 2) == 0) || (*(int *)(iVar8 + 0x46) % 10 == 0)) &&
             (*(int *)(iVar8 + 0x44) % *(int *)(iVar8 + 0x46) == 0)) {
            iVar5 = *(int *)(iVar8 + 0x44) / *(int *)(iVar8 + 0x46);
            *(int *)(iVar8 + 0x48) = iVar5;
            if (((*(int *)(iVar4 + 0xd4) <= iVar5) && (iVar5 <= *(int *)(iVar4 + 0xd6))) &&
               (local_6 = local_6 + 1, (int)param_2 <= (int)local_6)) {
              return local_6;
            }
          }
          *(int *)(iVar8 + 0x46) = *(int *)(iVar8 + 0x46) + 1;
        }
      }
      *(int *)(iVar8 + 0x44) = *(int *)(iVar8 + 0x44) + 1;
    }
    break;
  case 0x9caa:
    uStack_8 = uVar9;
    switch(*(undefined2 *)(iVar8 + 0x80)) {
    case 0:
      uVar7 = 0xffff;
      *(undefined2 *)(iVar8 + 0x44) = *(undefined2 *)(iVar4 + 0xda);
      while (*(int *)(iVar8 + 0x44) <= (int)local_a[0x26]) {
        iVar4 = *(int *)(iVar8 + 0x44) + 1;
        if (iVar4 < (int)local_a[0x27]) {
          iVar4 = local_a[0x27];
        }
        *(int *)(iVar8 + 0x46) = iVar4;
        local_6 = uVar7;
        while (*(int *)(iVar8 + 0x46) <= (int)local_a[0x28]) {
          local_4 = FUN_1010_9372(iVar8,uVar9,*(int *)(iVar8 + 0x46),*(int *)(iVar8 + 0x44));
          if ((1 < (int)local_4) && (uVar7 = uVar7 + 1, (int)param_2 <= (int)uVar7)) {
            *(int *)(iVar8 + 0x48) = *(int *)(iVar8 + 0x44) / (int)local_4;
            *(int *)(iVar8 + 0x4a) = *(int *)(iVar8 + 0x46) / (int)local_4;
            return uVar7;
          }
          *(int *)(iVar8 + 0x46) = *(int *)(iVar8 + 0x46) + 1;
        }
        *(int *)(iVar8 + 0x44) = *(int *)(iVar8 + 0x44) + 1;
      }
      break;
    case 1:
      local_4 = 0xffff;
      *(undefined2 *)(iVar8 + 0x44) = *(undefined2 *)(iVar4 + 0xda);
      while (uVar7 = local_4, *(int *)(iVar8 + 0x44) <= *(int *)(iVar4 + 0xdc)) {
        *(undefined2 *)(iVar8 + 0x46) = *(undefined2 *)(iVar4 + 0xde);
        while( true ) {
          iVar5 = *(int *)(iVar8 + 0x44);
          if (*(int *)(iVar4 + 0xe0) < iVar5) {
            iVar5 = *(int *)(iVar4 + 0xe0);
          }
          if (iVar5 < *(int *)(iVar8 + 0x46)) break;
          *(int *)(iVar8 + 0x48) = *(int *)(iVar8 + 0x44) / *(int *)(iVar8 + 0x46);
          if (((*(int *)(iVar4 + 0xe6) <= *(int *)(iVar8 + 0x48)) &&
              (*(int *)(iVar8 + 0x48) <= *(int *)(iVar4 + 0xe8))) &&
             (local_4 = local_4 + 1, (int)param_2 <= (int)local_4)) {
            *(int *)(iVar8 + 0x4a) =
                 -(*(int *)(iVar8 + 0x46) * *(int *)(iVar8 + 0x48) - *(int *)(iVar8 + 0x44));
LAB_1010_8dbf:
            iVar4 = *(int *)(iVar8 + 0x46);
            *(int *)(iVar8 + 0x4c) = iVar4;
            iVar4 = FUN_1010_9372(iVar8,uVar9,iVar4,*(int *)(iVar8 + 0x4a));
            if (iVar4 < 2) {
              return local_4;
            }
            *(int *)(iVar8 + 0x4a) = *(int *)(iVar8 + 0x4a) / iVar4;
            *(int *)(iVar8 + 0x4c) = *(int *)(iVar8 + 0x4c) / iVar4;
            return local_4;
          }
          *(int *)(iVar8 + 0x46) = *(int *)(iVar8 + 0x46) + 1;
        }
        *(int *)(iVar8 + 0x44) = *(int *)(iVar8 + 0x44) + 1;
      }
      break;
    case 2:
      uVar7 = 0xffff;
      *(undefined2 *)(iVar8 + 0x44) = *(undefined2 *)(iVar4 + 0xda);
      while (*(int *)(iVar8 + 0x44) <= *(int *)(iVar4 + 0xdc)) {
        *(undefined2 *)(iVar8 + 0x46) = *(undefined2 *)(iVar4 + 0xde);
        while (*(int *)(iVar8 + 0x46) <= *(int *)(iVar4 + 0xe0)) {
          *(undefined2 *)(iVar8 + 0x48) = *(undefined2 *)(iVar4 + 0xe2);
          while (*(int *)(iVar8 + 0x48) <= *(int *)(iVar4 + 0xe4)) {
            iVar5 = *(int *)(iVar8 + 0x44) + *(int *)(iVar8 + 0x48);
            *(int *)(iVar8 + 0x4a) = iVar5;
            if (((0 < iVar5) && (*(int *)(iVar8 + 0x4a) < *(int *)(iVar8 + 0x46))) &&
               (uVar7 = uVar7 + 1, local_4 = uVar7, (int)param_2 <= (int)uVar7)) goto LAB_1010_8dbf;
            *(int *)(iVar8 + 0x48) = *(int *)(iVar8 + 0x48) + 1;
          }
          *(int *)(iVar8 + 0x46) = *(int *)(iVar8 + 0x46) + 1;
        }
        *(int *)(iVar8 + 0x44) = *(int *)(iVar8 + 0x44) + 1;
      }
      *(undefined2 *)(iVar8 + 0x44) = *(undefined2 *)(iVar4 + 0xda);
      while (*(int *)(iVar8 + 0x44) <= *(int *)(iVar4 + 0xdc)) {
        *(undefined2 *)(iVar8 + 0x46) = *(undefined2 *)(iVar4 + 0xde);
        while (*(int *)(iVar8 + 0x46) <= *(int *)(iVar4 + 0xe0)) {
          *(undefined2 *)(iVar8 + 0x48) = *(undefined2 *)(iVar4 + 0xe2);
          _local_a = (undefined2 *)CONCAT22(uVar9,local_a);
          while (*(int *)(iVar8 + 0x48) <= *(int *)(iVar4 + 0xe4)) {
            iVar5 = *(int *)(iVar8 + 0x44) - *(int *)(iVar8 + 0x48);
            *(int *)(iVar8 + 0x4a) = iVar5;
            if (((0 < iVar5) && (*(int *)(iVar8 + 0x4a) < *(int *)(iVar8 + 0x46))) &&
               (uVar7 = uVar7 + 1, (int)param_2 <= (int)uVar7)) {
              iVar4 = *(int *)(iVar8 + 0x46);
              *(int *)(iVar8 + 0x4c) = iVar4;
              local_4 = uVar7;
              iVar4 = FUN_1010_9372(iVar8,uVar9,iVar4,*(int *)(iVar8 + 0x4a));
              if (1 < iVar4) {
                *(int *)(iVar8 + 0x4a) = *(int *)(iVar8 + 0x4a) / iVar4;
                *(int *)(iVar8 + 0x4c) = *(int *)(iVar8 + 0x4c) / iVar4;
              }
              *(int *)(iVar8 + 0x48) = -*(int *)(iVar8 + 0x48);
              return local_4;
            }
            *(int *)(iVar8 + 0x48) = *(int *)(iVar8 + 0x48) + 1;
          }
          *(int *)(iVar8 + 0x46) = *(int *)(iVar8 + 0x46) + 1;
        }
        *(int *)(iVar8 + 0x44) = *(int *)(iVar8 + 0x44) + 1;
      }
      break;
    case 3:
      local_6 = 0xffff;
      local_e = (-(uint)((*(uint *)(iVar4 + 0xea) & 2) == 0) & 1) + 1;
      local_c = 2 - (uint)((*(uint *)(iVar4 + 0xea) & 4) == 0);
      *(undefined2 *)(iVar8 + 0x48) = 1;
      local_4 = 10;
      while (uVar7 = local_6, *(int *)(iVar8 + 0x48) < 4) {
        *(int *)(iVar8 + 0x44) = local_e;
        while (*(int *)(iVar8 + 0x44) <= (int)local_c) {
          *(undefined2 *)(iVar8 + 0x46) = 1;
          uVar7 = local_6;
          while( true ) {
            uVar6 = local_4;
            if (100 < (int)local_4) {
              uVar6 = 100;
            }
            if ((int)uVar6 <= *(int *)(iVar8 + 0x46)) break;
            if ((*(int *)(iVar8 + 0x46) % 10 != 0) &&
               (uVar7 = uVar7 + 1, (int)param_2 <= (int)uVar7)) {
              puVar10 = FUN_1010_9224(iVar8,uVar9,*(int *)(iVar8 + 0x44) - *(int *)(iVar8 + 0x48),
                                      *(undefined2 *)(iVar8 + 0x46),local_16,unaff_SS);
              FUN_1000_1bb8((int *)(iVar8 + 0x4e),uVar9,(undefined2 *)(undefined4 *)puVar10,
                            (int)((ulong)puVar10 >> 0x10));
              FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_16));
              return uVar7;
            }
            *(int *)(iVar8 + 0x46) = *(int *)(iVar8 + 0x46) + 1;
          }
          *(int *)(iVar8 + 0x44) = *(int *)(iVar8 + 0x44) + 1;
          local_6 = uVar7;
        }
        *(int *)(iVar8 + 0x48) = *(int *)(iVar8 + 0x48) + 1;
        local_4 = local_4 * 10;
      }
      break;
    case 4:
      local_4 = 0xffff;
      local_c = *(uint *)(iVar4 + 0xea) & 1;
      local_6 = *(uint *)(iVar4 + 0xea) & 2;
      *(undefined2 *)(iVar8 + 0x44) = 0;
      _local_a = (undefined2 *)CONCAT22(uVar9,local_a);
      while (uVar7 = local_4, *(int *)(iVar8 + 0x44) < 2) {
        iVar5 = *(int *)(iVar4 + 0xda);
        if (iVar5 < 1) {
          iVar5 = 1;
        }
        *(int *)(iVar8 + 0x46) = iVar5;
        while (*(int *)(iVar8 + 0x46) <= *(int *)(iVar4 + 0xdc)) {
          *(undefined2 *)(iVar8 + 0x48) = 0;
          for (iVar5 = 1; iVar5 <= *(int *)(iVar8 + 0x46); iVar5 = iVar5 * 10) {
            if (((*(int *)(iVar8 + 0x48) == 0) || (local_c == 0)) &&
               ((*(int *)(iVar8 + 0x48) != 0 || (local_6 == 0)))) {
              bVar3 = false;
            }
            else {
              bVar3 = true;
            }
            if (((bVar3) && (*(int *)(iVar8 + 0x46) % 10 != 0)) &&
               (local_4 = local_4 + 1, (int)param_2 <= (int)local_4)) {
              puVar10 = FUN_1010_9224(iVar8,uVar9,
                                      (*(int *)(iVar8 + 0x44) - *(int *)(iVar8 + 0x48)) + -2,
                                      *(undefined2 *)(iVar8 + 0x46),local_16,unaff_SS);
              FUN_1000_1bb8((int *)(iVar8 + 0x4e),uVar9,(undefined2 *)(undefined4 *)puVar10,
                            (int)((ulong)puVar10 >> 0x10));
              FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_16));
              return local_4;
            }
            *(int *)(iVar8 + 0x48) = *(int *)(iVar8 + 0x48) + 1;
          }
          *(int *)(iVar8 + 0x46) = *(int *)(iVar8 + 0x46) + 1;
        }
        *(int *)(iVar8 + 0x44) = *(int *)(iVar8 + 0x44) + 1;
      }
      break;
    case 5:
      local_4 = 0xffff;
      local_2e[0] = 2;
      local_2e[1] = 3;
      local_2e[2] = 4;
      local_2e[3] = 5;
      local_2e[4] = 6;
      local_2e[5] = 8;
      local_2e[6] = 10;
      local_2e[7] = 0xc;
      local_2e[8] = 0x14;
      local_2e[9] = 0x19;
      local_2e[10] = 0x32;
      local_2e[0xb] = 100;
      *(undefined2 *)(iVar8 + 0x44) = *(undefined2 *)(iVar4 + 0xda);
      while (uVar7 = local_4, *(int *)(iVar8 + 0x44) <= (int)local_a[0x26]) {
        iVar4 = 0;
        do {
          iVar5 = local_2e[iVar4];
          *(int *)(iVar8 + 0x46) = iVar5;
          if (((*(int *)(iVar8 + 0x44) < iVar5) &&
              (iVar5 = FUN_1010_9372(iVar8,uVar9,*(int *)(iVar8 + 0x46),*(int *)(iVar8 + 0x44)),
              iVar5 == 1)) && (local_4 = local_4 + 1, (int)param_2 <= (int)local_4)) {
            *(int *)(iVar8 + 0x48) = (*(int *)(iVar8 + 0x44) * 100) / *(int *)(iVar8 + 0x46);
            *(int *)(iVar8 + 0x4a) =
                 *(int *)(iVar8 + 0x44) * 100 - *(int *)(iVar8 + 0x46) * *(int *)(iVar8 + 0x48);
            goto LAB_1010_8dbf;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < 0xc);
        *(int *)(iVar8 + 0x44) = *(int *)(iVar8 + 0x44) + 1;
      }
      break;
    default:
      goto switchD_1010_8875_default;
    }
    break;
  default:
switchD_1010_8875_default:
    uVar7 = 0;
  }
  return uVar7;
}


