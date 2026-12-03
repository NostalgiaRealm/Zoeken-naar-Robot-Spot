
/* ==== FUN_1020_0eaa @ 1020:0eaa ==== 
 * signature: undefined2 __stdcall16far FUN_1020_0eaa(undefined4 * param_1)
 * body: 1020:0eaa-1020:0f6a;1020:0f6c-1020:0f72;1020:0f74-1020:0fe8;1020:0fea-1020:1006;1020:1008-1020:104b
 */

undefined2 __stdcall16far FUN_1020_0eaa(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int local_2e;
  int local_2c;
  int local_2a;
  int local_28;
  int local_26;
  int local_24;
  int local_22;
  int local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int iStack_4;
  
  FUN_1000_5f0e((undefined4 *)param_1,param_1._2_2_);
  local_6 = *(int *)((undefined4 *)param_1 + 9);
  iStack_4 = *(int *)((int)(undefined4 *)param_1 + 0x26);
  if (iStack_4 == 0 && local_6 == 0) {
    uVar1 = GETPARENT(0x1000,*(undefined2 *)((undefined4 *)param_1 + 5));
    uVar5 = FUN_1000_3f12(uVar1);
    iStack_4 = (int)((ulong)uVar5 >> 0x10);
    local_6 = (int)uVar5;
  }
  uVar7 = *(undefined2 *)(local_6 + 0x14);
  GETWINDOWRECT(0x1000,&local_1e,unaff_SS);
  uVar6 = *(undefined2 *)((undefined4 *)param_1 + 5);
  GETWINDOWRECT(0x1578,&local_2e,unaff_SS);
  iVar3 = *(int *)((int)(undefined4 *)param_1 + 0x2a);
  iVar2 = local_1a - local_1e;
  local_c = iVar2 + -6;
  if (local_2a - local_2e < iVar2 + -6) {
    local_c = local_2a - local_2e;
  }
  if (iVar3 == 0) {
    local_8 = 0;
  }
  else if (iVar3 == 1) {
    local_8 = (iVar2 - local_c) / 2;
  }
  else if (iVar3 == 2) {
    local_8 = iVar2 - local_c;
  }
  iVar3 = *(int *)((undefined4 *)param_1 + 10);
  local_16 = local_1e;
  local_14 = local_1c;
  local_12 = local_1a;
  local_10 = local_18;
  local_26 = local_2e;
  local_24 = local_2c;
  local_22 = local_2a;
  local_20 = local_28;
  local_18 = local_18 - local_1c;
  local_e = local_18 + -6;
  if (local_28 - local_2c < local_18 + -6) {
    local_e = local_28 - local_2c;
  }
  if (iVar3 == 0) {
    local_a = 0;
  }
  else if (iVar3 == 1) {
    local_a = (local_18 - local_e) / 2;
  }
  else if (iVar3 == 2) {
    local_a = local_18 - local_e;
  }
  if (param_1 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined2 *)((undefined4 *)param_1 + 5);
  }
  iVar3 = ISCHILD(0x1578,uVar4,*(undefined2 *)(local_6 + 0x14),uVar6,uVar7);
  if (iVar3 == 0) {
    local_8 = local_8 + local_1e;
    local_a = local_a + local_1c;
  }
  MOVEWINDOW(0x1578,0,local_e,local_c,local_a,local_8);
  return 1;
}


