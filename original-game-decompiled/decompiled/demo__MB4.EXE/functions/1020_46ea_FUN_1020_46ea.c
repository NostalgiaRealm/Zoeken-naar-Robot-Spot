
/* ==== FUN_1020_46ea @ 1020:46ea ==== 
 * signature: undefined __stdcall16far FUN_1020_46ea(undefined4 param_1)
 * body: 1020:46ea-1020:473e;1020:4740-1020:47d8;1020:47da-1020:49a0
 */

void __stdcall16far FUN_1020_46ea(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  ulong uVar9;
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
  
  FUN_1008_39ee(local_56,unaff_SS,param_1);
  if (*(int *)((int)param_1 + 0x2a) != 0) {
    HIDECARET((undefined2 *)&DAT_1048_1008,*(undefined2 *)((int)param_1 + 0x14));
  }
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  uVar9 = (ulong)*(uint *)((int)param_1 + 0x14);
  GETCLIENTRECT();
  if (*(int *)((int)param_1 + 0x22) == 0) {
    local_6 = 0;
  }
  else {
    local_6 = (local_26 - local_2a) / *(int *)((int)param_1 + 0x22);
  }
  if (*(int *)((int)param_1 + 0x1e) == 0) {
    local_8 = 6;
    local_10 = FUN_1008_34f6((undefined4 *)CONCAT22(unaff_SS,local_56),0xffff,0xff);
    local_14 = FUN_1008_338c((undefined4 *)CONCAT22(unaff_SS,local_56),0,0);
    local_4 = GETSTOCKOBJECT((undefined2 *)&DAT_1048_1008,4,uVar9);
    local_c = FUN_1008_3ada(local_4);
    if (local_c == 0) {
      local_4 = 0;
    }
    else {
      local_4 = *(int *)((int)local_c + 4);
    }
    puVar6 = (undefined2 *)0x1590;
    FILLRECT((undefined2 *)&DAT_1048_1008,local_4,&local_2a,unaff_SS);
  }
  else {
    local_8 = 7;
    local_10 = FUN_1008_34f6((undefined4 *)CONCAT22(unaff_SS,local_56),0,0);
    uVar8 = GETSYSCOLOR((undefined2 *)&DAT_1048_1008,5);
    puVar6 = (undefined2 *)&DAT_1048_1008;
    local_14 = FUN_1008_338c((undefined4 *)CONCAT22(unaff_SS,local_56),(int)uVar8,
                             (int)((ulong)uVar8 >> 0x10));
  }
  uVar2 = SENDMESSAGE(puVar6,0,0,0,0x31);
  uVar8 = FUN_1008_3ada(uVar2);
  local_22 = FUN_1008_32e0((undefined4 *)CONCAT22(unaff_SS,local_56),(int)uVar8,
                           (int)((ulong)uVar8 >> 0x10));
  local_18 = FUN_1008_31a4((undefined4 *)CONCAT22(unaff_SS,local_56));
  local_1c = FUN_1008_31a4((undefined4 *)CONCAT22(unaff_SS,local_56));
  uVar3 = FUN_1008_389c((undefined4 *)CONCAT22(unaff_SS,local_56),6);
  puVar6 = (undefined2 *)&DAT_1048_1008;
  local_c._0_2_ = uVar3;
  local_1e = FUN_1008_33de((undefined4 *)CONCAT22(unaff_SS,local_56),2);
  iVar1 = local_6;
  local_c._2_2_ = 0;
  if (0 < *(int *)((int)param_1 + 0x22)) {
    local_4 = (int)(local_6 + (local_6 >> 0xf & 7U)) >> 3;
    iVar5 = -local_4;
    puVar7 = puVar6;
    local_8 = iVar5;
    do {
      puVar6 = (undefined2 *)0x1590;
      RECTANGLE(puVar7,local_24,local_2a + iVar5 + iVar1,local_24 + -1,local_2a + local_4);
      iVar5 = iVar5 + iVar1;
      local_4 = local_4 + iVar1;
      local_c._2_2_ = local_c._2_2_ + 1;
      puVar7 = puVar6;
    } while (local_c._2_2_ < *(int *)((int)param_1 + 0x22));
  }
  iVar1 = local_6;
  local_24 = local_24 + -1;
  iVar5 = 0;
  if (0 < *(int *)((int)param_1 + 0x22)) {
    iVar4 = local_6 / 2;
    do {
      local_26 = local_2a + iVar1;
      EXTTEXTOUT(puVar6,0,0,1,(int)param_1 + iVar5 + 0x2c,param_1._2_2_,&local_2a,unaff_SS,6,
                 local_28,iVar4 + local_2a);
      local_2a = local_26;
      iVar5 = iVar5 + 1;
      puVar6 = (undefined2 *)0x1590;
    } while (iVar5 < *(int *)((int)param_1 + 0x22));
  }
  FUN_1008_33de((undefined4 *)CONCAT22(unaff_SS,local_56),local_1e);
  FUN_1008_389c((undefined4 *)CONCAT22(unaff_SS,local_56),(undefined2)local_c);
  FUN_1008_31f4((undefined4 *)CONCAT22(unaff_SS,local_56),(int)local_1c,local_1c._2_2_);
  FUN_1008_326a((undefined4 *)CONCAT22(unaff_SS,local_56),(int)local_18,local_18._2_2_);
  FUN_1008_32e0((undefined4 *)CONCAT22(unaff_SS,local_56),(int)local_22,local_22._2_2_);
  FUN_1008_338c((undefined4 *)CONCAT22(unaff_SS,local_56),(undefined2)local_14,local_14._2_2_);
  FUN_1008_34f6((undefined4 *)CONCAT22(unaff_SS,local_56),(undefined2)local_10,local_10._2_2_);
  FUN_1020_44cc((int)param_1,param_1._2_2_);
  FUN_1008_3a42(local_56,unaff_SS);
  return;
}


