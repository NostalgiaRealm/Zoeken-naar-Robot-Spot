
/* ==== FUN_1008_bbe6 @ 1008:bbe6 ==== 
 * signature: undefined __stdcall16far FUN_1008_bbe6(undefined4 * param_1)
 * body: 1008:bbe6-1008:bec0
 */

void __stdcall16far FUN_1008_bbe6(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  int unaff_SS;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined2 local_1a8 [29];
  undefined2 local_16e;
  undefined2 local_16c;
  undefined2 local_152 [57];
  undefined2 local_e0 [20];
  undefined2 local_b8;
  undefined2 local_b6;
  undefined2 local_80;
  undefined2 local_7e;
  undefined2 local_4e;
  undefined2 local_4c;
  undefined4 local_1c [2];
  undefined4 local_12 [2];
  int local_8;
  int local_4;
  
  FUN_1000_3f1e();
  local_8 = 0;
  FUN_1000_6014(local_e0,unaff_SS,0,0,0xc,0x14,0);
  iVar3 = FUN_1008_39e4(DAT_1010_049a,DAT_1010_049c,CONCAT22(local_b6,local_b8));
  if (iVar3 == 0) {
    uVar9 = 0xa02c;
  }
  else {
    FUN_1000_3f42();
    uVar4 = FUN_1000_624e((undefined2 *)CONCAT22(unaff_SS,local_e0));
    if (uVar4 != 0) {
      FUN_1008_4026((undefined2 *)local_12,unaff_SS);
      uVar5 = GETDC(0x1008);
      FUN_1008_407e(local_12,unaff_SS,uVar5);
      FUN_1008_4026((undefined2 *)local_1c,unaff_SS);
      FUN_1008_407e(local_1c,unaff_SS,uVar4);
      if (param_1 == (undefined4 *)0xff3c) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)((undefined4 *)param_1 + 0x32);
      }
      if (iVar3 != 0) {
        GETOBJECT(0x1008,&local_4e,unaff_SS,0x32);
        puVar6 = &local_80;
        puVar7 = &local_4e;
        for (iVar3 = 0x19; iVar3 != 0; iVar3 = iVar3 + -1) {
          puVar2 = puVar6;
          puVar6 = puVar6 + 1;
          puVar1 = puVar7;
          puVar7 = puVar7 + 1;
          *puVar2 = *puVar1;
        }
        FUN_1008_b284();
        local_8 = 1;
      }
      if (local_8 == 0) {
        puVar6 = (undefined2 *)0x0;
        local_4 = 0;
      }
      else {
        puVar6 = &local_80;
        local_4 = unaff_SS;
      }
      FUN_1000_634c(local_1a8,unaff_SS,0,0,(undefined4 *)CONCAT22(unaff_SS,local_1c),0x102,0,
                    (int)puVar6,local_4);
      iVar3 = FUN_1000_6482((int)local_1a8,unaff_SS);
      if (iVar3 == 1) {
        puVar6 = &local_4e;
        puVar7 = local_152;
        for (iVar3 = 0x19; iVar3 != 0; iVar3 = iVar3 + -1) {
          puVar2 = puVar6;
          puVar6 = puVar6 + 1;
          puVar1 = puVar7;
          puVar7 = puVar7 + 1;
          *puVar2 = *puVar1;
        }
        puVar6 = &local_80;
        puVar7 = &local_4e;
        for (iVar3 = 0x19; iVar3 != 0; iVar3 = iVar3 + -1) {
          puVar2 = puVar6;
          puVar6 = puVar6 + 1;
          puVar1 = puVar7;
          puVar7 = puVar7 + 1;
          *puVar2 = *puVar1;
        }
        FUN_1008_b284();
        FUN_1008_4d92((int)((undefined4 *)param_1 + 0x31),param_1._2_2_);
        FUN_1008_4d92((int)((undefined4 *)param_1 + 0x2e),param_1._2_2_);
        FUN_1008_4d92((int)(undefined4 *)param_1 + 0xca,param_1._2_2_);
        FUN_1008_4d92((int)(undefined4 *)param_1 + 0xbe,param_1._2_2_);
        uVar4 = CREATEFONTINDIRECT(0x1008,&local_4e);
        FUN_1008_4d28((int)((undefined4 *)param_1 + 0x31),param_1._2_2_,uVar4);
        uVar4 = CREATEFONTINDIRECT(0x1008,&local_80);
        FUN_1008_4d28((int)((undefined4 *)param_1 + 0x2e),param_1._2_2_,uVar4);
        local_4e = MULDIV(0x1008,5,3);
        local_4c = MULDIV(0x1190,5,3);
        local_80 = MULDIV(0x1190,5,3);
        local_7e = MULDIV(0x1190,5,3);
        uVar4 = CREATEFONTINDIRECT(0x1190,&local_4e);
        FUN_1008_4d28((int)(undefined4 *)param_1 + 0xca,param_1._2_2_,uVar4);
        uVar4 = CREATEFONTINDIRECT(0x1008,&local_80);
        FUN_1008_4d28((int)(undefined4 *)param_1 + 0xbe,param_1._2_2_,uVar4);
        *(undefined2 *)((undefined4 *)param_1 + 0x34) = local_16e;
        *(undefined2 *)((int)(undefined4 *)param_1 + 0xd2) = local_16c;
      }
      uVar9 = 0;
      uVar4 = FUN_1008_40c8(local_12,unaff_SS);
      RELEASEDC(0x1008,uVar4);
      puVar1 = (undefined2 *)((int)*param_1 + 0x70);
      puVar8 = (undefined4 *)(*(code *)*puVar1)(0x1190,param_1,0,0,0,0,0,0,uVar9);
      FUN_1008_608e(puVar8);
      FUN_1000_33ec(local_1a8,unaff_SS);
      FUN_1008_410a(local_1c,unaff_SS);
      FUN_1008_410a(local_12,unaff_SS);
      goto LAB_1008_bea3;
    }
    uVar9 = 0xa02b;
  }
  FUN_1000_adae(0xffff,0,uVar9);
LAB_1008_bea3:
  FUN_1000_33ec(local_e0,unaff_SS);
  FUN_1000_3f30();
  return;
}


