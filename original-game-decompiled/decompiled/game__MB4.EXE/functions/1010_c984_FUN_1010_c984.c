
/* ==== FUN_1010_c984 @ 1010:c984 ==== 
 * signature: undefined __stdcall16far FUN_1010_c984(undefined4 param_1, int param_2)
 * body: 1010:c984-1010:cbfa;1010:cbfc-1010:cc74;1010:cc76-1010:ccaa;1010:ccac-1010:d07c;1010:d07e-1010:d106;1010:d108-1010:d186;1010:d188-1010:d28a;1010:d28c-1010:d386;1010:d388-1010:d69a;1010:d69c-1010:d6e4
 */

void __stdcall16far FUN_1010_c984(undefined4 param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  undefined2 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int *local_12;
  int *piStack_10;
  int iStack_e;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)((int)param_1 + 0x4e) != param_2) {
    return;
  }
  uVar11 = 0x1020;
  iVar3 = FUN_1020_0302((int)param_1,param_1._2_2_);
  if (iVar3 == 0) {
    return;
  }
  if (*(int *)((int)param_1 + 0x710) != 0) {
    if ((((((*(int *)((int)param_1 + 0x146) == 0) && (*(int *)((int)param_1 + 0x148) == 0)) &&
          (*(int *)((int)param_1 + 0x14a) == 0)) &&
         ((*(int *)((int)param_1 + 0x152) == 0 && (*(int *)((int)param_1 + 0x154) == 0)))) &&
        (*(int *)((int)param_1 + 0x156) == 0)) &&
       (((*(int *)((int)param_1 + 0x15c) == 0 && (*(int *)((int)param_1 + 0x168) == 0)) &&
        ((*(int *)((int)param_1 + 0x15e) == 0 &&
         ((*(int *)((int)param_1 + 0x164) == 0 && (*(int *)((int)param_1 + 0x16c) == 0)))))))) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    if (!bVar6) {
      *(undefined2 *)((int)param_1 + 0x710) = 0;
      if (*(int *)((int)param_1 + 0x706) == 5) {
        if (*(int *)((int)param_1 + 0x174) == 0) {
          *(int *)((int)param_1 + 0x6fe) = *(int *)((int)param_1 + 0x6fe) + 1;
          *(undefined2 *)((int)param_1 + 0x58) = *(undefined2 *)((int)param_1 + 0x6fe);
          puVar1 = (uint *)((int)param_1 + 0x50);
          uVar2 = *puVar1;
          *puVar1 = *puVar1 + 1000;
          *(int *)((int)param_1 + 0x52) = *(int *)((int)param_1 + 0x52) + (uint)(0xfc17 < uVar2);
          FUN_1018_ee72((int)param_1,param_1._2_2_,*(undefined2 *)((int)param_1 + 0x50),
                        *(undefined2 *)((int)param_1 + 0x52));
          uVar11 = 0x1018;
          FUN_1018_eeae((int)param_1,param_1._2_2_,(undefined2 *)((int)param_1 + 0x56),param_1._2_2_
                       );
        }
        if (*(int *)((int)param_1 + 0x6fe) == *(int *)((int)param_1 + 0x700)) {
          if (*(int *)((int)param_1 + 0x54) == 0) {
            if (*(int *)((int)param_1 + 0x14e) == 3) {
              FUN_1018_e844(param_1,2);
              uVar11 = 0x1018;
              FUN_1018_ea10(param_1,0xc);
            }
            else {
              uVar11 = 0x1010;
              FUN_1010_9eea(param_1,3);
            }
            *(undefined2 *)((int)param_1 + 0x148) = 1;
          }
          else {
            POSTMESSAGE(uVar11,0,0,0x800c,0x111);
            uVar11 = 0x1578;
          }
          goto LAB_1010_caa5;
        }
        if (*(int *)((int)param_1 + 0x174) == 0) {
          *(undefined2 *)((int)param_1 + 0x708) = *(undefined2 *)((int)param_1 + 0x70a);
          iVar3 = 1;
        }
        else {
          *(undefined2 *)((int)param_1 + 0x70a) = *(undefined2 *)((int)param_1 + 0x708);
          if (*(int *)((int)param_1 + 0x70c) == 0xf) {
            iVar3 = 6;
          }
          else {
            iVar3 = 7;
          }
          FUN_1018_e220((int)param_1,param_1._2_2_,*(int *)((int)param_1 + 0x70a),iVar3);
          FUN_1010_a1be(param_1);
          iVar3 = 0;
        }
      }
      else {
        uVar11 = 0x1010;
        iVar3 = FUN_1010_a5ac(param_1);
        if (iVar3 == 0) goto LAB_1010_caa5;
        FUN_1008_208c(0xffff,0,0x9d17);
        *(undefined2 *)((int)param_1 + 0x70a) = *(undefined2 *)((int)param_1 + 0x708);
        if (*(int *)((int)param_1 + 0x70c) == 0xf) {
          iVar3 = 6;
        }
        else {
          iVar3 = 7;
        }
        FUN_1018_e220((int)param_1,param_1._2_2_,*(int *)((int)param_1 + 0x70a),iVar3);
        FUN_1010_a1be(param_1);
        iVar3 = 1;
      }
      FUN_1010_a83e(param_1,0,iVar3,0);
      uVar11 = 0x1010;
    }
  }
LAB_1010_caa5:
  if (*(int *)((int)param_1 + 0x174) != 0) {
    if ((((((*(int *)((int)param_1 + 0x146) == 0) && (*(int *)((int)param_1 + 0x148) == 0)) &&
          (*(int *)((int)param_1 + 0x14a) == 0)) &&
         ((*(int *)((int)param_1 + 0x152) == 0 && (*(int *)((int)param_1 + 0x154) == 0)))) &&
        (((*(int *)((int)param_1 + 0x156) == 0 &&
          ((*(int *)((int)param_1 + 0x15c) == 0 && (*(int *)((int)param_1 + 0x168) == 0)))) &&
         (*(int *)((int)param_1 + 0x15e) == 0)))) &&
       ((*(int *)((int)param_1 + 0x164) == 0 && (*(int *)((int)param_1 + 0x16c) == 0)))) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    if (!bVar6) {
      if (*(int *)((int)param_1 + 0x176) == 0) {
        iVar3 = *(int *)(*(int *)((int)param_1 + 0x178) * 2 + (int)param_1 + 0x17c);
        if (iVar3 == 0) {
          *(int *)((int)param_1 + 0x178) = *(int *)((int)param_1 + 0x178) + 1;
          uVar11 = 0x1010;
          FUN_1010_c4ce(param_1);
        }
        else {
          if (*(int *)((int)param_1 + 0x14e) == iVar3) {
            *(int *)((int)param_1 + 0x178) = *(int *)((int)param_1 + 0x178) + 1;
          }
          uVar11 = 0x1010;
          FUN_1010_9eea(param_1,iVar3);
        }
      }
      else {
        if (*(int *)((int)param_1 + 0x174) == 0) {
          *(undefined2 *)((int)param_1 + 0x708) = *(undefined2 *)((int)param_1 + 0x70a);
          iVar3 = 1;
        }
        else {
          *(undefined2 *)((int)param_1 + 0x70a) = *(undefined2 *)((int)param_1 + 0x708);
          if (*(int *)((int)param_1 + 0x70c) == 0xf) {
            iVar3 = 6;
          }
          else {
            iVar3 = 7;
          }
          FUN_1018_e220((int)param_1,param_1._2_2_,*(int *)((int)param_1 + 0x70a),iVar3);
          FUN_1010_a1be(param_1);
          iVar3 = 0;
        }
        uVar11 = 0x1010;
        FUN_1010_a83e(param_1,0,iVar3,0);
      }
    }
  }
  if (*(int *)((int)param_1 + 0x146) != 0) {
    uVar11 = 0x1018;
    iVar3 = FUN_1018_e8da(param_1,0xb);
    if (iVar3 == 0) {
      *(undefined2 *)((int)param_1 + 0x146) = 0;
      FUN_1018_e844(param_1,0xb);
      uVar11 = 0x1018;
      FUN_1018_e220((int)param_1,param_1._2_2_,0,2);
    }
  }
  if ((*(int *)((int)param_1 + 0x148) != 0) && (*(int *)((int)param_1 + 0x14a) == 0)) {
    uVar11 = 0x1018;
    iVar3 = FUN_1018_e8da(param_1,0xc);
    if (iVar3 == 0) {
      *(undefined2 *)((int)param_1 + 0x148) = 0;
      uVar11 = 0x1578;
      POSTMESSAGE(0x1018,0,0,0x800c,0x111);
    }
  }
  if (*(int *)((int)param_1 + 0x14a) != 0) {
    uVar11 = 0x1018;
    iVar3 = FUN_1018_e8da(param_1,*(int *)((int)param_1 + 0x14c));
    if (iVar3 == 0) {
      FUN_1018_e844(param_1,*(int *)((int)param_1 + 0x14c));
      *(undefined2 *)((int)param_1 + 0x14a) = 0;
      if (*(int *)((int)param_1 + 0x150) != 0) {
        *(undefined2 *)((int)param_1 + 0x150) = 0;
        FUN_1010_9eea(param_1,*(int *)((int)param_1 + 0x14e));
      }
      if (*(int *)((int)param_1 + 0x148) == 0) {
        uVar11 = 0x1018;
        FUN_1018_e23c(param_1,0,
                      *(int *)(*(int *)((int)param_1 + 0x14e) * 0xc + -0x739a) - *(int *)0x8c8a,0,2)
        ;
      }
      else {
        uVar11 = 0x1018;
        FUN_1018_ea10(param_1,0xc);
      }
    }
  }
  if (*(int *)((int)param_1 + 0x152) != 0) {
    uVar11 = 0x1018;
    iVar3 = FUN_1018_e8da(param_1,3);
    if (iVar3 == 0) {
      FUN_1018_e844(param_1,3);
      *(undefined2 *)((int)param_1 + 0x152) = 0;
      uVar11 = 0x1018;
      FUN_1018_e23c(param_1,0,
                    *(int *)(*(int *)((int)param_1 + 0x14e) * 0xc + -0x739a) - *(int *)0x8c8a,0,2);
    }
  }
  uVar12 = 0x1048;
  if (*(int *)((int)param_1 + 0x154) != 0) {
    uVar11 = 0x1018;
    iVar3 = FUN_1018_e8da(param_1,9);
    if (iVar3 == 0) {
      iVar5 = 0;
      *(undefined2 *)((int)param_1 + 0x154) = 0;
      uVar11 = 0;
      iVar7 = 0x60a;
      iVar3 = 0xf;
      do {
        if ((*(int *)(iVar7 + 2) != 0) && (iVar5 < *(int *)(iVar7 + 4))) {
          iVar5 = *(int *)(iVar7 + 4);
          uVar11 = *(undefined2 *)(iVar7 + 6);
        }
        iVar7 = iVar7 + 10;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      *(undefined2 *)((int)param_1 + 0x158) = uVar11;
      *(undefined2 *)((int)param_1 + 0x156) = 1;
      uVar11 = 0x1018;
      FUN_1018_eeee((int)param_1,param_1._2_2_,-0x5f83);
      uVar12 = unaff_SS;
    }
  }
  if (*(int *)((int)param_1 + 0x156) != 0) {
    uVar11 = 0x1010;
    iVar3 = FUN_1010_a360(param_1);
    if (iVar3 == 0) {
      FUN_1010_a1be(param_1);
      *(undefined2 *)((int)param_1 + 0x156) = 0;
      *(undefined2 *)((int)param_1 + 0x15c) = 1;
      uVar11 = 0x1018;
      FUN_1018_ea10(param_1,0xd);
    }
  }
  if (*(int *)((int)param_1 + 0x15c) != 0) {
    uVar11 = 0x1018;
    iVar3 = FUN_1018_e8da(param_1,0xd);
    if (iVar3 == 0) {
      *(undefined2 *)((int)param_1 + 0x15c) = 0;
      FUN_1018_e220((int)param_1,param_1._2_2_,0,9);
      FUN_1018_eba6(param_1,0x1b8,0x280,0,0,0,0,0,0,0,0,0,0,0,*(undefined2 *)0x4a4a,10);
      *(undefined2 *)((int)param_1 + 0x15e) = 1;
      *(undefined2 *)((int)param_1 + 0x160) = 0;
      uVar11 = 0x1018;
      FUN_1018_eeee((int)param_1,param_1._2_2_,-0x5f90);
    }
  }
  if (*(int *)((int)param_1 + 0x15e) != 0) {
    piStack_10 = (int *)((int)param_1 + 0x28c);
    local_c = (int *)CONCAT22(param_1._2_2_,(int *)((int)param_1 + 0x6ec));
    local_12 = (int *)0x5;
    do {
      *local_c = -1;
      iVar3 = 0;
      piVar8 = piStack_10;
      do {
        if ((*(int *)((int)piVar8 + 8) == 7) && (*(int *)((int)piVar8 + 6) != 0)) {
          *local_c = iVar3;
          break;
        }
        piVar8 = (int *)((int)piVar8 + 0x1c);
        iVar3 = iVar3 + 1;
      } while (iVar3 < 8);
      piStack_10 = (int *)((int)piStack_10 + 0xe0);
      local_c = (int *)CONCAT22(local_c._2_2_,(int *)local_c + 1);
      local_12 = (int *)((int)local_12 + -1);
    } while (local_12 != (int *)0x0);
    *(int *)((int)param_1 + 0x160) =
         *(int *)((int)param_1 + 0x160) +
         (*(int *)((char *)s_M6111__MATH___floating_point_err_1048_8b8e + 0x1c) -
         *(int *)((char *)s_M6111__MATH___floating_point_err_1048_8b8e + 0x18));
    uVar11 = 0x1010;
    uVar15 = FUN_1010_0d30(CONCAT22(*(undefined2 *)((int)param_1 + 0x22),
                                    *(undefined2 *)((int)param_1 + 0x20)),*(uint *)0x8cae);
    bVar6 = false;
    local_c._0_2_ = (int *)0x0;
    local_c._2_2_ = (int *)0x8c72;
    piStack_10 = (int *)((int)param_1 + 0x6ec);
    do {
      if (*(int *)CONCAT22(param_1._2_2_,piStack_10) != -1) {
        iVar3 = (*(int *)CONCAT22(param_1._2_2_,piStack_10) + (int)(int *)local_c) * 0x1c +
                (int)param_1;
        if (*(int *)(iVar3 + 0x292) != 0) {
          uVar13 = FUN_1010_0d30(CONCAT22(*(undefined2 *)((int)param_1 + 0x22),
                                          *(undefined2 *)((int)param_1 + 0x20)),
                                 *local_c._2_2_ - *(int *)((int)param_1 + 0x160));
          if ((int)uVar13 < (int)uVar15 - *(int *)(iVar3 + 0x2a6)) {
            ERASEANIMOB(0x1010,*(undefined2 *)(iVar3 + 0x28c));
            uVar11 = 0x1018;
            FUN_1018_ece2();
            *(undefined2 *)(iVar3 + 0x292) = 0;
          }
          else {
            iVar5 = (int)uVar13 - *(int *)(iVar3 + 0x28e);
            MOVEANIMOB(0x1010,0,iVar5);
            uVar11 = 0x1018;
            FUN_1018_ece2();
            *(int *)(iVar3 + 0x28e) = *(int *)(iVar3 + 0x28e) + iVar5;
            bVar6 = true;
          }
        }
      }
      local_c._2_2_ = local_c._2_2_ + 6;
      piStack_10 = piStack_10 + 1;
      local_c._0_2_ = (int *)((int)(int *)local_c + 8);
    } while ((int)(int *)local_c < 0x28);
    uVar12 = unaff_SS;
    if (!bVar6) {
      *(undefined2 *)((int)param_1 + 0x15e) = 0;
      FUN_1018_ef4a((int)param_1,param_1._2_2_,-0x5f90);
      *(undefined2 *)((int)param_1 + 0x162) = 1;
      FUN_1018_ea42(param_1,10);
      FUN_1018_eeee((int)param_1,param_1._2_2_,-0x5f8f);
      if (*(int *)((int)param_1 + 0x70c) == 0xf) {
        iVar3 = 6;
      }
      else {
        iVar3 = 7;
      }
      uVar11 = 0x1018;
      FUN_1018_e220((int)param_1,param_1._2_2_,*(int *)((int)param_1 + 0x70a),iVar3);
    }
  }
  if (*(int *)((int)param_1 + 0x168) != 0) {
    *(int *)((int)param_1 + 0x16a) = *(int *)((int)param_1 + 0x16a) + 1;
    if (*(int *)((int)param_1 + 0x16a) == 8) {
      piStack_10 = (int *)((int)param_1 + 0x28c);
      local_c = (int *)CONCAT22(param_1._2_2_,(int *)((int)param_1 + 0x6ec));
      local_12 = (int *)0x5;
      do {
        *local_c = -1;
        local_8._0_2_ = (int *)0x0;
        piVar8 = piStack_10;
        do {
          if ((*(int *)((int)piVar8 + 8) == 9) && (*(int *)((int)piVar8 + 6) != 0)) {
            *local_c = (int)(int *)local_8;
            break;
          }
          piVar8 = (int *)((int)piVar8 + 0x1c);
          local_8._0_2_ = (int *)((int)(int *)local_8 + 1);
        } while ((int)(int *)local_8 < 8);
        piStack_10 = (int *)((int)piStack_10 + 0xe0);
        local_c = (int *)CONCAT22(local_c._2_2_,(int *)local_c + 1);
        local_12 = (int *)((int)local_12 + -1);
      } while (local_12 != (int *)0x0);
      iVar3 = 0;
      local_8 = (int *)CONCAT22(param_1._2_2_,(int *)((int)param_1 + 0x6ec));
      do {
        if (*local_8 != -1) {
          iVar5 = (*local_8 + iVar3) * 0x1c + (int)param_1;
          if (*(int *)(iVar5 + 0x292) != 0) {
            ERASEANIMOB(uVar11,*(undefined2 *)(iVar5 + 0x28c));
            uVar11 = 0x1018;
            FUN_1018_ece2();
            *(undefined2 *)(iVar5 + 0x292) = 0;
          }
        }
        local_8 = (int *)CONCAT22(local_8._2_2_,(int *)local_8 + 1);
        iVar3 = iVar3 + 8;
        uVar12 = unaff_SS;
      } while (iVar3 < 0x28);
    }
    iVar3 = FUN_1018_e8da(param_1,0xf);
    if ((iVar3 == 0) && (iVar3 = FUN_1018_ef2e((int)param_1,param_1._2_2_,-0x5f8e), iVar3 == 0)) {
      *(undefined2 *)((int)param_1 + 0x168) = 0;
    }
  }
  if (*(int *)((int)param_1 + 0x164) != 0) {
    piStack_10 = (int *)((int)param_1 + 0x28c);
    local_c = (int *)CONCAT22(param_1._2_2_,(int *)((int)param_1 + 0x6ec));
    local_12 = (int *)0x5;
    do {
      *local_c = -1;
      local_8._0_2_ = (int *)0x0;
      piVar8 = piStack_10;
      do {
        if ((*(int *)((int)piVar8 + 8) == 8) && (*(int *)((int)piVar8 + 6) != 0)) {
          *local_c = (int)(int *)local_8;
          break;
        }
        piVar8 = (int *)((int)piVar8 + 0x1c);
        local_8._0_2_ = (int *)((int)(int *)local_8 + 1);
      } while ((int)(int *)local_8 < 8);
      piStack_10 = (int *)((int)piStack_10 + 0xe0);
      local_c = (int *)CONCAT22(local_c._2_2_,(int *)local_c + 1);
      local_12 = (int *)((int)local_12 + -1);
    } while (local_12 != (int *)0x0);
    *(int *)((int)param_1 + 0x166) =
         *(int *)((int)param_1 + 0x166) +
         (*(int *)((char *)s_M6111__MATH___floating_point_err_1048_8b8e + 0x28) -
         *(int *)((char *)s_M6111__MATH___floating_point_err_1048_8b8e + 0x24));
    uVar15 = FUN_1010_0d30(CONCAT22(*(undefined2 *)((int)param_1 + 0x22),
                                    *(undefined2 *)((int)param_1 + 0x20)),*(uint *)0x8ca2);
    local_c._0_2_ = (int *)((int)param_1 + 0x28c);
    piVar8 = (int *)0x8c72;
    bVar6 = false;
    iStack_e = 0;
    local_12 = (int *)((int)param_1 + 0x6ec);
    do {
      if ((*(int *)CONCAT22(param_1._2_2_,local_12) != -1) &&
         (iVar3 = (*(int *)CONCAT22(param_1._2_2_,local_12) + iStack_e) * 0x1c + (int)param_1,
         *(int *)(iVar3 + 0x292) != 0)) {
        uVar13 = FUN_1010_0d30(CONCAT22(*(undefined2 *)((int)param_1 + 0x22),
                                        *(undefined2 *)((int)param_1 + 0x20)),
                               *(int *)((int)param_1 + 0x166) + *piVar8);
        if (*(int *)(iVar3 + 0x2a6) + (int)uVar15 < (int)uVar13) {
          iVar10 = *piVar8 - DAT_1038_8c72;
          iVar5 = 8;
          iVar7 = 7;
          iVar9 = (int)(int *)local_c;
          do {
            iVar4 = iVar7;
            if ((*(int *)(iVar9 + 6) != 0) &&
               (iVar4 = *(int *)(iVar9 + 8), iVar7 < *(int *)(iVar9 + 8))) {
              iVar4 = iVar7;
            }
            iVar9 = iVar9 + 0x1c;
            iVar5 = iVar5 + -1;
            iVar7 = iVar4;
          } while (iVar5 != 0);
          *(int *)(iVar3 + 0x294) = iVar4 + -1;
          uVar13 = FUN_1010_0d30(CONCAT22(*(undefined2 *)((int)param_1 + 0x22),
                                          *(undefined2 *)((int)param_1 + 0x20)),
                                 *(int *)((char *)s_M6100__MATH___floating_point_err_1048_8bc7 +
                                          0x33 + (iVar4 + -1) * 0xc) + iVar10);
          uVar14 = FUN_1010_0da0(CONCAT22(*(undefined2 *)((int)param_1 + 0x22),
                                          *(undefined2 *)((int)param_1 + 0x20)),
                                 *(int *)((char *)s_M6100__MATH___floating_point_err_1048_8bc7 +
                                          0x35 + *(int *)(iVar3 + 0x294) * 0xc));
          iVar7 = (int)uVar13 - *(int *)(iVar3 + 0x28e);
          iVar5 = (int)uVar14 - *(int *)(iVar3 + 0x290);
          MOVEANIMOB(0x1010,iVar5,iVar7);
          FUN_1018_ece2();
          *(int *)(iVar3 + 0x28e) = *(int *)(iVar3 + 0x28e) + iVar7;
          *(int *)(iVar3 + 0x290) = *(int *)(iVar3 + 0x290) + iVar5;
        }
        else {
          iVar5 = (int)uVar13 - *(int *)(iVar3 + 0x28e);
          MOVEANIMOB(0x1010,0,iVar5);
          FUN_1018_ece2();
          *(int *)(iVar3 + 0x28e) = *(int *)(iVar3 + 0x28e) + iVar5;
          bVar6 = true;
        }
      }
      local_c._0_2_ = (int *)((int)(int *)local_c + 0xe0);
      piVar8 = piVar8 + 6;
      local_12 = local_12 + 1;
      iStack_e = iStack_e + 8;
    } while (iStack_e < 0x28);
    uVar12 = unaff_SS;
    if (!bVar6) {
      *(undefined2 *)((int)param_1 + 0x164) = 0;
    }
  }
  if ((((*(int *)((int)param_1 + 0x16c) != 0) && (*(int *)((int)param_1 + 0x154) == 0)) &&
      (*(int *)((int)param_1 + 0x156) == 0)) &&
     (((*(int *)((int)param_1 + 0x15c) == 0 && (*(int *)((int)param_1 + 0x15e) == 0)) &&
      ((*(int *)((int)param_1 + 0x168) == 0 &&
       ((*(int *)((int)param_1 + 0x164) == 0 && (*(int *)((int)param_1 + 0x162) == 0)))))))) {
    if ((*(int *)((int)param_1 + 0x172) == 0) &&
       ((*(int *)((int)param_1 + 0x16c) == *(int *)((int)param_1 + 0x16e) &&
        (*(int *)((int)param_1 + 0x170) != 0)))) {
      FUN_1018_eb6c(param_1,0,
                    *(int *)(*(int *)((int)param_1 + 0x16c) * 0xc + -0x739a) - *(int *)0x8c72,0,5);
    }
    if (*(int *)((int)param_1 + 0x170) == 0) {
      iVar3 = *(int *)((char *)s_M6111__MATH___floating_point_err_1048_8b8e + 0x32) -
              *(int *)((char *)s_M6111__MATH___floating_point_err_1048_8b8e + 0x36);
    }
    else {
      iVar3 = *(int *)((char *)s_M6100__MATH___floating_point_err_1048_8bc7 + 9) -
              *(int *)((char *)s_M6100__MATH___floating_point_err_1048_8bc7 + 5);
    }
    *(int *)((int)param_1 + 0x172) = *(int *)((int)param_1 + 0x172) + iVar3;
    bVar6 = false;
    iVar3 = *(int *)((int)param_1 + 0x16c);
    if (iVar3 <= *(int *)((int)param_1 + 0x16e)) {
      local_c._0_2_ = (int *)(iVar3 * 0xe0 + (int)param_1 + 0x1ac);
      do {
        iVar5 = 8;
        iVar7 = (int)(int *)local_c;
        do {
          if (*(int *)(iVar7 + 6) != 0) {
            iVar9 = *(int *)(iVar7 + 8) * 0xc;
            iVar10 = *(int *)((char *)s_M6100__MATH___floating_point_err_1048_8bc7 + 0x35 + iVar9) +
                     *(int *)((int)param_1 + 0x172);
            if (*(int *)((int)param_1 + 0x170) == 0) {
              iVar4 = *(int *)((char *)s_M6100__MATH___floating_point_err_1048_8bc7 + 0x29 + iVar9);
              if (iVar4 < iVar10) goto LAB_1010_d5ee;
            }
            else {
              iVar4 = *(int *)(iVar9 + -0x73f8);
              if (iVar10 < *(int *)(iVar9 + -0x73f8)) {
LAB_1010_d5ee:
                iVar4 = iVar10;
              }
            }
            uVar15 = FUN_1010_0da0(CONCAT22(*(undefined2 *)((int)param_1 + 0x22),
                                            *(undefined2 *)((int)param_1 + 0x20)),iVar4);
            iVar9 = (int)uVar15 - *(int *)(iVar7 + 4);
            if (iVar9 != 0) {
              MOVEANIMOB(0x1010,iVar9,0);
              FUN_1018_ece2();
              *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + iVar9;
              bVar6 = true;
            }
          }
          iVar7 = iVar7 + 0x1c;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        local_c._0_2_ = (int *)((int)(int *)local_c + 0xe0);
        iVar3 = iVar3 + 1;
      } while (iVar3 <= *(int *)((int)param_1 + 0x16e));
    }
    if (!bVar6) {
      iVar3 = *(int *)((int)param_1 + 0x16c);
      if (iVar3 <= *(int *)((int)param_1 + 0x16e)) {
        local_c._0_2_ = (int *)(iVar3 * 0xe0 + (int)param_1 + 0x1ac);
        do {
          local_8._0_2_ = (int *)0x8;
          iVar5 = (int)(int *)local_c;
          do {
            if (*(int *)(iVar5 + 6) != 0) {
              if (*(int *)((int)param_1 + 0x170) == 0) {
                *(int *)(iVar5 + 8) = *(int *)(iVar5 + 8) + -1;
              }
              else {
                *(int *)(iVar5 + 8) = *(int *)(iVar5 + 8) + 1;
              }
            }
            iVar5 = iVar5 + 0x1c;
            local_8._0_2_ = (int *)((int)(int *)local_8 + -1);
          } while ((int *)local_8 != (int *)0x0);
          local_c._0_2_ = (int *)((int)(int *)local_c + 0xe0);
          iVar3 = iVar3 + 1;
        } while (iVar3 <= *(int *)((int)param_1 + 0x16e));
      }
      *(undefined2 *)((int)param_1 + 0x16c) = 0;
      FUN_1018_ef4a((int)param_1,param_1._2_2_,-0x5f8f);
    }
  }
  *(undefined2 *)((int)param_1 + 0x162) = 0;
  FUN_1020_081a(param_1);
  return;
}


