
/* ==== FUN_1020_0000 @ 1020:0000 ==== 
 * signature: undefined __stdcall16far FUN_1020_0000(undefined2 param_1, undefined2 param_2, int * param_3, undefined2 param_4, int param_5, int param_6, int param_7, int * param_8, undefined2 param_9, int * param_10, undefined4 * param_11)
 * body: 1020:0000-1020:010c;1020:010e-1020:02f4;1020:02f6-1020:0508
 */

void __stdcall16far
FUN_1020_0000(undefined2 param_1,undefined2 param_2,int *param_3,undefined2 param_4,int param_5,
             int param_6,int param_7,int *param_8,undefined2 param_9,int *param_10,
             undefined4 *param_11)

{
  undefined2 *puVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  undefined4 *puVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  int local_5c;
  int local_5a;
  int local_58;
  int local_56;
  undefined4 local_54;
  int local_4c;
  undefined2 local_4a;
  undefined2 local_48;
  int local_44;
  undefined2 local_42;
  undefined2 local_40;
  int local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  int local_34;
  int local_32;
  int local_30;
  int local_2e;
  int local_2c;
  int local_2a;
  int local_28;
  int local_26;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined2 local_14;
  undefined4 local_12;
  undefined4 local_e;
  undefined2 local_a;
  int local_8;
  int local_6;
  int local_4;
  
                    /* Segment:    5
                       Offset:     00038c00
                       Length:     9c8c
                       Min Alloc:  9c8c
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  FUN_1000_367a(&local_44,unaff_SS);
  FUN_1000_367a(&local_4c,unaff_SS);
  FUN_1000_367a(&local_3c,unaff_SS);
  if (param_5 == 0) {
    puVar1 = (undefined2 *)((int)*param_11 + 0x2c);
    local_1c = (*(code *)*puVar1)(0x1000,param_11,0);
    local_14 = 6;
    local_6 = -1;
    local_4 = 0xff;
    local_8 = 0;
    local_a = 0;
  }
  else {
    puVar1 = (undefined2 *)((int)*param_11 + 0x2c);
    local_1c = (*(code *)*puVar1)(0x1000,param_11,4);
    local_14 = 7;
    local_4 = 0;
    local_6 = 0;
    local_a = 0xffff;
    local_8 = 0xff;
  }
  iVar4 = (int)*param_11;
  local_18 = (*(code *)*(undefined2 *)(iVar4 + 0x2c))(0x1000,param_11,local_14);
  local_e = (*(code *)*(undefined2 *)(iVar4 + 0x38))(0x1000,param_11,local_6,local_4);
  local_12 = (*(code *)*(undefined2 *)(iVar4 + 0x34))(0x1000,param_11,local_a,local_8);
  if (param_7 == 0) {
    FUN_1018_eb7e(param_1,param_2,(int *)CONCAT22(param_4,param_3),param_6,
                  (int *)CONCAT22(param_9,param_8),param_10,param_11);
    uVar8 = local_1c;
  }
  else {
    if (param_7 == 2) {
      local_34 = *param_10;
      local_32 = ((int *)param_10)[1];
      local_30 = ((int *)param_10)[2];
      local_2e = ((int *)param_10)[3];
      uVar13 = *(undefined2 *)((int)(undefined4 *)param_11 + 6);
      local_2c = local_34;
      local_2a = local_32;
      local_28 = local_30;
      local_26 = local_2e;
      local_20 = GETTEXTEXTENT(0x1000,1,0x3eea,0x1020);
      local_4 = (int)((ulong)local_20 >> 0x10) / 2;
      FUN_1020_0698(param_1,param_2,&local_3c,unaff_SS,&local_4c,unaff_SS,&local_44,unaff_SS,param_8
                    ,param_9);
      puVar10 = &local_54;
      uVar12 = unaff_SS;
      iVar4 = FUN_1000_3b5a(&local_4c,unaff_SS,' ');
      puVar6 = FUN_1000_858e((int *)CONCAT22(unaff_SS,&local_4c),iVar4,puVar10,uVar12);
      FUN_1000_385e(&local_3c,unaff_SS,(undefined2 *)(undefined4 *)puVar6,
                    (int)((ulong)puVar6 >> 0x10));
      FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_54));
      uVar12 = *(undefined2 *)((int)(undefined4 *)param_11 + 6);
      uVar8 = GETTEXTEXTENT(0x1000,local_38,(char)local_3c,local_3a);
      local_20 = uVar8;
      FUN_1000_83f8(&local_3c,unaff_SS,(char *)0x6db0,0x1010);
      uVar11 = *(undefined2 *)((int)(undefined4 *)param_11 + 6);
      local_54 = GETTEXTEXTENT(0x1000,local_38,local_3c,(undefined1)local_3a);
      iVar4 = (int)local_54;
      uVar9 = (undefined1)*(undefined2 *)((int)(undefined4 *)param_11 + 6);
      local_24 = GETTEXTEXTENT(0x1590,local_40,local_44,local_42);
      iVar3 = (int)((ulong)local_24 >> 0x10);
      local_6 = (int)local_24;
      local_20 = local_24;
      uVar7 = GETTEXTEXTENT(0x1590,local_48,local_4c,local_4a);
      local_34 = local_30 - local_6;
      local_2e = iVar3 + local_32;
      local_2c = local_28 - (int)uVar7;
      local_2a = local_2e + local_4;
      local_26 = local_2a + iVar3;
      local_54 = uVar7;
      FUN_1018_eb7e(param_1,param_2,(int *)CONCAT22(param_4,param_3),param_6,
                    (int *)CONCAT22(unaff_SS,&local_44),(int *)CONCAT22(unaff_SS,&local_34),param_11
                   );
      FUN_1018_eb7e(param_1,param_2,(int *)CONCAT22(param_4,param_3),param_6,
                    (int *)CONCAT22(unaff_SS,&local_4c),(int *)CONCAT22(unaff_SS,&local_2c),param_11
                   );
      iVar3 = local_4 / 2 + local_2e;
      uVar5 = 0x1590;
      RECTANGLE(0x1018,iVar3 + 1,local_28,iVar3,local_2c + ((int)uVar8 + iVar4) / 2);
    }
    else {
      uVar8 = local_1c;
      if (param_7 != 3) goto LAB_1020_049b;
      local_5c = *param_10;
      local_5a = ((int *)param_10)[1];
      local_58 = ((int *)param_10)[2];
      local_56 = ((int *)param_10)[3];
      uVar13 = *(undefined2 *)((int)(undefined4 *)param_11 + 6);
      local_34 = local_5c;
      local_32 = local_5a;
      local_30 = local_58;
      local_2e = local_56;
      local_2c = local_5c;
      local_2a = local_5a;
      local_28 = local_58;
      local_26 = local_56;
      local_20 = GETTEXTEXTENT(0x1000,1,0x3eea,0x1020);
      uVar2 = (ulong)local_20 >> 0x10;
      FUN_1020_0698(param_1,param_2,&local_3c,unaff_SS,&local_4c,unaff_SS,&local_44,unaff_SS,param_8
                    ,param_9);
      uVar12 = *(undefined2 *)((int)(undefined4 *)param_11 + 6);
      local_54 = GETTEXTEXTENT(0x1020,local_40,(undefined1)local_44,local_42);
      iVar4 = (int)((ulong)local_54 >> 0x10);
      local_6 = (int)local_54;
      uVar11 = *(undefined2 *)((int)(undefined4 *)param_11 + 6);
      local_24 = local_54;
      uVar8 = GETTEXTEXTENT(0x1590,local_48,local_4c,(undefined1)local_4a);
      local_8 = (int)uVar8;
      uVar9 = (undefined1)*(undefined2 *)((int)(undefined4 *)param_11 + 6);
      local_20 = uVar8;
      uVar8 = GETTEXTEXTENT(0x1590,local_38,local_3c,local_3a);
      local_34 = local_30 - local_6;
      local_2e = iVar4 + local_32;
      local_2c = local_28 - local_8;
      local_26 = local_2e + iVar4;
      local_5c = local_58 - (int)uVar8;
      local_5a = local_26 + (int)uVar2 / 2;
      local_56 = local_5a + iVar4;
      local_2a = local_2e;
      local_54 = uVar8;
      FUN_1018_eb7e(param_1,param_2,(int *)CONCAT22(param_4,param_3),param_6,
                    (int *)CONCAT22(unaff_SS,&local_44),(int *)CONCAT22(unaff_SS,&local_34),param_11
                   );
      FUN_1018_eb7e(param_1,param_2,(int *)CONCAT22(param_4,param_3),param_6,
                    (int *)CONCAT22(unaff_SS,&local_4c),(int *)CONCAT22(unaff_SS,&local_2c),param_11
                   );
      uVar5 = 0x1018;
      FUN_1018_eb7e(param_1,param_2,(int *)CONCAT22(param_4,param_3),param_6,
                    (int *)CONCAT22(unaff_SS,&local_3c),(int *)CONCAT22(unaff_SS,&local_5c),param_11
                   );
    }
    RECTANGLE(uVar5,uVar9,uVar11,uVar12,uVar13);
    uVar8 = local_1c;
  }
LAB_1020_049b:
  local_1c._2_2_ = (int)((ulong)uVar8 >> 0x10);
  local_1c._0_2_ = (int)uVar8;
  FUN_1008_326a(param_11,(int)local_1c,local_1c._2_2_);
  local_1c = uVar8;
  FUN_1008_31f4(param_11,(int)local_18,local_18._2_2_);
  uVar8 = *param_11;
  puVar1 = (undefined2 *)((int)uVar8 + 0x38);
  (*(code *)*puVar1)((undefined2 *)&DAT_1048_1008,(char)param_11,param_11._2_2_,local_e);
  puVar1 = (undefined2 *)((int)uVar8 + 0x34);
  (*(code *)*puVar1)((undefined2 *)&DAT_1048_1008,param_11,local_12);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_3c));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_4c));
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_44));
  return;
}


