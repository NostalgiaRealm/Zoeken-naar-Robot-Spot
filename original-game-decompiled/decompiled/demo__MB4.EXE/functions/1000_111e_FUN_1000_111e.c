
/* ==== FUN_1000_111e @ 1000:111e ==== 
 * signature: undefined __stdcall16far FUN_1000_111e(undefined4 param_1, uint param_2, int * param_3)
 * body: 1000:111e-1000:11a0;1000:11a2-1000:12f8;1000:12fa-1000:1332;1000:1334-1000:145a;1000:145c-1000:1468;1000:146a-1000:1564
 */

void __stdcall16far FUN_1000_111e(undefined4 param_1,uint param_2,int *param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined2 unaff_CS;
  undefined1 *unaff_SS;
  undefined1 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined1 local_28;
  undefined1 local_27 [15];
  int local_18;
  int local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  int local_e;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  if (param_2 == 0xfffe) {
    local_a._2_2_ = SELECTOBJECT(unaff_CS,*(undefined2 *)((int)param_1 + 0x14c));
    local_a._0_2_ = SETBKMODE(0x1590,1);
    local_6 = SETTEXTCOLOR(0x1590,0xffff,0);
    iVar3 = ((int *)param_3)[1];
    uVar6 = *(undefined2 *)((int)param_1 + 0x150);
    uVar8 = *(undefined2 *)((int)param_1 + 0x14e);
    uVar7 = *(undefined2 *)((int)param_1 + 0x150);
    uVar2 = LSTRLEN(0x1590,*(undefined2 *)((int)param_1 + 0x14e));
    TEXTOUT(0x1590,uVar2,uVar7,uVar8,uVar6,iVar3);
    SELECTOBJECT(0x1590,local_a._2_2_);
    goto LAB_1000_154e;
  }
  if (param_2 == 0xffff) {
    _WSPRINTF();
    local_c = ((((int *)param_3)[3] - ((int *)param_3)[1]) - *(int *)((int)param_1 + 0x172)) / 2;
    local_e = (((int *)param_3)[2] - *param_3) / 2;
    local_10 = SETTEXTALIGN(0x1590,6);
    local_12 = SELECTOBJECT(0x1590,*(undefined2 *)((int)param_1 + 0x180));
    local_14 = SETBKMODE(0x1590,2);
    local_6 = SETTEXTCOLOR(0x1590,0xff,0);
    local_a = SETBKCOLOR(0x1590,0xffff,0xff);
    iVar3 = ((int *)param_3)[1] + local_c;
    uVar6 = 4;
    puVar4 = &local_28;
    puVar5 = unaff_SS;
    uVar2 = LSTRLEN(0x1590,puVar4);
    EXTTEXTOUT(0x1590,0,0,uVar2,unaff_SS,puVar4,puVar5,param_3,uVar6,iVar3);
    SETTEXTALIGN(0x1590,local_10);
    SELECTOBJECT(0x1590,local_12);
    SETBKMODE(0x1590,local_14);
    SETTEXTCOLOR(0x1590,local_6);
    SETBKCOLOR(0x1590,local_a);
    return;
  }
  local_16 = (int)param_2 >> 6;
  local_18 = (int)(param_2 & 0x3c) >> 2;
  local_a._2_2_ = param_2 & 3;
  if (local_a._2_2_ == 0) {
    iVar3 = (local_16 * 9 + local_18) * 0x34 + (int)param_1;
    local_6._2_2_ = *(int *)(iVar3 + 0x184);
    local_a._0_2_ = *(int *)(iVar3 + 0x188);
    local_6._0_2_ = 0;
  }
  else {
    if (local_a._2_2_ == 1) {
      iVar3 = (local_16 * 9 + local_18) * 0x34 + (int)param_1;
      local_6._2_2_ = *(int *)(iVar3 + 0x198);
      local_a._0_2_ = *(int *)(iVar3 + 0x19c);
      local_6._0_2_ = *(int *)(iVar3 + 0x19e);
      local_14 = *(undefined2 *)(iVar3 + 0x1a2);
      uVar1 = *(undefined1 *)(iVar3 + 0x1a6);
    }
    else {
      if (local_a._2_2_ != 2) goto LAB_1000_136e;
      iVar3 = (local_16 * 9 + local_18) * 0x34 + (int)param_1;
      local_6._2_2_ = *(int *)(iVar3 + 0x1a8);
      local_a._0_2_ = *(int *)(iVar3 + 0x1ac);
      local_6._0_2_ = *(int *)(iVar3 + 0x1ae);
      local_14 = *(undefined2 *)(iVar3 + 0x1b2);
      uVar1 = *(undefined1 *)(iVar3 + 0x1b6);
    }
    local_12 = CONCAT11(uVar1,(undefined1)local_12);
  }
LAB_1000_136e:
  if ((local_6._2_2_ == 0) || ((int)local_a == 0)) {
    return;
  }
  if ((int)local_6 == 0) {
    unaff_CS = 0x1018;
    iVar3 = FUN_1018_bf58(param_1,local_6._2_2_);
    if (iVar3 != 0) {
      return;
    }
  }
  if (local_a._2_2_ == 0) {
    if (local_16 == 2) {
      return;
    }
    if ((int)local_a == 2) {
      *param_3 = *param_3 + *(int *)((int)param_1 + 0x178);
    }
    if ((int)local_a == 3) {
      ((int *)param_3)[2] = ((int *)param_3)[2] - *(int *)((int)param_1 + 0x178);
    }
    local_a._2_2_ = *(int *)((int)param_1 + 0x176);
    local_a._0_2_ = (((int *)param_3)[2] - *param_3) / 2;
    local_c = SETTEXTALIGN(unaff_CS,6);
    local_e = SELECTOBJECT(0x1590,*(undefined2 *)((int)param_1 + 0x180));
    local_10 = SETBKMODE(0x1590,1);
    local_6 = SETTEXTCOLOR(0x1590,0,0);
    iVar3 = ((int *)param_3)[1] + local_a._2_2_;
    puVar4 = (undefined1 *)((local_16 * 9 + local_18) * 0x34 + (int)param_1 + 0x18c);
    puVar5 = param_1._2_2_;
    unaff_SS = puVar4;
  }
  else {
    local_28 = local_12._1_1_;
    _WSPRINTF(unaff_CS,local_27);
    local_a._2_2_ =
         (((((int *)param_3)[3] - ((int *)param_3)[1]) - *(int *)((int)param_1 + 0x172)) * 2) / 3;
    local_a._0_2_ = (((int *)param_3)[2] - *param_3) / 2;
    local_c = SETTEXTALIGN(0x1590,6);
    local_e = SELECTOBJECT(0x1590,*(undefined2 *)((int)param_1 + 0x180));
    local_10 = SETBKMODE(0x1590,1);
    local_6 = SETTEXTCOLOR(0x1590,0,0);
    iVar3 = *param_3 + (int)local_a;
    param_1._2_2_ = (undefined1 *)(((int *)param_3)[1] + local_a._2_2_);
    puVar4 = &local_28;
    puVar5 = puVar4;
  }
  uVar2 = LSTRLEN(0x1590,puVar4);
  TEXTOUT(0x1590,uVar2,puVar5,unaff_SS,param_1._2_2_,iVar3);
  SETTEXTALIGN(0x1590,local_c);
  SELECTOBJECT(0x1590,local_e);
  uVar2 = local_10;
LAB_1000_154e:
  SETBKMODE(0x1590,uVar2);
  SETTEXTCOLOR(0x1590,local_6);
  return;
}


