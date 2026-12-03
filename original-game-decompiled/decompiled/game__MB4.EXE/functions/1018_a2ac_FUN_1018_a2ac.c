
/* ==== FUN_1018_a2ac @ 1018:a2ac ==== 
 * signature: undefined __stdcall16far FUN_1018_a2ac(undefined4 param_1, int param_2)
 * body: 1018:a2ac-1018:a34e;1018:a350-1018:a478;1018:a47a-1018:a5ec;1018:a5ee-1018:a5f8;1018:a5fa-1018:a726;1018:a728-1018:a741
 */

void __stdcall16far FUN_1018_a2ac(undefined4 param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  undefined2 uVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined2 unaff_SS;
  
  iVar7 = *(int *)((int)param_1 + 0x79e);
  do {
    iVar6 = FUN_1018_986a(param_1,(int *)CONCAT22(unaff_SS,&param_2));
  } while (iVar6 != 0);
  *(int *)((int)param_1 + 0x79e) = param_2;
  if (*(int *)((int)param_1 + 0x7f6) == 0) {
    if (*(int *)((int)param_1 + 0x804) == -1) {
      if ((*(int *)0x6cb8 < *(int *)((int)param_1 + 0x768)) ||
         (*(int *)((int)param_1 + 0x166) - *(int *)((int)param_1 + 0x164) == 1)) {
        iVar6 = 1;
      }
      else {
        iVar6 = 0;
      }
      *(undefined2 *)((int)param_1 + 0x808) = *(undefined2 *)((int)param_1 + 0x80e + iVar6 * 2);
      *(undefined2 *)((int)param_1 + 0x80a) = *(undefined2 *)((int)param_1 + 0x812 + iVar6 * 2);
    }
    if ((iVar7 == 7) || (iVar7 == 0xd)) {
      bVar5 = true;
    }
    else {
      bVar5 = false;
    }
    if ((*(int *)((int)param_1 + 0x79e) == 7) || (*(int *)((int)param_1 + 0x79e) == 0xd)) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
    if ((!bVar5) && (bVar4)) {
      FUN_1018_eeee((int)param_1,param_1._2_2_,-0x5fd4);
    }
    if ((bVar5) && (!bVar4)) {
      FUN_1018_ef4a((int)param_1,param_1._2_2_,-0x5fd4);
    }
    bVar5 = false;
    if (((*(int *)((int)param_1 + 0x7bc) != 0) && (*(int *)((int)param_1 + 0x7d2) == 0)) &&
       (iVar6 = FUN_1018_e9b6((int)param_1,param_1._2_2_,*(int *)(iVar7 * 0x16 + 0x10be),
                              *(int *)((int)param_1 + 0x7bc)), iVar6 != 0)) {
      if ((*(int *)((int)param_1 + 0x7ec) >> (*(byte *)((int)param_1 + 0x7ba) & 0x1f) & 1U) == 0) {
        bVar5 = true;
        *(undefined2 *)((int)param_1 + 0x764) = 2;
        *(undefined2 *)((int)param_1 + 0x768) = *(undefined2 *)0x6d24;
        *(undefined2 *)((int)param_1 + 0x76a) = 0;
        *(undefined2 *)((int)param_1 + 0x76c) = 0;
        if (*(int *)((int)param_1 + 0x79e) == iVar7) {
          if (iVar7 == 7) {
            iVar7 = 0xd;
          }
          else {
            iVar7 = 7;
          }
        }
        *(undefined2 *)((int)param_1 + 0x7fa) = (int)(4000 / (long)*(int *)((int)param_1 + 0x4c));
        FUN_1000_6264((int *)((int)param_1 + 0x7fc),param_1._2_2_,
                      (uint)(*(int *)((int)param_1 + 0x7e8) == 0) +
                      *(int *)(*(int *)((int)param_1 + 0x7ba) * 0x14 + 0x106c));
      }
      else {
        FUN_1018_ef68((int)param_1,param_1._2_2_,
                      ((undefined2 *)&DAT_1048_1066)[*(int *)((int)param_1 + 0x7ba) * 10]);
        FUN_1018_ef68((int)param_1,param_1._2_2_,
                      ((undefined2 *)&DAT_1048_1068)[*(int *)((int)param_1 + 0x7ba) * 10]);
        FUN_1018_ef0a((int)param_1,param_1._2_2_,
                      ((undefined2 *)&DAT_1048_106a)[*(int *)((int)param_1 + 0x7ba) * 10]);
        *(undefined2 *)((int)param_1 + 0x7d2) = 1;
        *(uint *)((int)param_1 + 0x7ec) =
             *(uint *)((int)param_1 + 0x7ec) & ~(1 << (*(byte *)((int)param_1 + 0x7ba) & 0x1f));
      }
      FUN_1020_0000((int)param_1,param_1._2_2_);
    }
    if (((!bVar5) && (*(int *)((int)param_1 + 0x7f0) != 0)) &&
       (iVar6 = FUN_1018_e9b6((int)param_1,param_1._2_2_,*(int *)(iVar7 * 0x16 + 0x10be),0x26),
       iVar6 != 0)) {
      FUN_1018_eeee((int)param_1,param_1._2_2_,-0x5fd0);
      FUN_1018_e844(param_1,0x26);
      *(undefined2 *)((int)param_1 + 0x7f0) = 0;
      *(int *)((int)param_1 + 0x7f2) = *(int *)((int)param_1 + 0x7f2) + 1;
      *(undefined2 *)((int)param_1 + 0x15c) = (int)(3000 / (long)*(int *)((int)param_1 + 0x4c));
      DISPLAYANIMOB(0x1018,*(undefined2 *)((int)param_1 + 0x15a),
                    *(undefined2 *)((int)param_1 + 0x158));
      FUN_1018_ece2();
      puVar1 = (uint *)((int)param_1 + 0x50);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + 5000;
      *(int *)((int)param_1 + 0x52) = *(int *)((int)param_1 + 0x52) + (uint)(0xec77 < uVar2);
      FUN_1018_ee72((int)param_1,param_1._2_2_,*(undefined2 *)((int)param_1 + 0x50),
                    *(undefined2 *)((int)param_1 + 0x52));
    }
    if (*(int *)((int)param_1 + 0x79e) == iVar7) {
      iVar7 = *(int *)((int)param_1 + 0x79e) * 0x16;
      if (*(int *)(iVar7 + 0x10c0) != 0) {
        return;
      }
      iVar6 = *(int *)(iVar7 + 0x10be);
      iVar9 = iVar6 * 0x44;
      iVar8 = *(int *)(iVar9 + 0x5240);
      if (iVar8 < 0) {
        iVar8 = 0;
      }
      iVar11 = iVar8 * 0xc + *(int *)(iVar9 + 0x5226);
      iVar8 = *(int *)((int)param_1 + 0x766) - *(int *)(iVar11 + 2);
      iVar9 = *(int *)((int)param_1 + 0x768) - *(int *)(iVar11 + 8);
      if (*(int *)(iVar7 + 0x10c2) != 0) {
        FUN_1018_ec34(param_1,iVar9,iVar8,iVar6);
        return;
      }
    }
    else {
      piVar10 = (int *)(iVar7 * 0x16 + 0x10be);
      iVar7 = *piVar10;
      iVar6 = *(int *)(*(int *)((int)param_1 + 0x79e) * 0x16 + 0x10be);
      iVar7 = FUN_1018_ed9a((int)param_1,param_1._2_2_,*(int *)(iVar7 * 0x44 + 0x5242),iVar7);
      iVar6 = FUN_1018_ed9a((int)param_1,param_1._2_2_,0,iVar6);
      *(int *)((int)param_1 + 0x766) = *(int *)((int)param_1 + 0x766) + -(iVar6 - iVar7) / 2;
      if (*(int *)((int)param_1 + 0x766) < *(int *)0x6c4a / 2) {
        *(int *)((int)param_1 + 0x766) = *(int *)0x6c4a / 2;
        *(undefined2 *)((int)param_1 + 0x76a) = 0;
      }
      if (*(int *)0x6cae < *(int *)((int)param_1 + 0x766)) {
        *(int *)((int)param_1 + 0x766) = *(int *)0x6cae;
        *(undefined2 *)((int)param_1 + 0x76a) = 0;
      }
      FUN_1018_ea92(param_1,*piVar10);
      iVar11 = *(int *)((int)param_1 + 0x79e) * 0x16;
      iVar6 = *(int *)(iVar11 + 0x10be);
      iVar7 = *(int *)(iVar6 * 0x44 + 0x5226);
      uVar3 = *(undefined2 *)(iVar6 * 0x44 + 0x5228);
      iVar8 = *(int *)((int)param_1 + 0x766) - *(int *)(iVar7 + 2);
      iVar9 = *(int *)((int)param_1 + 0x768) - *(int *)(iVar7 + 8);
      if (*(int *)(iVar11 + 0x10c2) != 0) {
        FUN_1018_eba6(param_1,0x1b8,*(undefined2 *)(iVar11 + 0x10d2),0,
                      *(undefined2 *)(iVar11 + 0x10d0),*(undefined2 *)(iVar11 + 0x10ce),
                      *(undefined2 *)(iVar11 + 0x10cc),1,*(undefined2 *)(iVar11 + 0x10ca),
                      *(undefined2 *)(iVar11 + 0x10c8),0,0,iVar9,iVar8,0,iVar6);
        return;
      }
    }
    FUN_1018_eb6c(param_1,iVar9,iVar8,0,iVar6);
  }
  return;
}


