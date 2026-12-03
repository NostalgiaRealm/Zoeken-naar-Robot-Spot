
/* ==== FUN_1018_12a6 @ 1018:12a6 ==== 
 * signature: undefined2 __stdcall16far FUN_1018_12a6(undefined4 param_1, int * param_2)
 * body: 1018:12a6-1018:1356;1018:1358-1018:1390;1018:1392-1018:151c;1018:151e-1018:15a6;1018:15a8-1018:1644;1018:1646-1018:1674;1018:1676-1018:16f2;1018:16f4-1018:16f8;1018:16fa-1018:1776;1018:1778-1018:17b6;1018:17b8-1018:1936;1018:1938-1018:1941
 */

undefined2 __stdcall16far FUN_1018_12a6(undefined4 param_1,int *param_2)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined2 *unaff_SS;
  undefined2 *puVar10;
  bool bVar11;
  long lVar12;
  
  iVar8 = *(int *)(*param_2 * 0x16 + 0x9aa) * 0x44;
  iVar6 = *(int *)(iVar8 + 0x3452);
  if (iVar6 < 0) {
    iVar6 = 0;
  }
  bVar11 = *(int *)((int)param_1 + 0x32e) == *param_2;
  if (*(int *)(*param_2 * 0x16 + 0x9ac) == 0) {
    if ((*(int *)((int)param_1 + 0x172) == 0) ||
       ((*(int *)0x95ec - *(int *)((int)param_1 + 0x31e)) + *(int *)0x6f44 != *(int *)0x6f40)) {
      iVar9 = 0;
      puVar10 = (undefined2 *)&DAT_1048_1048;
    }
    else {
      iVar4 = (*(int *)0x6f42 - *(int *)0x6f3e) / 2 + *(int *)((int)param_1 + 0x31c);
      piVar3 = (int *)0x9572;
      iVar9 = 0;
      do {
        puVar10 = unaff_SS;
        if ((*piVar3 <= iVar4) && (iVar4 <= piVar3[2])) {
          if (*(int *)((int)param_1 + 0x1ca) == iVar9) {
            iVar9 = 1;
          }
          else {
            iVar9 = 2;
          }
          goto LAB_1018_140b;
        }
        iVar9 = iVar9 + 1;
        piVar3 = piVar3 + 6;
      } while (piVar3 < (int *)0x95a2);
      iVar9 = 0;
    }
LAB_1018_140b:
    if (iVar9 == 0) {
      if (*(int *)((int)param_1 + 0x330) == 0) {
        if (*(int *)((int)param_1 + 0x172) != 0) {
          if ((*(int *)0x9550 - *(int *)0x6f40) + *(int *)0x6f44 < *(int *)((int)param_1 + 0x31e)) {
            iVar9 = 0;
          }
          else {
            iVar4 = (*(int *)0x6f42 - *(int *)0x6f3e) / 2 + *(int *)((int)param_1 + 0x31c);
            piVar3 = (int *)0x9572;
            iVar9 = 0;
            do {
              if ((*piVar3 <= iVar4) && (iVar4 <= piVar3[2])) {
                if (*(int *)((int)param_1 + 0x1ca) == iVar9) {
                  iVar9 = 1;
                }
                else {
                  iVar9 = 2;
                }
                goto LAB_1018_16c4;
              }
              iVar9 = iVar9 + 1;
              piVar3 = piVar3 + 6;
            } while (piVar3 < (int *)0x95a2);
            iVar9 = 0;
          }
LAB_1018_16c4:
          if (iVar9 != 0) {
            *(undefined2 *)((int)param_1 + 0x324) = 0;
            *(undefined2 *)((int)param_1 + 0x326) = 0xffff;
            goto LAB_1018_17c2;
          }
        }
        iVar6 = FUN_1018_c3f6((int)param_1,param_1._2_2_,0,
                              CONCAT22(*(undefined2 *)(iVar8 + 0x3438),
                                       iVar6 * 0xc + *(int *)(iVar8 + 0x3436)));
        iVar6 = iVar6 / 2;
        uVar2 = *(uint *)((int)param_1 + 800);
        iVar8 = (*(int *)((int)param_1 + 0x328) - *(int *)((int)param_1 + 0x31c)) - iVar6;
        uVar7 = (int)uVar2 >> 0xf;
        if (iVar6 < iVar8) {
          iVar8 = iVar8 + 0x28;
LAB_1018_175b:
          iVar6 = iVar8 / 0x28 - ((int)(uVar2 + (uVar7 & 3)) >> 2);
        }
        else {
          if (-iVar8 != iVar6 && iVar8 <= -iVar6) {
            iVar8 = iVar8 + -0x28;
            goto LAB_1018_175b;
          }
          iVar8 = (uVar2 ^ uVar7) - uVar7;
          iVar6 = 4;
          if ((0 < iVar8) && (iVar8 < 4)) {
            iVar6 = iVar8;
          }
          iVar6 = -((int)uVar2 / iVar6);
        }
        *(int *)((int)param_1 + 0x324) = iVar6;
        if ((*param_2 == 7) || (*param_2 == 0xd)) {
          *(undefined2 *)((int)param_1 + 0x326) = 0xffff;
        }
        else {
          *(undefined2 *)((int)param_1 + 0x326) = 1;
        }
      }
      else {
        *(undefined2 *)((int)param_1 + 0x324) = 0;
        *(undefined2 *)((int)param_1 + 0x326) = 1;
      }
LAB_1018_17c2:
      iVar6 = *(int *)((int)param_1 + 0x326);
      *(int *)((int)param_1 + 800) = *(int *)((int)param_1 + 800) + *(int *)((int)param_1 + 0x324);
      *(int *)((int)param_1 + 0x322) = *(int *)((int)param_1 + 0x322) + iVar6;
      *(int *)((int)param_1 + 0x31c) = *(int *)((int)param_1 + 0x31c) + *(int *)((int)param_1 + 800)
      ;
      *(int *)((int)param_1 + 0x31e) =
           *(int *)((int)param_1 + 0x31e) + *(int *)((int)param_1 + 0x322);
      if (*(int *)((int)param_1 + 0x332) == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = (DAT_1038_6f3e - DAT_1038_6f42) * 10;
      }
      if (*(int *)((int)param_1 + 0x31c) < iVar6) {
        *(int *)((int)param_1 + 0x31c) = iVar6;
        *(undefined2 *)((int)param_1 + 800) = 0;
      }
      iVar6 = ((DAT_1038_6f3e - DAT_1038_6f42) + 0x140) * 2;
      if (iVar6 < *(int *)((int)param_1 + 0x31c)) {
        *(int *)((int)param_1 + 0x31c) = iVar6;
        *(undefined2 *)((int)param_1 + 800) = 0;
      }
      if (*(int *)((int)param_1 + 0x172) == 0) {
LAB_1018_1856:
        iVar8 = DAT_1038_9550;
      }
      else {
        iVar8 = (DAT_1038_6f42 - DAT_1038_6f3e) / 2 + *(int *)((int)param_1 + 0x31c);
        piVar3 = (int *)0x9572;
        iVar6 = 0;
        do {
          if ((*piVar3 <= iVar8) && (iVar8 <= piVar3[2])) {
            if (*(int *)((int)param_1 + 0x1ca) == iVar6) {
              iVar6 = 1;
            }
            else {
              iVar6 = 2;
            }
            goto LAB_1018_190d;
          }
          iVar6 = iVar6 + 1;
          piVar3 = piVar3 + 6;
        } while (piVar3 < (int *)0x95a2);
        iVar6 = 0;
LAB_1018_190d:
        iVar8 = DAT_1038_95ec;
        if (iVar6 == 0) goto LAB_1018_1856;
      }
      iVar6 = (iVar8 - DAT_1038_6f40) + DAT_1038_6f44;
      if (*(int *)((int)param_1 + 0x31e) < iVar6) {
        *(int *)((int)param_1 + 0x31e) = iVar6;
        *(undefined2 *)((int)param_1 + 0x322) = 0;
      }
      if (DAT_1038_9554 < *(int *)((int)param_1 + 0x31e)) {
        *(int *)((int)param_1 + 0x31e) = DAT_1038_9554;
        *(undefined2 *)((int)param_1 + 0x322) = 0;
      }
      if (DAT_1038_9554 <= *(int *)((int)param_1 + 0x31e)) {
        *(int *)((int)param_1 + 0x31e) = DAT_1038_9554;
        *(undefined2 *)((int)param_1 + 0x322) = 0;
        *param_2 = *(int *)(*param_2 * 0x16 + 0x9b0);
        goto LAB_1018_1351;
      }
    }
    else {
      FUN_1018_c56c((int)param_1,param_1._2_2_,-0x5f97);
      if (iVar9 == 1) {
        *(int *)((int)param_1 + 0x1c2) = *(int *)((int)param_1 + 0x1c2) + 1;
        iVar6 = *(int *)((int)param_1 + 0x50);
        puVar1 = (uint *)((int)param_1 + 0x50);
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + 200;
        *(int *)((int)param_1 + 0x52) = *(int *)((int)param_1 + 0x52) + (uint)(0xff37 < uVar2);
        FUN_1018_c4f0((int)param_1,param_1._2_2_,*(undefined2 *)((int)param_1 + 0x50),
                      *(undefined2 *)((int)param_1 + 0x52));
        lVar12 = FUN_1008_ac26(*(uint *)((int)param_1 + 0x50),*(uint *)((int)param_1 + 0x52),1000,0)
        ;
        if (lVar12 != iVar6 / 1000) {
          iVar6 = *(int *)((int)param_1 + 0x1ba) + -1;
          if (iVar6 < 0) {
            iVar6 = 0;
          }
          *(int *)((int)param_1 + 0x1ba) = iVar6;
          *(int *)((int)param_1 + 0x60) = iVar6;
          FUN_1018_c52c((int)param_1,param_1._2_2_,(undefined2 *)((int)param_1 + 0x56),param_1._2_2_
                       );
          FUN_1018_c67e((int)param_1,param_1._2_2_);
        }
        if (*(int *)((int)param_1 + 0x224) != 0) {
          *(undefined2 *)(*(int *)((int)param_1 + 0x22a) * 8 + (int)param_1 + 0x224) = 1;
        }
        FUN_1018_e6f6(*(int *)((int)param_1 + 0x1c),*(undefined2 *)((int)param_1 + 0x1e),1,
                      *(int *)((int)param_1 + 0x18c));
        if (*(int *)((int)param_1 + 0x224) == 0) {
          *(int *)((int)param_1 + 0x1c4) = *(int *)((int)param_1 + 0x1c4) + 1;
        }
        *(int *)((int)param_1 + 0x1c6) = *(int *)((int)param_1 + 0x1c6) + 1;
        if ((-(uint)(*(int *)((int)param_1 + 0xa0) == 0) & 0xfffb) + 0xb ==
            *(int *)((int)param_1 + 0x1ba)) {
          FUN_1000_09b0((int)param_1,param_1._2_2_,0);
        }
        else {
          if (*(int *)((int)param_1 + 0x1c6) != 5) {
            if (*(int *)((int)param_1 + 0x224) == 0) {
              bVar11 = false;
            }
            else {
              iVar6 = *(int *)((int)param_1 + 0x22a);
              if (iVar6 < *(int *)((int)param_1 + 0x228)) {
                piVar3 = (int *)(iVar6 * 8 + (int)param_1 + 0x22c);
                do {
                  if (*piVar3 == 0) break;
                  piVar3 = piVar3 + 4;
                  iVar6 = iVar6 + 1;
                } while (iVar6 < *(int *)((int)param_1 + 0x228));
              }
              if (*(int *)((int)param_1 + 0x228) == iVar6) {
                bVar11 = true;
              }
              else {
                bVar11 = false;
              }
            }
            if (!bVar11) {
              FUN_1018_c110(param_1,0x21);
              FUN_1018_b89e((int)param_1,param_1._2_2_,0,0x26);
              *(undefined2 *)((int)param_1 + 0x174) = 0;
              *(int *)((int)param_1 + 0x17c) =
                   (((*(int *)(*(int *)((int)param_1 + 0x1be) * 2 + 0xb6c) * 1000) /
                    *(int *)((int)param_1 + 0x4c)) * 2) / 0x2d;
              *(undefined2 *)((int)param_1 + 0x17e) = 0;
              *(undefined2 *)((int)param_1 + 0x17a) = 1;
              FUN_1018_07a4((int)param_1,param_1._2_2_);
              goto LAB_1018_1537;
            }
          }
          FUN_1010_ec16(param_1);
        }
LAB_1018_1537:
        if ((*(int *)((int)param_1 + 0x146) == 0) && (*(int *)((int)param_1 + 0x346) == 0)) {
          FUN_1018_c08e(param_1,0x25);
        }
      }
      else {
        FUN_1018_2052(param_1);
      }
      *param_2 = *(int *)((int)param_1 + 0x32e);
    }
LAB_1018_1938:
    uVar5 = 0;
  }
  else {
    *(undefined2 *)((int)param_1 + 0x330) = 0;
    *(undefined2 *)((int)param_1 + 0x332) = 0;
    *(undefined2 *)((int)param_1 + 0x324) = 0;
    *(undefined2 *)((int)param_1 + 0x326) = 0;
    *(undefined2 *)((int)param_1 + 800) = 0;
    *(undefined2 *)((int)param_1 + 0x322) = 0;
    if (bVar11) {
      if ((*(int *)(*param_2 * 0x16 + 0x9ae) == 0) ||
         (iVar6 = FUN_1018_bf58(param_1,*(int *)(*param_2 * 0x16 + 0x9aa)), iVar6 != 0))
      goto LAB_1018_1368;
    }
    else {
      *(undefined2 *)((int)param_1 + 0x31e) = *(undefined2 *)0x9554;
LAB_1018_1368:
      if (((*param_2 != 0) || (!bVar11)) || (iVar6 = FUN_1018_bf58(param_1,0x27), iVar6 != 0))
      goto LAB_1018_1938;
    }
    *param_2 = 4;
LAB_1018_1351:
    uVar5 = 1;
  }
  return uVar5;
}


