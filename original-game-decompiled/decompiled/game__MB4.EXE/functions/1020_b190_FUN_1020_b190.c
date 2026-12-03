
/* ==== FUN_1020_b190 @ 1020:b190 ==== 
 * signature: undefined __stdcall16far FUN_1020_b190(undefined4 param_1, int * param_2, undefined2 param_3, int * param_4, undefined2 param_5, undefined2 param_6)
 * body: 1020:b190-1020:b2b6;1020:b2b8-1020:b4c1
 */

void __stdcall16far
FUN_1020_b190(undefined4 param_1,int *param_2,undefined2 param_3,int *param_4,undefined2 param_5,
             undefined2 param_6)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int *piVar8;
  int *piVar9;
  int unaff_SS;
  undefined4 uVar10;
  undefined2 local_1ae [29];
  undefined2 local_174;
  undefined2 local_172;
  int local_158 [57];
  undefined2 local_e6 [20];
  undefined4 local_be;
  int local_86;
  undefined2 local_84;
  int local_54;
  undefined2 local_52;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined4 local_18;
  undefined2 local_12;
  int local_e [5];
  int local_4;
  
  FUN_1000_675a();
  FUN_1000_8a66(local_e6,unaff_SS,0,0,0xc,0x14,0);
  iVar3 = FUN_1008_6118(DAT_1048_80a0,DAT_1048_80a2,local_be);
  if (iVar3 == 0) {
    uVar6 = 0x9d08;
  }
  else {
    uVar4 = FUN_1000_8ca0((undefined2 *)CONCAT22(unaff_SS,local_e6));
    if (uVar4 != 0) {
      FUN_1008_2dee((undefined2 *)&local_18,unaff_SS);
      uVar5 = GETDC(0x1008);
      FUN_1008_2e46(&local_18,unaff_SS,uVar5);
      FUN_1008_2e46((undefined4 *)((int)param_1 + 0x1a),param_1._2_2_,uVar4);
      if (*(int *)((int)param_1 + 6) == 0 && *(int *)((int)param_1 + 4) == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)((int)*(undefined4 *)((int)param_1 + 4) + 4);
      }
      if (iVar3 == 0) {
        GETDEVICECAPS(0x1008,0x5a);
        piVar9 = &local_86;
        for (iVar3 = 0x19; iVar3 != 0; iVar3 = iVar3 + -1) {
          piVar1 = piVar9;
          piVar9 = piVar9 + 1;
          *piVar1 = 0;
        }
        local_86 = MULDIV(0x1578,0x48,param_6);
        local_86 = -local_86;
      }
      else {
        GETOBJECT(0x1008,&local_54,unaff_SS,0x32);
        piVar8 = &local_86;
        piVar9 = &local_54;
        for (iVar3 = 0x19; iVar3 != 0; iVar3 = iVar3 + -1) {
          piVar2 = piVar8;
          piVar8 = piVar8 + 1;
          piVar1 = piVar9;
          piVar9 = piVar9 + 1;
          *piVar2 = *piVar1;
        }
        GETDEVICECAPS(0x1578,0x5a);
        GETDEVICECAPS();
        local_86 = MULDIV();
        GETDEVICECAPS(0x1578,0x58);
        uVar6 = GETDEVICECAPS(0x1578,0x58);
        local_84 = MULDIV(0x1578,uVar6);
      }
      FUN_1000_8d9e(local_1ae,unaff_SS,0,0,CONCAT22(param_1._2_2_,(int)param_1 + 0x1a),0x102,0,
                    (int)&local_86,unaff_SS);
      iVar3 = FUN_1000_8ed4((int)local_1ae,unaff_SS);
      if (iVar3 == 1) {
        piVar9 = &local_54;
        piVar8 = local_158;
        for (iVar3 = 0x19; iVar3 != 0; iVar3 = iVar3 + -1) {
          piVar2 = piVar9;
          piVar9 = piVar9 + 1;
          piVar1 = piVar8;
          piVar8 = piVar8 + 1;
          *piVar2 = *piVar1;
        }
        piVar8 = &local_86;
        piVar9 = &local_54;
        for (iVar3 = 0x19; iVar3 != 0; iVar3 = iVar3 + -1) {
          piVar2 = piVar8;
          piVar8 = piVar8 + 1;
          piVar1 = piVar9;
          piVar9 = piVar9 + 1;
          *piVar2 = *piVar1;
        }
        GETDEVICECAPS(0x1000,0x5a);
        uVar6 = local_12;
        uVar7 = GETDEVICECAPS(0x1578,0x5a);
        local_54 = MULDIV(0x1578,uVar7,uVar6);
        GETDEVICECAPS(0x1578,0x58);
        uVar6 = GETDEVICECAPS(0x1578,0x58);
        local_52 = MULDIV(0x1578,uVar6,local_12);
        FUN_1008_3b10(*(int *)((int)param_1 + 4),*(undefined2 *)((int)param_1 + 6));
        uVar4 = CREATEFONTINDIRECT(0x1008,&local_54);
        FUN_1008_3aa6(*(int *)((int)param_1 + 4),*(int *)((int)param_1 + 6),uVar4);
        *(undefined2 *)((int)param_1 + 0x16) = local_174;
        *(undefined2 *)((int)param_1 + 0x18) = local_172;
        local_22 = 10;
        local_20 = *(undefined2 *)((int)param_1 + 8);
        local_1e = *(undefined2 *)((int)param_1 + 10);
        local_1c = *(undefined2 *)((int)param_1 + 0xc);
        local_1a = *(undefined2 *)((int)param_1 + 0xe);
        iVar3 = FUN_1008_2f7c((undefined4 *)
                              CONCAT22(param_1._2_2_,(undefined4 *)((int)param_1 + 0x1a)),
                              (int)&local_22,unaff_SS);
        *(uint *)((int)param_1 + 0x14) = (uint)(iVar3 != -1);
        if ((iVar3 != -1) != 0) {
          uVar10 = GLOBALLOCK(0x1008,*(undefined2 *)((int)local_be + 8));
          local_4 = (int)((ulong)uVar10 >> 0x10);
          FUN_1000_37a6((undefined4 *)local_e,unaff_SS,
                        (char *)((int)uVar10 + *(int *)((int)uVar10 + 2)),local_4);
          FUN_1000_385e(param_4,param_5,local_e,unaff_SS);
          FUN_1000_3736((int *)CONCAT22(unaff_SS,local_e));
          uVar10 = GLOBALLOCK(0x1000,*(undefined2 *)((int)local_be + 8));
          local_4 = (int)((ulong)uVar10 >> 0x10);
          FUN_1000_37a6((undefined4 *)local_e,unaff_SS,
                        (char *)((int)uVar10 + *(int *)((int)uVar10 + 4)),local_4);
          FUN_1000_385e(param_2,param_3,local_e,unaff_SS);
          FUN_1000_3736((int *)CONCAT22(unaff_SS,local_e));
        }
      }
      uVar4 = FUN_1008_2e90(&local_18,unaff_SS);
      RELEASEDC(0x1008,uVar4);
      FUN_1000_5c28(local_1ae,unaff_SS);
      FUN_1008_2efa(&local_18,unaff_SS);
      goto LAB_1020_b4a4;
    }
    uVar6 = 0x9d09;
  }
  FUN_1008_208c(0xffff,0,uVar6);
LAB_1020_b4a4:
  FUN_1000_5c28(local_e6,unaff_SS);
  FUN_1000_676c();
  return;
}


