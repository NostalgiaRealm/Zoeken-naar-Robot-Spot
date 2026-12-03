
/* ==== FUN_1020_3ef4 @ 1020:3ef4 ==== 
 * signature: undefined4 __stdcall16far FUN_1020_3ef4(undefined4 param_1, uint param_2)
 * body: 1020:3ef4-1020:3f0a;1020:3f0c-1020:3f36;1020:3f46-1020:412c;1020:412e-1020:4144;1020:4146-1020:41ce;1020:41d0-1020:4246;1020:4248-1020:42be;1020:42c0-1020:4363;1020:4366-1020:437f;1020:438c-1020:4462;1020:4464-1020:456a;1020:456c-1020:4734;1020:4736-1020:4828;1020:482a-1020:48ab;1020:48ae-1020:4908;1020:490a-1020:4a08;1020:4a0a-1020:4a8a;1020:4a8c-1020:4a92;1020:4a94-1020:4a9d
 */

undefined4 __stdcall16far FUN_1020_3ef4(undefined4 param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int in_DX;
  int iVar7;
  int extraout_DX;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined2 unaff_SS;
  int iVar11;
  undefined4 *puVar12;
  undefined2 uVar13;
  int local_32 [12];
  int local_1a [5];
  uint local_10;
  int *local_e;
  int *local_c;
  int local_a;
  uint local_8;
  uint local_6;
  int local_4;
  
  iVar11 = (int)((ulong)param_1 >> 0x10);
  iVar8 = (int)param_1;
  local_6 = param_2;
  if (*(uint *)(iVar8 + 0x86) == param_2) goto LAB_1020_4a98;
  *(uint *)(iVar8 + 0x86) = param_2;
  iVar5 = *(int *)(iVar8 + 0x80) * 0x5c + iVar8;
  iVar6 = iVar11;
  in_DX = iVar11;
  switch(*(undefined2 *)(iVar8 + 0x82)) {
  case 0x9ca4:
    bVar2 = *(byte *)(iVar5 + 0x9c);
    bVar1 = *(byte *)(iVar5 + 0x9c);
    local_6 = 0xffff;
    iVar6 = *(int *)(iVar5 + 0x90);
    *(int *)(iVar8 + 0x44) = iVar6;
    if (iVar6 <= *(int *)(iVar5 + 0x92)) {
      do {
        if (((bVar1 & 2) == 0) || (in_DX = *(int *)(iVar8 + 0x44) % 10, in_DX == 0)) {
          iVar6 = *(int *)(iVar5 + 0x94);
          *(int *)(iVar8 + 0x46) = iVar6;
          if (iVar6 <= *(int *)(iVar5 + 0x96)) {
            do {
              if (((bVar1 & 2) == 0) || (in_DX = iVar6 % 10, in_DX == 0)) {
                iVar6 = *(int *)(iVar8 + 0x44) + *(int *)(iVar8 + 0x46);
                *(int *)(iVar8 + 0x48) = iVar6;
                if (((*(int *)(iVar5 + 0x98) <= iVar6) && (iVar6 <= *(int *)(iVar5 + 0x9a))) &&
                   ((((bVar2 & 1) != 0 ||
                     (((*(int *)(iVar8 + 0x44) < 0xb && (*(int *)(iVar8 + 0x46) < 0xb)) ||
                      ((in_DX = *(int *)(iVar8 + 0x44) % 10,
                       *(int *)(iVar8 + 0x46) % 10 + in_DX < 10 &&
                       (in_DX = *(int *)(iVar8 + 0x44) % 10,
                       *(int *)(iVar8 + 0x46) / 10 + *(int *)(iVar8 + 0x44) / 10 < 10)))))) &&
                    (local_6 = local_6 + 1, (int)param_2 <= (int)local_6)))) goto LAB_1020_4a98;
              }
              *(int *)(iVar8 + 0x46) = *(int *)(iVar8 + 0x46) + 1;
              iVar6 = *(int *)(iVar8 + 0x46);
            } while (iVar6 <= *(int *)(iVar5 + 0x96));
          }
        }
        *(int *)(iVar8 + 0x44) = *(int *)(iVar8 + 0x44) + 1;
      } while (*(int *)(iVar8 + 0x44) <= *(int *)(iVar5 + 0x92));
    }
    break;
  case 0x9ca5:
    bVar2 = *(byte *)(iVar5 + 0xaa);
    bVar1 = *(byte *)(iVar5 + 0xaa);
    local_6 = 0xffff;
    iVar6 = *(int *)(iVar5 + 0x9e);
    *(int *)(iVar8 + 0x44) = iVar6;
    if (iVar6 <= *(int *)(iVar5 + 0xa0)) {
      do {
        if (((bVar1 & 2) == 0) || (in_DX = *(int *)(iVar8 + 0x44) % 10, in_DX == 0)) {
          iVar6 = *(int *)(iVar5 + 0xa2);
          *(int *)(iVar8 + 0x46) = iVar6;
          if (iVar6 <= *(int *)(iVar5 + 0xa4)) {
            do {
              if (((bVar1 & 2) == 0) || (in_DX = iVar6 % 10, in_DX == 0)) {
                iVar6 = *(int *)(iVar8 + 0x44) - *(int *)(iVar8 + 0x46);
                *(int *)(iVar8 + 0x48) = iVar6;
                if ((((*(int *)(iVar5 + 0xa6) <= iVar6) && (iVar6 <= *(int *)(iVar5 + 0xa8))) &&
                    (((bVar2 & 1) != 0 ||
                     (((*(int *)(iVar8 + 0x46) < 0xb && (iVar6 < 0xb)) ||
                      ((in_DX = *(int *)(iVar8 + 0x46) % 10, iVar6 % 10 + in_DX < 10 &&
                       (in_DX = *(int *)(iVar8 + 0x46) % 10,
                       *(int *)(iVar8 + 0x48) / 10 + *(int *)(iVar8 + 0x46) / 10 < 10)))))))) &&
                   (local_6 = local_6 + 1, (int)param_2 <= (int)local_6)) goto LAB_1020_4a98;
              }
              *(int *)(iVar8 + 0x46) = *(int *)(iVar8 + 0x46) + 1;
              iVar6 = *(int *)(iVar8 + 0x46);
            } while (iVar6 <= *(int *)(iVar5 + 0xa4));
          }
        }
        *(int *)(iVar8 + 0x44) = *(int *)(iVar8 + 0x44) + 1;
      } while (*(int *)(iVar8 + 0x44) <= *(int *)(iVar5 + 0xa0));
    }
    break;
  case 0x9ca6:
    local_6 = 0xffff;
    iVar6 = *(int *)(iVar5 + 0xac);
    *(int *)(iVar8 + 0x44) = iVar6;
    if (iVar6 <= *(int *)(iVar5 + 0xae)) {
      do {
        *(undefined2 *)(iVar8 + 0x46) = *(undefined2 *)(iVar5 + 0xb0);
        if (*(int *)(iVar8 + 0x46) <= *(int *)(iVar5 + 0xb2)) {
          do {
            iVar6 = *(int *)(iVar8 + 0x46) * 4 + *(int *)(iVar8 + 0x44);
            *(int *)(iVar8 + 0x48) = iVar6;
            local_6 = local_6 + 1;
            if ((int)param_2 <= (int)local_6) {
              if (((*(byte *)(iVar5 + 0xb4) & 1) != 0) && ((local_6 & 1) != 0)) {
                *(int *)(iVar8 + 0x44) = iVar6;
                *(int *)(iVar8 + 0x46) = -*(int *)(iVar8 + 0x46);
              }
              goto LAB_1020_4a98;
            }
            *(int *)(iVar8 + 0x46) = *(int *)(iVar8 + 0x46) + 1;
          } while (*(int *)(iVar8 + 0x46) <= *(int *)(iVar5 + 0xb2));
        }
        *(int *)(iVar8 + 0x44) = *(int *)(iVar8 + 0x44) + 1;
      } while (*(int *)(iVar8 + 0x44) <= *(int *)(iVar5 + 0xae));
    }
    break;
  case 0x9ca7:
    *(undefined2 *)(iVar8 + 0x44) = *(undefined2 *)(iVar5 + 0xb6);
    if (*(int *)(iVar5 + 0xb8) < *(int *)(iVar8 + 0x44)) {
      local_6 = 0xffff;
    }
    else {
      local_6 = 0xffff;
      do {
        local_6 = local_6 + 1;
        if ((int)param_2 <= (int)local_6) {
          iVar6 = *(int *)(iVar5 + 0xba);
          *(int *)(iVar8 + 0x46) = iVar6;
          if (iVar6 == 0) {
            *(undefined2 *)(iVar8 + 0x46) = 10;
          }
          iVar6 = *(int *)(iVar8 + 0x46);
          lVar3 = (long)((iVar6 / 2 + *(int *)(iVar8 + 0x44)) / iVar6) * (long)iVar6;
          *(undefined2 *)(iVar8 + 0x48) = (int)lVar3;
          in_DX = (int)((ulong)lVar3 >> 0x10);
          goto LAB_1020_4a98;
        }
        *(int *)(iVar8 + 0x44) = *(int *)(iVar8 + 0x44) + 1;
      } while (*(int *)(iVar8 + 0x44) <= *(int *)(iVar5 + 0xb8));
    }
LAB_1020_4821:
    return CONCAT22(iVar6,local_6);
  case 0x9ca8:
    bVar2 = *(byte *)(iVar5 + 0xca);
    local_4 = -1;
    iVar6 = *(int *)(iVar5 + 0xbe);
    *(int *)(iVar8 + 0x44) = iVar6;
    iVar7 = iVar11;
    if (iVar6 <= *(int *)(iVar5 + 0xc0)) {
      do {
        *(undefined2 *)(iVar8 + 0x46) = *(undefined2 *)(iVar5 + 0xc2);
        if (*(int *)(iVar8 + 0x46) <= *(int *)(iVar5 + 0xc4)) {
          do {
            if (((bVar2 & 2) == 0) ||
               ((iVar7 = *(int *)(iVar8 + 0x44) % 10, iVar7 == 0 &&
                (iVar7 = *(int *)(iVar8 + 0x46) % 10, iVar7 == 0)))) {
              lVar3 = (long)*(int *)(iVar8 + 0x44) * (long)*(int *)(iVar8 + 0x46);
              iVar7 = (int)((ulong)lVar3 >> 0x10);
              iVar6 = (int)lVar3;
              *(int *)(iVar8 + 0x48) = iVar6;
              if ((*(int *)(iVar5 + 0xc6) <= iVar6) &&
                 ((iVar6 <= *(int *)(iVar5 + 200) &&
                  (local_4 = local_4 + 1, (int)param_2 <= local_4)))) goto LAB_1020_423c;
            }
            *(int *)(iVar8 + 0x46) = *(int *)(iVar8 + 0x46) + 1;
          } while (*(int *)(iVar8 + 0x46) <= *(int *)(iVar5 + 0xc4));
        }
        *(int *)(iVar8 + 0x44) = *(int *)(iVar8 + 0x44) + 1;
      } while (*(int *)(iVar8 + 0x44) <= *(int *)(iVar5 + 0xc0));
    }
LAB_1020_423c:
    return CONCAT22(iVar7,local_4);
  case 0x9ca9:
    bVar2 = *(byte *)(iVar5 + 0xd8);
    local_6 = 0xffff;
    iVar6 = *(int *)(iVar5 + 0xcc);
    *(int *)(iVar8 + 0x44) = iVar6;
    if (iVar6 <= *(int *)(iVar5 + 0xce)) {
      do {
        if (((bVar2 & 2) == 0) || (in_DX = *(int *)(iVar8 + 0x44) % 10, in_DX == 0)) {
          iVar6 = *(int *)(iVar5 + 0xd0);
          *(int *)(iVar8 + 0x46) = iVar6;
          if (iVar6 <= *(int *)(iVar5 + 0xd2)) {
            do {
              if ((((bVar2 & 2) == 0) || (in_DX = iVar6 % 10, in_DX == 0)) &&
                 (in_DX = *(int *)(iVar8 + 0x44) % *(int *)(iVar8 + 0x46), in_DX == 0)) {
                iVar6 = *(int *)(iVar8 + 0x44) / *(int *)(iVar8 + 0x46);
                in_DX = *(int *)(iVar8 + 0x44) % *(int *)(iVar8 + 0x46);
                *(int *)(iVar8 + 0x48) = iVar6;
                if (((*(int *)(iVar5 + 0xd4) <= iVar6) && (iVar6 <= *(int *)(iVar5 + 0xd6))) &&
                   (local_6 = local_6 + 1, (int)param_2 <= (int)local_6)) goto LAB_1020_4a98;
              }
              *(int *)(iVar8 + 0x46) = *(int *)(iVar8 + 0x46) + 1;
              iVar6 = *(int *)(iVar8 + 0x46);
            } while (iVar6 <= *(int *)(iVar5 + 0xd2));
          }
        }
        *(int *)(iVar8 + 0x44) = *(int *)(iVar8 + 0x44) + 1;
      } while (*(int *)(iVar8 + 0x44) <= *(int *)(iVar5 + 0xce));
    }
    break;
  case 0x9caa:
    switch(*(undefined2 *)(iVar8 + 0x80)) {
    case 0:
      local_8 = 0xffff;
      *(undefined2 *)(iVar8 + 0x44) = *(undefined2 *)(iVar5 + 0xda);
      if (*(int *)(iVar8 + 0x44) <= *(int *)(iVar5 + 0xdc)) {
        do {
          iVar7 = *(int *)(iVar8 + 0x44) + 1;
          if (iVar7 < *(int *)(iVar5 + 0xde)) {
            iVar7 = *(int *)(iVar5 + 0xde);
          }
          *(int *)(iVar8 + 0x46) = iVar7;
          if (*(int *)(iVar8 + 0x46) <= *(int *)(iVar5 + 0xe0)) {
            do {
              iVar7 = *(int *)(iVar8 + 0x44);
              iVar9 = iVar7;
              if (*(int *)(iVar8 + 0x46) < iVar7) {
                iVar9 = *(int *)(iVar8 + 0x46);
              }
              for (; 1 < iVar9; iVar9 = iVar9 + -1) {
                iVar6 = iVar7 % iVar9;
                if ((iVar6 == 0) && (iVar6 = *(int *)(iVar8 + 0x46) % iVar9, iVar6 == 0))
                goto LAB_1020_440b;
              }
              iVar9 = 1;
LAB_1020_440b:
              if ((1 < iVar9) &&
                 (local_6 = local_8 + 1, local_8 = local_6, (int)param_2 <= (int)local_6)) {
                *(int *)(iVar8 + 0x48) = *(int *)(iVar8 + 0x44) / iVar9;
                iVar6 = *(int *)(iVar8 + 0x46);
                *(int *)(iVar8 + 0x4a) = iVar6 / iVar9;
                in_DX = iVar6 % iVar9;
                goto LAB_1020_4a98;
              }
              *(int *)(iVar8 + 0x46) = *(int *)(iVar8 + 0x46) + 1;
            } while (*(int *)(iVar8 + 0x46) <= *(int *)(iVar5 + 0xe0));
          }
          *(int *)(iVar8 + 0x44) = *(int *)(iVar8 + 0x44) + 1;
        } while (*(int *)(iVar8 + 0x44) <= *(int *)(iVar5 + 0xdc));
      }
      return CONCAT22(iVar6,local_8);
    case 1:
      local_e = (int *)0xffff;
      *(undefined2 *)(iVar8 + 0x44) = *(undefined2 *)(iVar5 + 0xda);
      if (*(int *)(iVar8 + 0x44) <= *(int *)(iVar5 + 0xdc)) {
        do {
          *(undefined2 *)(iVar8 + 0x46) = *(undefined2 *)(iVar5 + 0xde);
          iVar7 = *(int *)(iVar8 + 0x44);
          if (*(int *)(iVar5 + 0xe0) < iVar7) {
            iVar7 = *(int *)(iVar5 + 0xe0);
          }
          if (*(int *)(iVar8 + 0x46) <= iVar7) {
            do {
              iVar6 = *(int *)(iVar8 + 0x44) % *(int *)(iVar8 + 0x46);
              *(int *)(iVar8 + 0x48) = *(int *)(iVar8 + 0x44) / *(int *)(iVar8 + 0x46);
              if (((*(int *)(iVar5 + 0xe6) <= *(int *)(iVar8 + 0x48)) &&
                  (*(int *)(iVar8 + 0x48) <= *(int *)(iVar5 + 0xe8))) &&
                 (local_e = (int *)((int)local_e + 1), (int)param_2 <= (int)local_e)) {
                lVar3 = (long)*(int *)(iVar8 + 0x46) * (long)*(int *)(iVar8 + 0x48);
                in_DX = (int)((ulong)lVar3 >> 0x10);
                *(int *)(iVar8 + 0x4a) = -((int)lVar3 - *(int *)(iVar8 + 0x44));
                iVar6 = *(int *)(iVar8 + 0x46);
                *(int *)(iVar8 + 0x4c) = iVar6;
                iVar5 = *(int *)(iVar8 + 0x4a);
                iVar7 = iVar6;
                if (iVar5 < iVar6) {
                  iVar7 = iVar5;
                }
                goto joined_r0x1020451e;
              }
              *(int *)(iVar8 + 0x46) = *(int *)(iVar8 + 0x46) + 1;
              iVar7 = *(int *)(iVar8 + 0x44);
              if (*(int *)(iVar5 + 0xe0) < iVar7) {
                iVar7 = *(int *)(iVar5 + 0xe0);
              }
            } while (*(int *)(iVar8 + 0x46) <= iVar7);
          }
          *(int *)(iVar8 + 0x44) = *(int *)(iVar8 + 0x44) + 1;
        } while (*(int *)(iVar8 + 0x44) <= *(int *)(iVar5 + 0xdc));
      }
      return CONCAT22(iVar6,local_e);
    case 2:
      local_6 = 0xffff;
      *(undefined2 *)(iVar8 + 0x44) = *(undefined2 *)(iVar5 + 0xda);
      if (*(int *)(iVar8 + 0x44) <= *(int *)(iVar5 + 0xdc)) {
        do {
          *(undefined2 *)(iVar8 + 0x46) = *(undefined2 *)(iVar5 + 0xde);
          if (*(int *)(iVar8 + 0x46) <= *(int *)(iVar5 + 0xe0)) {
            do {
              *(undefined2 *)(iVar8 + 0x48) = *(undefined2 *)(iVar5 + 0xe2);
              if (*(int *)(iVar8 + 0x48) <= *(int *)(iVar5 + 0xe4)) {
                do {
                  iVar6 = *(int *)(iVar8 + 0x44) + *(int *)(iVar8 + 0x48);
                  *(int *)(iVar8 + 0x4a) = iVar6;
                  if (((0 < iVar6) && (iVar6 < *(int *)(iVar8 + 0x46))) &&
                     (local_6 = local_6 + 1, (int)param_2 <= (int)local_6)) {
                    iVar6 = *(int *)(iVar8 + 0x46);
                    *(int *)(iVar8 + 0x4c) = iVar6;
                    iVar5 = *(int *)(iVar8 + 0x4a);
                    in_DX = iVar5;
                    iVar7 = iVar6;
                    if (iVar5 < iVar6) {
                      iVar7 = iVar5;
                    }
                    goto joined_r0x102046aa;
                  }
                  *(int *)(iVar8 + 0x48) = *(int *)(iVar8 + 0x48) + 1;
                } while (*(int *)(iVar8 + 0x48) <= *(int *)(iVar5 + 0xe4));
              }
              *(int *)(iVar8 + 0x46) = *(int *)(iVar8 + 0x46) + 1;
            } while (*(int *)(iVar8 + 0x46) <= *(int *)(iVar5 + 0xe0));
          }
          *(int *)(iVar8 + 0x44) = *(int *)(iVar8 + 0x44) + 1;
        } while (*(int *)(iVar8 + 0x44) <= *(int *)(iVar5 + 0xdc));
      }
      *(undefined2 *)(iVar8 + 0x44) = *(undefined2 *)(iVar5 + 0xda);
      if (*(int *)(iVar8 + 0x44) <= *(int *)(iVar5 + 0xdc)) {
        do {
          *(undefined2 *)(iVar8 + 0x46) = *(undefined2 *)(iVar5 + 0xde);
          if (*(int *)(iVar8 + 0x46) <= *(int *)(iVar5 + 0xe0)) {
            do {
              *(undefined2 *)(iVar8 + 0x48) = *(undefined2 *)(iVar5 + 0xe2);
              if (*(int *)(iVar8 + 0x48) <= *(int *)(iVar5 + 0xe4)) {
                do {
                  iVar6 = *(int *)(iVar8 + 0x44) - *(int *)(iVar8 + 0x48);
                  *(int *)(iVar8 + 0x4a) = iVar6;
                  if (((0 < iVar6) && (iVar6 < *(int *)(iVar8 + 0x46))) &&
                     (local_6 = local_6 + 1, (int)param_2 <= (int)local_6)) {
                    iVar6 = *(int *)(iVar8 + 0x46);
                    *(int *)(iVar8 + 0x4c) = iVar6;
                    iVar5 = *(int *)(iVar8 + 0x4a);
                    in_DX = iVar5;
                    iVar7 = iVar6;
                    if (iVar5 < iVar6) {
                      iVar7 = iVar5;
                    }
                    goto joined_r0x102046f2;
                  }
                  *(int *)(iVar8 + 0x48) = *(int *)(iVar8 + 0x48) + 1;
                } while (*(int *)(iVar8 + 0x48) <= *(int *)(iVar5 + 0xe4));
              }
              *(int *)(iVar8 + 0x46) = *(int *)(iVar8 + 0x46) + 1;
            } while (*(int *)(iVar8 + 0x46) <= *(int *)(iVar5 + 0xe0));
          }
          *(int *)(iVar8 + 0x44) = *(int *)(iVar8 + 0x44) + 1;
        } while (*(int *)(iVar8 + 0x44) <= *(int *)(iVar5 + 0xdc));
      }
      break;
    case 3:
      local_6 = 0xffff;
      local_e = (int *)((-(uint)((*(uint *)(iVar5 + 0xea) & 2) == 0) & 1) + 1);
      local_8 = 2 - ((*(uint *)(iVar5 + 0xea) & 4) == 0);
      *(undefined2 *)(iVar8 + 0x48) = 1;
      local_4 = 10;
      do {
        *(uint *)(iVar8 + 0x44) = (uint)local_e;
        if ((int)local_e <= (int)local_8) {
          iVar6 = local_4;
          if (100 < local_4) {
            iVar6 = 100;
          }
          do {
            *(undefined2 *)(iVar8 + 0x46) = 1;
            uVar10 = local_6;
            if (1 < iVar6) {
              do {
                if ((*(int *)(iVar8 + 0x46) % 10 != 0) &&
                   (uVar10 = uVar10 + 1, (int)param_2 <= (int)uVar10)) {
                  uVar13 = *(undefined2 *)(iVar8 + 0x46);
                  iVar6 = *(int *)(iVar8 + 0x44) - *(int *)(iVar8 + 0x48);
LAB_1020_47fe:
                  puVar12 = FUN_1020_4a9e(iVar8,iVar11,iVar6,uVar13,(undefined4 *)local_1a,unaff_SS)
                  ;
                  FUN_1000_385e((int *)(iVar8 + 0x4e),iVar11,(undefined2 *)(undefined4 *)puVar12,
                                (int)((ulong)puVar12 >> 0x10));
                  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_1a));
                  iVar6 = extraout_DX;
                  local_6 = uVar10;
                  goto LAB_1020_4821;
                }
                *(int *)(iVar8 + 0x46) = *(int *)(iVar8 + 0x46) + 1;
              } while (*(int *)(iVar8 + 0x46) < iVar6);
            }
            local_6 = uVar10;
            *(int *)(iVar8 + 0x44) = *(int *)(iVar8 + 0x44) + 1;
          } while (*(int *)(iVar8 + 0x44) <= (int)local_8);
        }
        lVar3 = (long)local_4;
        local_4 = (int)(lVar3 * 10);
        *(int *)(iVar8 + 0x48) = *(int *)(iVar8 + 0x48) + 1;
        in_DX = (int)((ulong)(lVar3 * 10) >> 0x10);
      } while (*(int *)(iVar8 + 0x48) < 4);
      break;
    case 4:
      local_6 = 0xffff;
      bVar2 = *(byte *)(iVar5 + 0xea);
      local_e = (int *)(bVar2 & 1);
      bVar1 = *(byte *)(iVar5 + 0xea);
      local_8 = bVar1 & 2;
      *(undefined2 *)(iVar8 + 0x44) = 0;
      do {
        iVar7 = *(int *)(iVar5 + 0xda);
        if (iVar7 < 1) {
          iVar7 = 1;
        }
        *(int *)(iVar8 + 0x46) = iVar7;
        if (*(int *)(iVar8 + 0x46) <= *(int *)(iVar5 + 0xdc)) {
          do {
            *(undefined2 *)(iVar8 + 0x48) = 0;
            local_4 = 1;
            uVar10 = local_6;
            if (0 < *(int *)(iVar8 + 0x46)) {
              do {
                if (((*(int *)(iVar8 + 0x48) == 0) || ((bVar2 & 1) == 0)) &&
                   ((*(int *)(iVar8 + 0x48) != 0 || ((bVar1 & 2) == 0)))) {
                  bVar4 = false;
                }
                else {
                  bVar4 = true;
                }
                if (((bVar4) && (*(int *)(iVar8 + 0x46) % 10 != 0)) &&
                   (uVar10 = uVar10 + 1, (int)param_2 <= (int)uVar10)) {
                  uVar13 = *(undefined2 *)(iVar8 + 0x46);
                  iVar6 = (*(int *)(iVar8 + 0x44) - *(int *)(iVar8 + 0x48)) + -2;
                  local_c = (int *)(iVar5 + 0x90);
                  local_a = iVar11;
                  goto LAB_1020_47fe;
                }
                *(int *)(iVar8 + 0x48) = *(int *)(iVar8 + 0x48) + 1;
                iVar6 = (int)((ulong)((long)local_4 * 10) >> 0x10);
                local_4 = (int)((long)local_4 * 10);
              } while (local_4 <= *(int *)(iVar8 + 0x46));
            }
            local_6 = uVar10;
            *(int *)(iVar8 + 0x46) = *(int *)(iVar8 + 0x46) + 1;
          } while (*(int *)(iVar8 + 0x46) <= *(int *)(iVar5 + 0xdc));
        }
        *(int *)(iVar8 + 0x44) = *(int *)(iVar8 + 0x44) + 1;
      } while (*(int *)(iVar8 + 0x44) < 2);
      goto LAB_1020_4821;
    case 5:
      local_10 = 0xffff;
      *(undefined2 *)(iVar8 + 0x44) = *(undefined2 *)(iVar5 + 0xda);
      if (*(int *)(iVar8 + 0x44) <= *(int *)(iVar5 + 0xdc)) {
        do {
          local_e = local_32;
          do {
            iVar7 = *local_e;
            *(int *)(iVar8 + 0x46) = iVar7;
            if (*(int *)(iVar8 + 0x44) < iVar7) {
              iVar9 = *(int *)(iVar8 + 0x44);
              iVar6 = iVar9;
              if (*(int *)(iVar8 + 0x46) < iVar9) {
                iVar6 = *(int *)(iVar8 + 0x46);
              }
              for (; 1 < iVar6; iVar6 = iVar6 + -1) {
                if ((iVar9 % iVar6 == 0) && (iVar7 % iVar6 == 0)) goto LAB_1020_49d2;
              }
              iVar6 = 1;
LAB_1020_49d2:
              iVar6 = iVar6 + -1;
              if ((iVar6 == 0) &&
                 (local_6 = local_10 + 1, local_10 = local_6, (int)param_2 <= (int)local_6)) {
                *(int *)(iVar8 + 0x48) = (*(int *)(iVar8 + 0x44) * 100) / *(int *)(iVar8 + 0x46);
                lVar3 = (long)*(int *)(iVar8 + 0x46) * (long)*(int *)(iVar8 + 0x48);
                in_DX = (int)((ulong)lVar3 >> 0x10);
                *(int *)(iVar8 + 0x4a) = *(int *)(iVar8 + 0x44) * 100 - (int)lVar3;
                iVar6 = *(int *)(iVar8 + 0x46);
                *(int *)(iVar8 + 0x4c) = iVar6;
                iVar5 = *(int *)(iVar8 + 0x4a);
                iVar7 = iVar6;
                if (iVar5 < iVar6) {
                  iVar7 = iVar5;
                }
                goto joined_r0x10204a45;
              }
            }
            local_e = local_e + 1;
          } while (local_e < local_1a);
          *(int *)(iVar8 + 0x44) = *(int *)(iVar8 + 0x44) + 1;
        } while (*(int *)(iVar8 + 0x44) <= *(int *)(iVar5 + 0xdc));
      }
      return CONCAT22(iVar6,local_10);
    default:
      goto switchD_1020_3f32_default;
    }
    break;
  default:
switchD_1020_3f32_default:
    local_6 = 0;
  }
  goto LAB_1020_4a98;
joined_r0x10204a45:
  if (iVar7 < 2) goto LAB_1020_4a68;
  in_DX = iVar5 % iVar7;
  if ((in_DX == 0) && (in_DX = iVar6 % iVar7, in_DX == 0)) goto LAB_1020_4a6b;
  iVar7 = iVar7 + -1;
  goto joined_r0x10204a45;
LAB_1020_4a68:
  iVar7 = 1;
LAB_1020_4a6b:
  if (1 < iVar7) {
    *(int *)(iVar8 + 0x4a) = *(int *)(iVar8 + 0x4a) / iVar7;
    iVar6 = *(int *)(iVar8 + 0x4c);
    *(int *)(iVar8 + 0x4c) = iVar6 / iVar7;
    in_DX = iVar6 % iVar7;
  }
  goto LAB_1020_4a98;
joined_r0x102046aa:
  local_e = (int *)local_6;
  if (iVar7 < 2) goto LAB_1020_4541;
  in_DX = iVar5 % iVar7;
  if ((in_DX == 0) && (in_DX = iVar6 % iVar7, in_DX == 0)) goto LAB_1020_4544;
  iVar7 = iVar7 + -1;
  goto joined_r0x102046aa;
joined_r0x102046f2:
  if (iVar7 < 2) goto LAB_1020_4715;
  in_DX = iVar5 % iVar7;
  if ((in_DX == 0) && (in_DX = iVar6 % iVar7, in_DX == 0)) goto LAB_1020_4718;
  iVar7 = iVar7 + -1;
  goto joined_r0x102046f2;
LAB_1020_4715:
  iVar7 = 1;
LAB_1020_4718:
  if (1 < iVar7) {
    *(int *)(iVar8 + 0x4a) = *(int *)(iVar8 + 0x4a) / iVar7;
    in_DX = *(int *)(iVar8 + 0x4c) % iVar7;
    *(int *)(iVar8 + 0x4c) = *(int *)(iVar8 + 0x4c) / iVar7;
  }
  *(int *)(iVar8 + 0x48) = -*(int *)(iVar8 + 0x48);
  goto LAB_1020_4a98;
joined_r0x1020451e:
  if (iVar7 < 2) goto LAB_1020_4541;
  in_DX = iVar5 % iVar7;
  if ((in_DX == 0) && (in_DX = iVar6 % iVar7, in_DX == 0)) goto LAB_1020_4544;
  iVar7 = iVar7 + -1;
  goto joined_r0x1020451e;
LAB_1020_4541:
  iVar7 = 1;
LAB_1020_4544:
  local_6 = (uint)local_e;
  if (1 < iVar7) {
    *(int *)(iVar8 + 0x4a) = *(int *)(iVar8 + 0x4a) / iVar7;
    iVar6 = *(int *)(iVar8 + 0x4c);
    *(int *)(iVar8 + 0x4c) = iVar6 / iVar7;
    in_DX = iVar6 % iVar7;
  }
LAB_1020_4a98:
  return CONCAT22(in_DX,local_6);
}


