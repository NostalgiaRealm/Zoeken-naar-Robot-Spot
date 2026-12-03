
/* ==== FUN_1018_986a @ 1018:986a ==== 
 * signature: undefined2 __stdcall16far FUN_1018_986a(undefined4 param_1, int * param_2)
 * body: 1018:986a-1018:98ae;1018:98b0-1018:9928;1018:992a-1018:996c;1018:996e-1018:99b8;1018:99ba-1018:99f4;1018:99f6-1018:9a10;1018:9a12-1018:9af0;1018:9af2-1018:9b32;1018:9b34-1018:9b48;1018:9b4a-1018:9b92;1018:9b94-1018:9bf6;1018:9bf8-1018:9cd6;1018:9cd8-1018:9de0;1018:9de2-1018:9e18;1018:9e1a-1018:9eca;1018:9ecc-1018:a0b7;1018:a0ba-1018:a2aa
 */

undefined2 __stdcall16far FUN_1018_986a(undefined4 param_1,int *param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 unaff_SS;
  bool bVar14;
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
  
  iVar8 = *(int *)(*param_2 * 0x16 + 0x10be) * 0x44;
  local_10 = *(int *)(iVar8 + 0x5226);
  uVar13 = *(undefined2 *)(iVar8 + 0x5228);
  local_c = *(int *)(iVar8 + 0x5242);
  if (local_c < 0) {
    local_c = 0;
  }
  local_4 = (int *)(uint)(*(int *)((int)param_1 + 0x79e) == *param_2);
  *(undefined2 *)((int)param_1 + 0x7b8) = 1;
  local_e = uVar13;
  if (*(int *)(*param_2 * 0x16 + 0x10c0) == 0) {
    if (*(int *)((int)param_1 + 0x166) - *(int *)((int)param_1 + 0x164) == 1) {
      if (*(int *)((int)param_1 + 0x7f6) == 0) {
        iVar8 = local_c * 0xc + local_10;
        iVar3 = FUN_1018_ed78((int)param_1,param_1._2_2_,0,CONCAT22(uVar13,iVar8));
        iVar3 = iVar3 / 2 + *(int *)((int)param_1 + 0x766);
        iVar8 = FUN_1018_ed1e((int)param_1,param_1._2_2_,0,CONCAT22(uVar13,iVar8));
        FUN_1018_d126(&local_6,unaff_SS,-(iVar8 - *(int *)((int)param_1 + 0x768)),iVar3);
        local_1c = *(undefined2 *)0x6e5a;
        local_1a = *(undefined2 *)0x6e5c;
        local_18 = *(undefined2 *)0x6e5e;
        local_16 = *(undefined2 *)0x6e60;
        iVar8 = PTINRECT(0x1018,local_6,local_4,&local_1c);
      }
      else {
        iVar8 = 0;
      }
      if (iVar8 != 0) {
        *(undefined2 *)((int)param_1 + 0x7f6) = 1;
        FUN_1018_ea92(param_1,*(int *)(*(int *)((int)param_1 + 0x79e) * 0x16 + 0x10be));
        POSTMESSAGE(0x1018,0,0,0x800c,0x111);
        return 0;
      }
    }
    else if (*(int *)((int)param_1 + 0x768) <
             *(int *)((uint)(*(int *)((int)param_1 + 0x166) - *(int *)((int)param_1 + 0x164) == 1) *
                      0x6c + 0x6c4c)) {
      *(int *)((int)param_1 + 0x164) = *(int *)((int)param_1 + 0x164) + 1;
      FUN_1018_968c((int)param_1,param_1._2_2_);
      *param_2 = 4;
      return 0;
    }
    if (*(int *)((int)param_1 + 0x7a2) == 0) {
      iVar8 = FUN_1018_ed78((int)param_1,param_1._2_2_,0,CONCAT22(local_e,local_c * 0xc + local_10))
      ;
      iVar8 = iVar8 / 2;
      uVar10 = *(uint *)((int)param_1 + 0x76a);
      iVar3 = (*(int *)((int)param_1 + 0x7ae) - *(int *)((int)param_1 + 0x766)) - iVar8;
      uVar9 = (int)uVar10 >> 0xf;
      if (iVar8 < iVar3) {
        iVar3 = iVar3 + 0x28;
LAB_1018_9ba0:
        iVar8 = iVar3 / 0x28 - ((int)(uVar10 + (uVar9 & 3)) >> 2);
      }
      else {
        if (-iVar3 != iVar8 && iVar3 <= -iVar8) {
          iVar3 = iVar3 + -0x28;
          goto LAB_1018_9ba0;
        }
        iVar3 = (uVar10 ^ uVar9) - uVar9;
        iVar8 = 4;
        if ((0 < iVar3) && (iVar3 < 4)) {
          iVar8 = iVar3;
        }
        iVar8 = -((int)uVar10 / iVar8);
      }
      *(int *)((int)param_1 + 0x76e) = iVar8;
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
       (iVar8 = *(int *)((int)param_1 + 0x766),
       FUN_1018_91e4((int)param_1,param_1._2_2_,local_c * 0xc + local_10,local_e),
       *(int *)((int)param_1 + 0x766) != iVar8)) {
      *(undefined2 *)((int)param_1 + 0x76a) = 0;
    }
    uVar13 = local_e;
    if (*(int *)((int)param_1 + 0x766) < *(int *)0x6c4a / 2) {
      *(int *)((int)param_1 + 0x766) = *(int *)0x6c4a / 2;
      *(undefined2 *)((int)param_1 + 0x76a) = 0;
    }
    if (*(int *)0x6cae < *(int *)((int)param_1 + 0x766)) {
      *(int *)((int)param_1 + 0x766) = *(int *)0x6cae;
      *(undefined2 *)((int)param_1 + 0x76a) = 0;
    }
    if (*(int *)((int)param_1 + 0x166) - *(int *)((int)param_1 + 0x164) == 1) {
      iVar8 = 8;
    }
    else {
      iVar8 = 2;
    }
    if (*(int *)((int)param_1 + 0x768) < *(int *)0x6c4c / iVar8) {
      *(int *)((int)param_1 + 0x768) = *(int *)0x6c4c / iVar8;
      *(undefined2 *)((int)param_1 + 0x76c) = 0;
    }
    if (*(int *)0x6d24 < *(int *)((int)param_1 + 0x768)) {
      *(int *)((int)param_1 + 0x768) = *(int *)0x6d24;
      *(undefined2 *)((int)param_1 + 0x76c) = 1;
    }
    iVar8 = local_c * 0xc + local_10;
    iVar3 = FUN_1018_9124(param_1,iVar8,local_e);
    if (iVar3 == 0) {
      return 0;
    }
    iVar3 = FUN_1018_92f0(param_1,iVar8,uVar13);
    if (iVar3 == 0) {
      local_6 = *(uint *)((int)param_1 + 0x768);
      iVar3 = FUN_1018_ed1e((int)param_1,param_1._2_2_,0,CONCAT22(uVar13,iVar8));
      local_8 = -(iVar3 - local_6);
      bVar14 = *(int *)((int)param_1 + 0x166) - *(int *)((int)param_1 + 0x164) == 1;
      uVar10 = (uint)bVar14;
      uVar12 = 0x1048;
      if (bVar14 < 3) {
        local_4 = (int *)(uVar10 * 0x6c + 0x6c4c);
        piVar7 = local_4;
        do {
          if ((local_8 <= *piVar7) && (*piVar7 <= (int)local_6)) {
            *(uint *)((int)param_1 + 0x764) = uVar10;
            bVar14 = true;
            goto LAB_1018_9e52;
          }
          uVar10 = uVar10 + 1;
          piVar7 = piVar7 + 0x36;
          uVar12 = unaff_SS;
        } while (piVar7 < (int *)0x6d25);
      }
      unaff_SS = uVar12;
      bVar14 = false;
LAB_1018_9e52:
      if (!bVar14) {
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
          FUN_1018_eeee((int)param_1,param_1._2_2_,-0x5fc7);
          *(int *)((int)param_1 + 0x168) = *(int *)((int)param_1 + 0x168) + 1;
        }
        else {
          *(int *)((int)param_1 + 0x16a) = *(int *)((int)param_1 + 0x16a) + 1;
        }
        uVar9 = *(uint *)((int)param_1 + 0x170);
        puVar1 = (uint *)((int)param_1 + 0x50);
        uVar10 = *puVar1;
        *puVar1 = *puVar1 + uVar9;
        *(int *)((int)param_1 + 0x52) =
             *(int *)((int)param_1 + 0x52) + ((int)uVar9 >> 0xf) + (uint)CARRY2(uVar10,uVar9);
        FUN_1018_ee72((int)param_1,param_1._2_2_,*(undefined2 *)((int)param_1 + 0x50),
                      *(undefined2 *)((int)param_1 + 0x52));
        *(undefined2 *)((int)param_1 + *(int *)((int)param_1 + 0x764) * 2 + 0x16c) = 1;
        *(undefined2 *)((int)param_1 + 0x170) = 500;
        return 0;
      }
      if (*(int *)((int)param_1 + 0x76c) < 0) {
        if (*(int *)((int)param_1 + 0x7b6) == 0) {
          iVar3 = *(int *)((*(int *)((int)param_1 + 0x7ac) - *(int *)((int)param_1 + 0x7a8)) * 2 +
                          0x1048);
          *(int *)((int)param_1 + 0x7b6) = iVar3;
          iVar11 = (*(int *)((int)param_1 + 0x764) * 9 + *(int *)((int)param_1 + 0x7a8)) * 0xc;
          uVar2 = *(undefined4 *)(*(int *)((int)param_1 + 0x7b6) * 0x44 + 0x5226);
          uVar12 = (undefined2)((ulong)uVar2 >> 0x10);
          iVar4 = (int)uVar2;
          FUN_1018_eba6(param_1,0x1b8,0x280,0,0,0,0,0,0,0,0,0,
                        *(int *)(iVar11 + 0x6c4c) - *(int *)(iVar4 + 4),
                        *(int *)(iVar11 + 0x6c4e) - *(int *)(iVar4 + 2),0,iVar3);
        }
        *(undefined2 *)((int)param_1 + 0x7b8) = 0;
        iVar3 = FUN_1018_e8da(param_1,0);
        if (iVar3 == 0) {
          iVar4 = FUN_1018_ed1e((int)param_1,param_1._2_2_,0,CONCAT22(uVar13,iVar8));
          iVar3 = *(int *)((int)param_1 + 0x768);
          iVar5 = FUN_1018_ed78((int)param_1,param_1._2_2_,0,CONCAT22(uVar13,iVar8));
          iVar11 = *(int *)((int)param_1 + 0x766);
          iVar6 = FUN_1018_ed78((int)param_1,param_1._2_2_,0,0x10387ca4);
          local_6 = (iVar5 / 2 + iVar11) - iVar6 / 2;
          iVar11 = FUN_1018_ed1e((int)param_1,param_1._2_2_,0,0x10387ca4);
          local_6 = local_6 - *(int *)0x7ca6;
          local_4 = (int *)(((iVar3 - iVar4) - iVar11 / 2) - *(int *)0x7ca8);
          FUN_1018_eb6c(param_1,local_4,local_6,0,0);
          *(undefined2 *)((int)param_1 + 0x7b4) = 1;
        }
        if ((*(int *)((int)param_1 + 0x7a8) == *(int *)((int)param_1 + 0x804)) &&
           (*(int *)((int)param_1 + 0x764) == *(int *)((int)param_1 + 0x806))) {
          *(undefined2 *)((int)param_1 + 0x7fa) = (int)(4000 / (long)*(int *)((int)param_1 + 0x4c));
          FUN_1000_388e((int *)((int)param_1 + 0x7fc),param_1._2_2_,(char *)0x1952,0x1010);
          FUN_1020_0000((int)param_1,param_1._2_2_);
        }
        else {
          *(undefined2 *)((int)param_1 + 0x804) = *(undefined2 *)((int)param_1 + 0x7a8);
          *(undefined2 *)((int)param_1 + 0x806) = *(undefined2 *)((int)param_1 + 0x764);
          *(undefined2 *)((int)param_1 + 0x808) = *(undefined2 *)((int)param_1 + 0x7a6);
          *(undefined2 *)((int)param_1 + 0x80a) = *(undefined2 *)((int)param_1 + 0x7aa);
        }
        iVar3 = *(int *)((int)param_1 + 0x170) + -100;
        if (iVar3 < 100) {
          iVar3 = 100;
        }
        *(int *)((int)param_1 + 0x170) = iVar3;
        *(undefined2 *)((int)param_1 + 0x7a2) = 1;
        *(int *)((int)param_1 + 0x768) = *(int *)((int)param_1 + 0x768) + 1;
        do {
          local_8 = *(int *)((int)param_1 + 0x768);
          iVar3 = FUN_1018_ed1e((int)param_1,param_1._2_2_,0,CONCAT22(uVar13,iVar8));
          local_a = -(iVar3 - local_8);
          bVar14 = *(int *)((int)param_1 + 0x166) - *(int *)((int)param_1 + 0x164) == 1;
          uVar10 = (uint)bVar14;
          if (bVar14 < 3) {
            local_4 = (int *)(uVar10 * 0x6c + 0x6c4c);
            piVar7 = local_4;
            uVar9 = uVar10;
            do {
              local_6 = uVar10;
              if ((local_a <= *piVar7) && (*piVar7 <= local_8)) {
                *(uint *)((int)param_1 + 0x764) = uVar9;
                bVar14 = true;
                goto LAB_1018_a17b;
              }
              uVar9 = uVar9 + 1;
              piVar7 = piVar7 + 0x36;
            } while (piVar7 < (int *)0x6d25);
          }
          bVar14 = false;
LAB_1018_a17b:
          if (!bVar14) {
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
        iVar8 = *(int *)((*(int *)((int)param_1 + 0x7ac) - *(int *)((int)param_1 + 0x7a8)) * 2 +
                        0x1048);
        *(int *)((int)param_1 + 0x7b6) = iVar8;
        iVar3 = (*(int *)((int)param_1 + 0x764) * 9 + *(int *)((int)param_1 + 0x7a8)) * 0xc;
        uVar2 = *(undefined4 *)(*(int *)((int)param_1 + 0x7b6) * 0x44 + 0x5226);
        uVar13 = (undefined2)((ulong)uVar2 >> 0x10);
        iVar11 = (int)uVar2;
        FUN_1018_eba6(param_1,0x1b8,0x280,0,0,0,0,0,0,0,0,0,
                      *(int *)(iVar3 + 0x6c4c) - *(int *)(iVar11 + 4),
                      *(int *)(iVar3 + 0x6c4e) - *(int *)(iVar11 + 2),0,iVar8);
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
LAB_1018_a29c:
      *(undefined2 *)((int)param_1 + 0x76c) = 0;
      return 0;
    }
    *(undefined2 *)((int)param_1 + 0x7a0) = 0;
    if (*(int *)((int)param_1 + 0x76c) < 0) {
      *(int *)((int)param_1 + 0x768) = *(int *)((int)param_1 + 0x768) + 1;
      iVar3 = FUN_1018_9124(param_1,iVar8,uVar13);
      while (iVar3 != 0) {
        *(int *)((int)param_1 + 0x768) = *(int *)((int)param_1 + 0x768) + 1;
        iVar3 = FUN_1018_9124(param_1,iVar8,uVar13);
      }
      goto LAB_1018_a29c;
    }
    if (*(int *)((int)param_1 + 0x76c) < 1) {
      return 0;
    }
    *(undefined2 *)((int)param_1 + 0x768) =
         *(undefined2 *)(*(int *)((int)param_1 + 0x764) * 0x6c + 0x6c4c);
    *(undefined2 *)((int)param_1 + 0x76c) = 0;
    iVar8 = *(int *)(*param_2 * 0x16 + 0x10c4);
LAB_1018_99b3:
    *param_2 = iVar8;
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
LAB_1018_9944:
      uVar13 = local_e;
      if (*param_2 != 0) {
        iVar8 = local_c * 0xc + local_10;
        iVar3 = FUN_1018_92f0(param_1,iVar8,local_e);
        if (iVar3 != 0) {
          if (*(int *)(*(int *)((int)param_1 + 0x79e) * 0x16 + 0x10c0) != 0) {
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
          FUN_1018_968c((int)param_1,param_1._2_2_);
          return 0;
        }
        FUN_1018_91e4((int)param_1,param_1._2_2_,iVar8,uVar13);
        iVar8 = *(int *)(*param_2 * 0x16 + 0x10c6);
        goto LAB_1018_99b3;
      }
      if ((local_4 == (int *)0x0) || (iVar8 = FUN_1018_e8da(param_1,0x8b), iVar8 != 0)) {
        return 0;
      }
    }
    else if ((*(int *)(*param_2 * 0x16 + 0x10c2) == 0) ||
            (iVar8 = FUN_1018_e8da(param_1,*(int *)(*param_2 * 0x16 + 0x10be)), iVar8 != 0))
    goto LAB_1018_9944;
    *param_2 = 4;
  }
  return 1;
}


