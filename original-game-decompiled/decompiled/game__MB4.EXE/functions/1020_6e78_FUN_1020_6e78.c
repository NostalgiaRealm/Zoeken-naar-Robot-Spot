
/* ==== FUN_1020_6e78 @ 1020:6e78 ==== 
 * signature: undefined __stdcall16far FUN_1020_6e78(undefined4 param_1)
 * body: 1020:6e78-1020:6ecc;1020:6ece-1020:6f66;1020:6f68-1020:712e
 */

void __stdcall16far FUN_1020_6e78(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  ulong uVar8;
  undefined4 local_56 [11];
  int local_2a;
  undefined2 local_28;
  int local_26;
  int local_24;
  undefined4 local_22;
  undefined2 local_1e;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  int local_6;
  uint local_4;
  
  FUN_1008_39a8(local_56,unaff_SS,param_1);
  if (*(int *)((int)param_1 + 0x2a) != 0) {
    HIDECARET(0x1008,*(undefined2 *)((int)param_1 + 0x14));
  }
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  uVar8 = (ulong)*(uint *)((int)param_1 + 0x14);
  GETCLIENTRECT();
  if (*(int *)((int)param_1 + 0x22) == 0) {
    local_6 = 0;
  }
  else {
    local_6 = (local_26 - local_2a) / *(int *)((int)param_1 + 0x22);
  }
  if (*(int *)((int)param_1 + 0x1e) == 0) {
    local_8 = 6;
    local_10 = FUN_1008_34b0((undefined4 *)CONCAT22(unaff_SS,local_56),0xffff,0xff);
    local_14 = FUN_1008_3346((undefined4 *)CONCAT22(unaff_SS,local_56),0,0);
    local_4 = GETSTOCKOBJECT(0x1008,4,uVar8);
    local_c = FUN_1008_3a94(local_4);
    if (local_c == 0) {
      local_4 = 0;
    }
    else {
      local_4 = *(int *)((int)local_c + 4);
    }
    uVar6 = 0x1578;
    FILLRECT(0x1008,local_4,&local_2a,unaff_SS);
  }
  else {
    local_8 = 7;
    local_10 = FUN_1008_34b0((undefined4 *)CONCAT22(unaff_SS,local_56),0,0);
    uVar7 = GETSYSCOLOR(0x1008,5);
    uVar6 = 0x1008;
    local_14 = FUN_1008_3346((undefined4 *)CONCAT22(unaff_SS,local_56),(int)uVar7,
                             (int)((ulong)uVar7 >> 0x10));
  }
  uVar2 = SENDMESSAGE(uVar6,0,0,0,0x31);
  uVar7 = FUN_1008_3a94(uVar2);
  local_22 = FUN_1008_329a((undefined4 *)CONCAT22(unaff_SS,local_56),(int)uVar7,
                           (int)((ulong)uVar7 >> 0x10));
  local_18 = FUN_1008_315e((undefined4 *)CONCAT22(unaff_SS,local_56));
  local_1c = FUN_1008_315e((undefined4 *)CONCAT22(unaff_SS,local_56));
  uVar3 = FUN_1008_3856((undefined4 *)CONCAT22(unaff_SS,local_56),6);
  uVar6 = 0x1008;
  local_c._0_2_ = uVar3;
  local_1e = FUN_1008_3398((undefined4 *)CONCAT22(unaff_SS,local_56),2);
  iVar1 = local_6;
  local_c._2_2_ = 0;
  if (0 < *(int *)((int)param_1 + 0x22)) {
    local_4 = (int)(local_6 + (local_6 >> 0xf & 7U)) >> 3;
    iVar5 = -local_4;
    uVar3 = uVar6;
    local_8 = iVar5;
    do {
      uVar6 = 0x1578;
      RECTANGLE(uVar3,local_24,local_2a + iVar5 + iVar1,local_24 + -1,local_2a + local_4);
      iVar5 = iVar5 + iVar1;
      local_4 = local_4 + iVar1;
      local_c._2_2_ = local_c._2_2_ + 1;
      uVar3 = uVar6;
    } while (local_c._2_2_ < *(int *)((int)param_1 + 0x22));
  }
  iVar1 = local_6;
  local_24 = local_24 + -1;
  iVar5 = 0;
  if (0 < *(int *)((int)param_1 + 0x22)) {
    iVar4 = local_6 / 2;
    do {
      local_26 = local_2a + iVar1;
      EXTTEXTOUT(uVar6,0,0,1,(int)param_1 + iVar5 + 0x2c,param_1._2_2_,&local_2a,unaff_SS,6,local_28
                 ,iVar4 + local_2a);
      local_2a = local_26;
      iVar5 = iVar5 + 1;
      uVar6 = 0x1578;
    } while (iVar5 < *(int *)((int)param_1 + 0x22));
  }
  FUN_1008_3398((undefined4 *)CONCAT22(unaff_SS,local_56),local_1e);
  FUN_1008_3856((undefined4 *)CONCAT22(unaff_SS,local_56),(undefined2)local_c);
  FUN_1008_31ae((undefined4 *)CONCAT22(unaff_SS,local_56),(int)local_1c,local_1c._2_2_);
  FUN_1008_3224((undefined4 *)CONCAT22(unaff_SS,local_56),(int)local_18,local_18._2_2_);
  FUN_1008_329a((undefined4 *)CONCAT22(unaff_SS,local_56),(int)local_22,local_22._2_2_);
  FUN_1008_3346((undefined4 *)CONCAT22(unaff_SS,local_56),(undefined2)local_14,local_14._2_2_);
  FUN_1008_34b0((undefined4 *)CONCAT22(unaff_SS,local_56),(undefined2)local_10,local_10._2_2_);
  FUN_1020_6c5a((int)param_1,param_1._2_2_);
  FUN_1008_39fc(local_56,unaff_SS);
  return;
}


