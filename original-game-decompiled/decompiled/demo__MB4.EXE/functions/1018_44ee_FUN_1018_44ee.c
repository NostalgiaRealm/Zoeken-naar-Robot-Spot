
/* ==== FUN_1018_44ee @ 1018:44ee ==== 
 * signature: undefined __stdcall16far FUN_1018_44ee(int param_1, undefined2 param_2, int param_3)
 * body: 1018:44ee-1018:463a;1018:463c-1018:4662;1018:4664-1018:4686;1018:4688-1018:469c;1018:469e-1018:46de;1018:46e0-1018:475c;1018:475e-1018:477a;1018:477c-1018:479a;1018:479c-1018:47b2;1018:47b4-1018:4808;1018:480a-1018:4890;1018:4892-1018:498a;1018:498c-1018:49f2
 */

void __stdcall16far FUN_1018_44ee(int param_1,undefined2 param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined2 unaff_SS;
  int *piVar6;
  int local_2a [9];
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  uint local_a;
  int local_8;
  undefined4 local_6;
  
  piVar3 = (int *)&DAT_1048_1036;
  do {
    FUN_1018_c5e6(param_1,param_2,*piVar3);
    FUN_1018_c5e6(param_1,param_2,piVar3[1]);
    FUN_1018_c5e6(param_1,param_2,piVar3[2]);
    piVar3 = piVar3 + 10;
  } while (piVar3 < (int *)0x109a);
  *(undefined2 *)(param_1 + 0x7ba) = 0;
  *(undefined2 *)(param_1 + 0x7bc) = 0;
  *(undefined2 *)(param_1 + 0x7c4) = 0;
  *(undefined2 *)(param_1 + 0x7c6) = 0;
  *(undefined2 *)(param_1 + 2000) = 1;
  *(undefined2 *)(param_1 + 0x7d2) = 0;
  *(undefined2 *)(param_1 + 0x7e4) = 0;
  *(undefined2 *)(param_1 + 0x7e6) = 0;
  uVar4 = param_3 * 4 + 0x603;
  local_2a[2] = 4;
  local_2a[3] = 3;
  local_2a[6] = 2;
  local_2a[7] = 1;
  local_2a[0] = 0;
  local_2a[1] = 0;
  local_2a[4] = 0;
  local_2a[5] = 0;
  local_6._0_2_ = 0;
  local_6._2_2_ = 9;
  local_a = 0;
  do {
    if ((local_2a[uVar4 & 7] == 2) || (local_2a[uVar4 & 7] == 4)) {
      local_a = local_a + 1;
    }
    uVar4 = (int)uVar4 >> 1;
    local_6._2_2_ = local_6._2_2_ + -1;
    local_6._0_2_ = 0;
  } while (local_6._2_2_ != 0);
  local_6 = (ulong)local_a;
  if (*(int *)(param_1 + 0x7e8) == 0) {
    return;
  }
  FUN_1018_434a(param_1,param_2,(int *)CONCAT22(unaff_SS,&local_14),
                (int *)CONCAT22(unaff_SS,&local_10),0,param_3);
  FUN_1018_434a(param_1,param_2,(int *)CONCAT22(unaff_SS,&local_12),
                (int *)CONCAT22(unaff_SS,&local_16),local_a - 1,param_3);
  iVar5 = local_14 - local_10;
  local_6._2_2_ = (local_12 - local_16) + -1;
  uVar4 = FUN_1008_a516();
  local_8 = (int)uVar4 % 100;
  uVar4 = FUN_1008_a516();
  if (((int)uVar4 % 100 < 0x32) && ((iVar5 == 2 || (local_6._2_2_ == 1)))) {
    if (local_8 < 0x32) {
      uVar1 = 2;
    }
    else {
      uVar1 = 3;
    }
    *(undefined2 *)(param_1 + 0x7ba) = uVar1;
    uVar4 = (uint)(iVar5 == 2);
    *(uint *)(param_1 + 0x7be) = uVar4;
    iVar5 = local_16;
    if (uVar4 != 0) {
      iVar5 = local_10;
    }
    *(int *)(param_1 + 0x7c0) = iVar5;
    iVar5 = local_12;
    if (*(int *)(param_1 + 0x7be) != 0) {
      iVar5 = local_14;
    }
  }
  else {
    if (local_8 < 0x32) {
      uVar1 = 1;
    }
    else {
      uVar1 = 4;
    }
    *(undefined2 *)(param_1 + 0x7ba) = uVar1;
    *(uint *)(param_1 + 0x7be) = (uint)(9 - local_12 < local_10 + 1);
    *(undefined2 *)(param_1 + 0x7c0) = 0;
    iVar5 = 0;
  }
  *(int *)(param_1 + 0x7c2) = iVar5;
  if (*(int *)(param_1 + 0x7be) == 0) {
    uVar1 = *(undefined2 *)(*(int *)(param_1 + 0x7ba) * 0x14 + 0x102c);
  }
  else {
    uVar1 = *(undefined2 *)(*(int *)(param_1 + 0x7ba) * 0x14 + 0x102a);
  }
  *(undefined2 *)(param_1 + 0x7bc) = uVar1;
  iVar5 = *(int *)(param_1 + 0x7bc) * 0x44;
  local_6._0_2_ = *(int *)(iVar5 + 0x51f6);
  local_6._2_2_ = *(undefined2 *)(iVar5 + 0x51f8);
  iVar5 = *(int *)(param_1 + 0x7ba);
  if (iVar5 == 1) {
    iVar5 = FUN_1018_c3f6(param_1,param_2,0,0x10386c48);
    iVar5 = (int)(iVar5 + (iVar5 >> 0xf & 3U)) >> 2;
    if (*(int *)(param_1 + 0x7be) == 0) {
      local_a = *(int *)(local_12 * 0xc + 0x6c4a) - iVar5;
      goto LAB_1018_4830;
    }
    iVar2 = *(int *)(local_10 * 0xc + 0x6c4e);
  }
  else {
    if (iVar5 == 2) {
      if (*(int *)(param_1 + 0x7be) == 0) {
        local_a = *(uint *)(local_16 * 0xc + 0x6c4e);
      }
      else {
        local_a = *(uint *)(local_14 * 0xc + 0x6c4a);
      }
      goto LAB_1018_4830;
    }
    if (iVar5 != 3) {
      if (iVar5 == 4) {
        iVar5 = FUN_1018_c3f6(param_1,param_2,0,CONCAT22(local_6._2_2_,(int)local_6));
        *(int *)(param_1 + 0x7c8) = -iVar5;
        *(undefined2 *)(param_1 + 0x7cc) = 0x280;
      }
      goto LAB_1018_4830;
    }
    piVar6 = FUN_1018_c4a4(param_1,param_2,*(int *)(param_1 + 0x7c0) + 1,0x6c48,
                           (undefined2 *)&DAT_1048_1038,(int *)CONCAT22(unaff_SS,local_2a + 8));
    iVar5 = *piVar6;
    iVar2 = FUN_1018_c3f6(param_1,param_2,0,CONCAT22(local_6._2_2_,(int)local_6));
    iVar2 = (iVar2 * 0xb) / 0x14;
    local_8 = iVar2;
    if (*(int *)(param_1 + 0x7be) == 0) {
      local_a = iVar5 - iVar2;
      goto LAB_1018_4830;
    }
  }
  local_a = iVar2 + iVar5;
LAB_1018_4830:
  if (*(int *)(*(int *)(param_1 + 0x7ba) * 0x14 + 0x1030) == 0) {
    if (*(int *)(param_1 + 0x7be) == 0) {
      *(uint *)(param_1 + 0x7c8) = local_a;
      *(undefined2 *)(param_1 + 0x7cc) = 0x280;
    }
    else {
      iVar5 = FUN_1018_c3f6(param_1,param_2,0,CONCAT22(local_6._2_2_,(int)local_6));
      *(int *)(param_1 + 0x7c8) = -iVar5;
      *(int *)(param_1 + 0x7cc) = -iVar5 + local_a;
      *(int *)(param_1 + 0x7c8) = *(int *)(param_1 + 0x7c8) << 1;
    }
  }
  if (*(int *)(param_1 + 0x7be) == 0) {
    iVar5 = *(int *)(param_1 + 0x7cc);
  }
  else {
    iVar5 = *(int *)(param_1 + 0x7c8);
  }
  local_e = iVar5 - *(int *)((int)local_6 + 2);
  iVar2 = *(int *)(param_1 + 0x7ba) * 0x14;
  local_a = (*(int *)(iVar2 + 0x1032) - *(int *)((int)local_6 + 8)) + *(int *)0x6cb8;
  local_8 = *(int *)(iVar2 + 0x1034);
  iVar2 = FUN_1018_c39c(param_1,param_2,0,CONCAT22(local_6._2_2_,(int)local_6));
  *(int *)(param_1 + 0x7ce) = -(iVar2 - *(int *)0x6cb8);
  *(int *)(param_1 + 0x7ca) =
       *(int *)(*(int *)(param_1 + 0x7ba) * 0x14 + 0x1032) + *(int *)(param_1 + 0x7ce);
  if (*(int *)(param_1 + 0x7ba) == 4) {
    *(undefined2 *)(param_1 + 0x7e0) = 0;
    *(undefined2 *)(param_1 + 0x7e2) = 0;
    *(undefined2 *)(param_1 + 0x7dc) = 0;
    *(undefined2 *)(param_1 + 0x7de) = 0;
    local_18 = *(int *)((int)local_6 + 4) + local_a;
    *(int *)(param_1 + 0x7d4) = iVar5;
    *(int *)(param_1 + 0x7d6) = local_18;
    *(int *)(param_1 + 0x7d8) = iVar5;
    *(int *)(param_1 + 0x7da) = local_18;
    *(undefined2 *)(param_1 + 0x7c4) = 1;
    local_2a[8] = iVar5;
  }
  local_c = local_8;
  if (*(int *)(param_1 + 0x7be) == 0) {
    local_c = -local_8;
  }
  if (*(int *)(param_1 + 0x7be) == 0) {
    local_6._0_2_ = *(undefined2 *)(param_1 + 0x7c8);
  }
  else {
    local_6._0_2_ = 0xfd80;
  }
  if (*(int *)(param_1 + 0x7be) == 0) {
    local_6._2_2_ = 0x500;
  }
  else {
    local_6._2_2_ = *(undefined2 *)(param_1 + 0x7cc);
  }
  FUN_1018_c224(CONCAT22(param_2,param_1),0x1b8,local_6._2_2_,0,(int)local_6,0,local_c,0,0,0,0,0,
                local_a,local_e,0,*(int *)(param_1 + 0x7bc));
  FUN_1018_c588(param_1,param_2,((undefined2 *)&DAT_1048_1036)[*(int *)(param_1 + 0x7ba) * 10]);
  return;
}


