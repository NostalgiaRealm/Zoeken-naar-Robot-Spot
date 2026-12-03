
/* ==== FUN_1018_6ee8 @ 1018:6ee8 ==== 
 * signature: undefined2 __stdcall16far FUN_1018_6ee8(undefined4 param_1, int * param_2)
 * body: 1018:6ee8-1018:6f2c;1018:6f2e-1018:6fa6;1018:6fa8-1018:6fea;1018:6fec-1018:7036;1018:7038-1018:7072;1018:7074-1018:708e;1018:7090-1018:716e;1018:7170-1018:71b0;1018:71b2-1018:71c6;1018:71c8-1018:7210;1018:7212-1018:7274;1018:7276-1018:7354;1018:7356-1018:745e;1018:7460-1018:7496;1018:7498-1018:7548;1018:754a-1018:7735;1018:7738-1018:7928
 */

undefined2 __stdcall16far FUN_1018_6ee8(undefined4 param_1,int *param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 *unaff_SS;
  bool bVar15;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  int local_10;
  undefined2 local_e;
  int local_c;
  int local_a;
  int local_8;
  uint local_6;
  int *local_4;
  
  iVar9 = *(int *)(*param_2 * 0x16 + 0x108e) * 0x44;
  local_10 = *(int *)(iVar9 + 0x51f6);
  uVar14 = *(undefined2 *)(iVar9 + 0x51f8);
  local_c = *(int *)(iVar9 + 0x5212);
  if (local_c < 0) {
    local_c = 0;
  }
  local_4 = (int *)(uint)(*(int *)((int)param_1 + 0x79e) == *param_2);
  *(undefined2 *)((int)param_1 + 0x7b8) = 1;
  local_e = uVar14;
  if (*(int *)(*param_2 * 0x16 + 0x1090) == 0) {
    if (*(int *)((int)param_1 + 0x166) - *(int *)((int)param_1 + 0x164) == 1) {
      if (*(int *)((int)param_1 + 0x7f6) == 0) {
        iVar9 = local_c * 0xc + local_10;
        iVar4 = FUN_1018_c3f6((int)param_1,param_1._2_2_,0,CONCAT22(uVar14,iVar9));
        iVar4 = iVar4 / 2 + *(int *)((int)param_1 + 0x766);
        iVar9 = FUN_1018_c39c((int)param_1,param_1._2_2_,0,CONCAT22(uVar14,iVar9));
        FUN_1018_a7a4(&local_6,unaff_SS,-(iVar9 - *(int *)((int)param_1 + 0x768)),iVar4);
        local_1c = *(undefined2 *)0x6e5a;
        local_1a = *(undefined2 *)0x6e5c;
        local_18 = *(undefined2 *)0x6e5e;
        local_16 = *(undefined2 *)0x6e60;
        iVar9 = PTINRECT(0x1018,local_6,local_4,&local_1c);
      }
      else {
        iVar9 = 0;
      }
      if (iVar9 != 0) {
        *(undefined2 *)((int)param_1 + 0x7f6) = 1;
        FUN_1018_c110(param_1,*(int *)(*(int *)((int)param_1 + 0x79e) * 0x16 + 0x108e));
        POSTMESSAGE(0x1018,0,0,0x800c,0x111);
        return 0;
      }
    }
    else if (*(int *)((int)param_1 + 0x768) <
             *(int *)((uint)(*(int *)((int)param_1 + 0x166) - *(int *)((int)param_1 + 0x164) == 1) *
                      0x6c + 0x6c4c)) {
      *(int *)((int)param_1 + 0x164) = *(int *)((int)param_1 + 0x164) + 1;
      FUN_1018_6d0a((int)param_1,param_1._2_2_);
      *param_2 = 4;
      return 0;
    }
    if (*(int *)((int)param_1 + 0x7a2) == 0) {
      iVar9 = FUN_1018_c3f6((int)param_1,param_1._2_2_,0,CONCAT22(local_e,local_c * 0xc + local_10))
      ;
      iVar9 = iVar9 / 2;
      uVar11 = *(uint *)((int)param_1 + 0x76a);
      iVar4 = (*(int *)((int)param_1 + 0x7ae) - *(int *)((int)param_1 + 0x766)) - iVar9;
      uVar10 = (int)uVar11 >> 0xf;
      if (iVar9 < iVar4) {
        iVar4 = iVar4 + 0x28;
LAB_1018_721e:
        iVar9 = iVar4 / 0x28 - ((int)(uVar11 + (uVar10 & 3)) >> 2);
      }
      else {
        if (-iVar4 != iVar9 && iVar4 <= -iVar9) {
          iVar4 = iVar4 + -0x28;
          goto LAB_1018_721e;
        }
        iVar4 = (uVar11 ^ uVar10) - uVar10;
        iVar9 = 4;
        if ((0 < iVar4) && (iVar4 < 4)) {
          iVar9 = iVar4;
        }
        iVar9 = -((int)uVar11 / iVar9);
      }
      *(int *)((int)param_1 + 0x76e) = iVar9;
    }
    else {
      *(undefined2 *)((int)param_1 + 0x76e) = 0;
    }
    if ((*(int *)((int)param_1 + 0x7a2) == 0) && ((*param_2 == 7 || (*param_2 == 0xd)))) {
      *(undefined2 *)((int)param_1 + 0x770) = 0xffff;
    }
    else {
      *(undefined2 *)((int)param_1 + 0x770) = 1;
    }
    local_6 = *(uint *)((int)param_1 + 0x76e);
    local_4 = (int *)*(int *)((int)param_1 + 0x770);
    *(int *)((int)param_1 + 0x76a) = *(int *)((int)param_1 + 0x76a) + local_6;
    *(int *)((int)param_1 + 0x76c) = *(int *)((int)param_1 + 0x76c) + (int)local_4;
    *(int *)((int)param_1 + 0x766) = *(int *)((int)param_1 + 0x766) + *(int *)((int)param_1 + 0x76a)
    ;
    *(int *)((int)param_1 + 0x768) = *(int *)((int)param_1 + 0x768) + *(int *)((int)param_1 + 0x76c)
    ;
    if ((*(int *)((int)param_1 + 0x7a0) != 0) &&
       (iVar9 = *(int *)((int)param_1 + 0x766),
       FUN_1018_6862((int)param_1,param_1._2_2_,local_c * 0xc + local_10,local_e),
       *(int *)((int)param_1 + 0x766) != iVar9)) {
      *(undefined2 *)((int)param_1 + 0x76a) = 0;
    }
    uVar14 = local_e;
    if (*(int *)((int)param_1 + 0x766) < *(int *)0x6c4a / 2) {
      *(int *)((int)param_1 + 0x766) = *(int *)0x6c4a / 2;
      *(undefined2 *)((int)param_1 + 0x76a) = 0;
    }
    if (*(int *)0x6cae < *(int *)((int)param_1 + 0x766)) {
      *(int *)((int)param_1 + 0x766) = *(int *)0x6cae;
      *(undefined2 *)((int)param_1 + 0x76a) = 0;
    }
    if (*(int *)((int)param_1 + 0x166) - *(int *)((int)param_1 + 0x164) == 1) {
      iVar9 = 8;
    }
    else {
      iVar9 = 2;
    }
    if (*(int *)((int)param_1 + 0x768) < *(int *)0x6c4c / iVar9) {
      *(int *)((int)param_1 + 0x768) = *(int *)0x6c4c / iVar9;
      *(undefined2 *)((int)param_1 + 0x76c) = 0;
    }
    if (*(int *)0x6d24 < *(int *)((int)param_1 + 0x768)) {
      *(int *)((int)param_1 + 0x768) = *(int *)0x6d24;
      *(undefined2 *)((int)param_1 + 0x76c) = 1;
    }
    iVar9 = local_c * 0xc + local_10;
    iVar4 = FUN_1018_67a2(param_1,iVar9,local_e);
    if (iVar4 == 0) {
      return 0;
    }
    iVar4 = FUN_1018_696e(param_1,iVar9,uVar14);
    if (iVar4 == 0) {
      local_6 = *(uint *)((int)param_1 + 0x768);
      iVar4 = FUN_1018_c39c((int)param_1,param_1._2_2_,0,CONCAT22(uVar14,iVar9));
      local_8 = -(iVar4 - local_6);
      bVar15 = *(int *)((int)param_1 + 0x166) - *(int *)((int)param_1 + 0x164) == 1;
      uVar11 = (uint)bVar15;
      puVar3 = (undefined2 *)&DAT_1048_1048;
      if (bVar15 < 3) {
        local_4 = (int *)(uVar11 * 0x6c + 0x6c4c);
        piVar8 = local_4;
        do {
          if ((local_8 <= *piVar8) && (*piVar8 <= (int)local_6)) {
            *(uint *)((int)param_1 + 0x764) = uVar11;
            bVar15 = true;
            goto LAB_1018_74d0;
          }
          uVar11 = uVar11 + 1;
          piVar8 = piVar8 + 0x36;
          puVar3 = unaff_SS;
        } while (piVar8 < (int *)0x6d25);
      }
      unaff_SS = puVar3;
      bVar15 = false;
LAB_1018_74d0:
      if (!bVar15) {
        return 0;
      }
      if (((*(int *)((int)param_1 + 0x7a6) < *(int *)((int)param_1 + 0x79a)) &&
          (*(int *)((int)param_1 + 0x79a) < *(int *)((int)param_1 + 0x7aa))) ||
         ((*(int *)((int)param_1 + 0x7aa) < *(int *)((int)param_1 + 0x79a) &&
          (*(int *)((int)param_1 + 0x79a) < *(int *)((int)param_1 + 0x7a6))))) {
        *(undefined2 *)((int)param_1 + 0x804) = 0xffff;
        if (*(int *)((int)param_1 + *(int *)((int)param_1 + 0x764) * 2 + 0x16c) != 0) {
          return 0;
        }
        if (*(int *)((int)param_1 + 0x170) == 500) {
          FUN_1018_c56c((int)param_1,param_1._2_2_,-0x5fc7);
          *(int *)((int)param_1 + 0x168) = *(int *)((int)param_1 + 0x168) + 1;
        }
        else {
          *(int *)((int)param_1 + 0x16a) = *(int *)((int)param_1 + 0x16a) + 1;
        }
        uVar10 = *(uint *)((int)param_1 + 0x170);
        puVar1 = (uint *)((int)param_1 + 0x50);
        uVar11 = *puVar1;
        *puVar1 = *puVar1 + uVar10;
        *(int *)((int)param_1 + 0x52) =
             *(int *)((int)param_1 + 0x52) + ((int)uVar10 >> 0xf) + (uint)CARRY2(uVar11,uVar10);
        FUN_1018_c4f0((int)param_1,param_1._2_2_,*(undefined2 *)((int)param_1 + 0x50),
                      *(undefined2 *)((int)param_1 + 0x52));
        *(undefined2 *)((int)param_1 + *(int *)((int)param_1 + 0x764) * 2 + 0x16c) = 1;
        *(undefined2 *)((int)param_1 + 0x170) = 500;
        return 0;
      }
      if (*(int *)((int)param_1 + 0x76c) < 0) {
        if (*(int *)((int)param_1 + 0x7b6) == 0) {
          iVar4 = *(int *)((*(int *)((int)param_1 + 0x7ac) - *(int *)((int)param_1 + 0x7a8)) * 2 +
                          0x1018);
          *(int *)((int)param_1 + 0x7b6) = iVar4;
          iVar12 = (*(int *)((int)param_1 + 0x764) * 9 + *(int *)((int)param_1 + 0x7a8)) * 0xc;
          uVar2 = *(undefined4 *)(*(int *)((int)param_1 + 0x7b6) * 0x44 + 0x51f6);
          uVar13 = (undefined2)((ulong)uVar2 >> 0x10);
          iVar5 = (int)uVar2;
          FUN_1018_c224(param_1,0x1b8,0x280,0,0,0,0,0,0,0,0,0,
                        *(int *)(iVar12 + 0x6c4c) - *(int *)(iVar5 + 4),
                        *(int *)(iVar12 + 0x6c4e) - *(int *)(iVar5 + 2),0,iVar4);
        }
        *(undefined2 *)((int)param_1 + 0x7b8) = 0;
        iVar4 = FUN_1018_bf58(param_1,0);
        if (iVar4 == 0) {
          iVar5 = FUN_1018_c39c((int)param_1,param_1._2_2_,0,CONCAT22(uVar14,iVar9));
          iVar4 = *(int *)((int)param_1 + 0x768);
          iVar6 = FUN_1018_c3f6((int)param_1,param_1._2_2_,0,CONCAT22(uVar14,iVar9));
          iVar12 = *(int *)((int)param_1 + 0x766);
          iVar7 = FUN_1018_c3f6((int)param_1,param_1._2_2_,0,0x10387ca4);
          local_6 = (iVar6 / 2 + iVar12) - iVar7 / 2;
          iVar12 = FUN_1018_c39c((int)param_1,param_1._2_2_,0,0x10387ca4);
          local_6 = local_6 - *(int *)0x7ca6;
          local_4 = (int *)(((iVar4 - iVar5) - iVar12 / 2) - *(int *)0x7ca8);
          FUN_1018_c1ea(param_1,local_4,local_6,0,0);
          *(undefined2 *)((int)param_1 + 0x7b4) = 1;
        }
        if ((*(int *)((int)param_1 + 0x7a8) == *(int *)((int)param_1 + 0x804)) &&
           (*(int *)((int)param_1 + 0x764) == *(int *)((int)param_1 + 0x806))) {
          *(undefined2 *)((int)param_1 + 0x7fa) = (int)(4000 / (long)*(int *)((int)param_1 + 0x4c));
          FUN_1000_388e((int *)((int)param_1 + 0x7fc),param_1._2_2_,(char *)0x1944,0x1010);
          FUN_1018_c67e((int)param_1,param_1._2_2_);
        }
        else {
          *(undefined2 *)((int)param_1 + 0x804) = *(undefined2 *)((int)param_1 + 0x7a8);
          *(undefined2 *)((int)param_1 + 0x806) = *(undefined2 *)((int)param_1 + 0x764);
          *(undefined2 *)((int)param_1 + 0x808) = *(undefined2 *)((int)param_1 + 0x7a6);
          *(undefined2 *)((int)param_1 + 0x80a) = *(undefined2 *)((int)param_1 + 0x7aa);
        }
        iVar4 = *(int *)((int)param_1 + 0x170) + -100;
        if (iVar4 < 100) {
          iVar4 = 100;
        }
        *(int *)((int)param_1 + 0x170) = iVar4;
        *(undefined2 *)((int)param_1 + 0x7a2) = 1;
        *(int *)((int)param_1 + 0x768) = *(int *)((int)param_1 + 0x768) + 1;
        do {
          local_8 = *(int *)((int)param_1 + 0x768);
          iVar4 = FUN_1018_c39c((int)param_1,param_1._2_2_,0,CONCAT22(uVar14,iVar9));
          local_a = -(iVar4 - local_8);
          bVar15 = *(int *)((int)param_1 + 0x166) - *(int *)((int)param_1 + 0x164) == 1;
          uVar11 = (uint)bVar15;
          if (bVar15 < 3) {
            local_4 = (int *)(uVar11 * 0x6c + 0x6c4c);
            piVar8 = local_4;
            uVar10 = uVar11;
            do {
              local_6 = uVar11;
              if ((local_a <= *piVar8) && (*piVar8 <= local_8)) {
                *(uint *)((int)param_1 + 0x764) = uVar10;
                bVar15 = true;
                goto LAB_1018_77f9;
              }
              uVar10 = uVar10 + 1;
              piVar8 = piVar8 + 0x36;
            } while (piVar8 < (int *)0x6d25);
          }
          bVar15 = false;
LAB_1018_77f9:
          if (!bVar15) {
            *(undefined2 *)((int)param_1 + 0x76c) = 10;
            *(undefined2 *)((int)param_1 + 0x76a) = 0;
            *param_2 = 1;
            return 0;
          }
          *(int *)((int)param_1 + 0x768) = *(int *)((int)param_1 + 0x768) + 1;
        } while( true );
      }
      if (*(int *)((int)param_1 + 0x76c) < 1) {
        return 0;
      }
      if (*(int *)((int)param_1 + 0x7b6) == 0) {
        iVar9 = *(int *)((*(int *)((int)param_1 + 0x7ac) - *(int *)((int)param_1 + 0x7a8)) * 2 +
                        0x1018);
        *(int *)((int)param_1 + 0x7b6) = iVar9;
        iVar4 = (*(int *)((int)param_1 + 0x764) * 9 + *(int *)((int)param_1 + 0x7a8)) * 0xc;
        uVar2 = *(undefined4 *)(*(int *)((int)param_1 + 0x7b6) * 0x44 + 0x51f6);
        uVar14 = (undefined2)((ulong)uVar2 >> 0x10);
        iVar12 = (int)uVar2;
        FUN_1018_c224(param_1,0x1b8,0x280,0,0,0,0,0,0,0,0,0,
                      *(int *)(iVar4 + 0x6c4c) - *(int *)(iVar12 + 4),
                      *(int *)(iVar4 + 0x6c4e) - *(int *)(iVar12 + 2),0,iVar9);
      }
      *(undefined2 *)((int)param_1 + 0x7b8) = 0;
      *(undefined2 *)((int)param_1 + 0x7a0) = 0;
      if (*param_2 == 1) {
        *(undefined2 *)((int)param_1 + 0x7a2) = 0;
        *param_2 = 6;
      }
      *(undefined2 *)((int)param_1 + 0x768) =
           *(undefined2 *)(*(int *)((int)param_1 + 0x764) * 0x6c + 0x6c4c);
      *(undefined2 *)((int)param_1 + 0x76a) = 0;
LAB_1018_791a:
      *(undefined2 *)((int)param_1 + 0x76c) = 0;
      return 0;
    }
    *(undefined2 *)((int)param_1 + 0x7a0) = 0;
    if (*(int *)((int)param_1 + 0x76c) < 0) {
      *(int *)((int)param_1 + 0x768) = *(int *)((int)param_1 + 0x768) + 1;
      iVar4 = FUN_1018_67a2(param_1,iVar9,uVar14);
      while (iVar4 != 0) {
        *(int *)((int)param_1 + 0x768) = *(int *)((int)param_1 + 0x768) + 1;
        iVar4 = FUN_1018_67a2(param_1,iVar9,uVar14);
      }
      goto LAB_1018_791a;
    }
    if (*(int *)((int)param_1 + 0x76c) < 1) {
      return 0;
    }
    *(undefined2 *)((int)param_1 + 0x768) =
         *(undefined2 *)(*(int *)((int)param_1 + 0x764) * 0x6c + 0x6c4c);
    *(undefined2 *)((int)param_1 + 0x76c) = 0;
    iVar9 = *(int *)(*param_2 * 0x16 + 0x1094);
LAB_1018_7031:
    *param_2 = iVar9;
  }
  else {
    *(undefined2 *)((int)param_1 + 0x7a2) = 0;
    local_14 = 0;
    local_12 = 0;
    *(undefined2 *)((int)param_1 + 0x76e) = 0;
    *(undefined2 *)((int)param_1 + 0x770) = 0;
    *(undefined2 *)((int)param_1 + 0x76a) = 0;
    *(undefined2 *)((int)param_1 + 0x76c) = 0;
    if (local_4 == (int *)0x0) {
      *(undefined2 *)((int)param_1 + 0x768) =
           *(undefined2 *)(*(int *)((int)param_1 + 0x764) * 0x6c + 0x6c4c);
LAB_1018_6fc2:
      uVar14 = local_e;
      if (*param_2 != 0) {
        iVar9 = local_c * 0xc + local_10;
        iVar4 = FUN_1018_696e(param_1,iVar9,local_e);
        if (iVar4 != 0) {
          if (*(int *)(*(int *)((int)param_1 + 0x79e) * 0x16 + 0x1090) != 0) {
            return 0;
          }
          if (*(int *)((int)param_1 + 0x166) - *(int *)((int)param_1 + 0x164) == 1) {
            return 0;
          }
          if ((uint)(*(int *)((int)param_1 + 0x166) - *(int *)((int)param_1 + 0x164) == 1) !=
              *(uint *)((int)param_1 + 0x764)) {
            return 0;
          }
          *(int *)((int)param_1 + 0x164) = *(int *)((int)param_1 + 0x164) + 1;
          FUN_1018_6d0a((int)param_1,param_1._2_2_);
          return 0;
        }
        FUN_1018_6862((int)param_1,param_1._2_2_,iVar9,uVar14);
        iVar9 = *(int *)(*param_2 * 0x16 + 0x1096);
        goto LAB_1018_7031;
      }
      if ((local_4 == (int *)0x0) || (iVar9 = FUN_1018_bf58(param_1,0x8b), iVar9 != 0)) {
        return 0;
      }
    }
    else if ((*(int *)(*param_2 * 0x16 + 0x1092) == 0) ||
            (iVar9 = FUN_1018_bf58(param_1,*(int *)(*param_2 * 0x16 + 0x108e)), iVar9 != 0))
    goto LAB_1018_6fc2;
    *param_2 = 4;
  }
  return 1;
}


