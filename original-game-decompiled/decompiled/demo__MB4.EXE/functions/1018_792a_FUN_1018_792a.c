
/* ==== FUN_1018_792a @ 1018:792a ==== 
 * signature: undefined __stdcall16far FUN_1018_792a(undefined4 param_1, int param_2)
 * body: 1018:792a-1018:79cc;1018:79ce-1018:7af6;1018:7af8-1018:7c6a;1018:7c6c-1018:7c76;1018:7c78-1018:7da4;1018:7da6-1018:7dbf
 */

void __stdcall16far FUN_1018_792a(undefined4 param_1,int param_2)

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
    iVar6 = FUN_1018_6ee8(param_1,(int *)CONCAT22(unaff_SS,&param_2));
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
      FUN_1018_c56c((int)param_1,param_1._2_2_,-0x5fd4);
    }
    if ((bVar5) && (!bVar4)) {
      FUN_1018_c5c8((int)param_1,param_1._2_2_,-0x5fd4);
    }
    bVar5 = false;
    if (((*(int *)((int)param_1 + 0x7bc) != 0) && (*(int *)((int)param_1 + 0x7d2) == 0)) &&
       (iVar6 = FUN_1018_c034((int)param_1,param_1._2_2_,*(int *)(iVar7 * 0x16 + 0x108e),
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
        FUN_1000_6276((int *)((int)param_1 + 0x7fc),param_1._2_2_,
                      (uint)(*(int *)((int)param_1 + 0x7e8) == 0) +
                      *(int *)(*(int *)((int)param_1 + 0x7ba) * 0x14 + 0x103c));
      }
      else {
        FUN_1018_c5e6((int)param_1,param_1._2_2_,
                      ((undefined2 *)&DAT_1048_1036)[*(int *)((int)param_1 + 0x7ba) * 10]);
        FUN_1018_c5e6((int)param_1,param_1._2_2_,
                      ((undefined2 *)&DAT_1048_1038)[*(int *)((int)param_1 + 0x7ba) * 10]);
        FUN_1018_c588((int)param_1,param_1._2_2_,
                      ((undefined2 *)&DAT_1048_103a)[*(int *)((int)param_1 + 0x7ba) * 10]);
        *(undefined2 *)((int)param_1 + 0x7d2) = 1;
        *(uint *)((int)param_1 + 0x7ec) =
             *(uint *)((int)param_1 + 0x7ec) & ~(1 << (*(byte *)((int)param_1 + 0x7ba) & 0x1f));
      }
      FUN_1018_c67e((int)param_1,param_1._2_2_);
    }
    if (((!bVar5) && (*(int *)((int)param_1 + 0x7f0) != 0)) &&
       (iVar6 = FUN_1018_c034((int)param_1,param_1._2_2_,*(int *)(iVar7 * 0x16 + 0x108e),0x26),
       iVar6 != 0)) {
      FUN_1018_c56c((int)param_1,param_1._2_2_,-0x5fd0);
      FUN_1018_bec2(param_1,0x26);
      *(undefined2 *)((int)param_1 + 0x7f0) = 0;
      *(int *)((int)param_1 + 0x7f2) = *(int *)((int)param_1 + 0x7f2) + 1;
      *(undefined2 *)((int)param_1 + 0x15c) = (int)(3000 / (long)*(int *)((int)param_1 + 0x4c));
      DISPLAYANIMOB(0x1018,*(undefined2 *)((int)param_1 + 0x15a),
                    *(undefined2 *)((int)param_1 + 0x158));
      FUN_1018_c360();
      puVar1 = (uint *)((int)param_1 + 0x50);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + 5000;
      *(int *)((int)param_1 + 0x52) = *(int *)((int)param_1 + 0x52) + (uint)(0xec77 < uVar2);
      FUN_1018_c4f0((int)param_1,param_1._2_2_,*(undefined2 *)((int)param_1 + 0x50),
                    *(undefined2 *)((int)param_1 + 0x52));
    }
    if (*(int *)((int)param_1 + 0x79e) == iVar7) {
      iVar7 = *(int *)((int)param_1 + 0x79e) * 0x16;
      if (*(int *)(iVar7 + 0x1090) != 0) {
        return;
      }
      iVar6 = *(int *)(iVar7 + 0x108e);
      iVar9 = iVar6 * 0x44;
      iVar8 = *(int *)(iVar9 + 0x5210);
      if (iVar8 < 0) {
        iVar8 = 0;
      }
      iVar11 = iVar8 * 0xc + *(int *)(iVar9 + 0x51f6);
      iVar8 = *(int *)((int)param_1 + 0x766) - *(int *)(iVar11 + 2);
      iVar9 = *(int *)((int)param_1 + 0x768) - *(int *)(iVar11 + 8);
      if (*(int *)(iVar7 + 0x1092) != 0) {
        FUN_1018_c2b2(param_1,iVar9,iVar8,iVar6);
        return;
      }
    }
    else {
      piVar10 = (int *)(iVar7 * 0x16 + 0x108e);
      iVar7 = *piVar10;
      iVar6 = *(int *)(*(int *)((int)param_1 + 0x79e) * 0x16 + 0x108e);
      iVar7 = FUN_1018_c418((int)param_1,param_1._2_2_,*(int *)(iVar7 * 0x44 + 0x5212),iVar7);
      iVar6 = FUN_1018_c418((int)param_1,param_1._2_2_,0,iVar6);
      *(int *)((int)param_1 + 0x766) = *(int *)((int)param_1 + 0x766) + -(iVar6 - iVar7) / 2;
      if (*(int *)((int)param_1 + 0x766) < *(int *)0x6c4a / 2) {
        *(int *)((int)param_1 + 0x766) = *(int *)0x6c4a / 2;
        *(undefined2 *)((int)param_1 + 0x76a) = 0;
      }
      if (*(int *)0x6cae < *(int *)((int)param_1 + 0x766)) {
        *(int *)((int)param_1 + 0x766) = *(int *)0x6cae;
        *(undefined2 *)((int)param_1 + 0x76a) = 0;
      }
      FUN_1018_c110(param_1,*piVar10);
      iVar11 = *(int *)((int)param_1 + 0x79e) * 0x16;
      iVar6 = *(int *)(iVar11 + 0x108e);
      iVar7 = *(int *)(iVar6 * 0x44 + 0x51f6);
      uVar3 = *(undefined2 *)(iVar6 * 0x44 + 0x51f8);
      iVar8 = *(int *)((int)param_1 + 0x766) - *(int *)(iVar7 + 2);
      iVar9 = *(int *)((int)param_1 + 0x768) - *(int *)(iVar7 + 8);
      if (*(int *)(iVar11 + 0x1092) != 0) {
        FUN_1018_c224(param_1,0x1b8,*(undefined2 *)(iVar11 + 0x10a2),0,
                      *(undefined2 *)(iVar11 + 0x10a0),*(undefined2 *)(iVar11 + 0x109e),
                      *(undefined2 *)(iVar11 + 0x109c),1,*(undefined2 *)(iVar11 + 0x109a),
                      *(undefined2 *)(iVar11 + 0x1098),0,0,iVar9,iVar8,0,iVar6);
        return;
      }
    }
    FUN_1018_c1ea(param_1,iVar9,iVar8,0,iVar6);
  }
  return;
}


