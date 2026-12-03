
/* ==== FUN_1010_b486 @ 1010:b486 ==== 
 * signature: undefined __stdcall16far FUN_1010_b486(undefined4 param_1, int * param_2, undefined2 param_3, int * param_4, undefined2 param_5, undefined2 param_6)
 * body: 1010:b486-1010:b75d
 */

void __stdcall16far
FUN_1010_b486(undefined4 param_1,int *param_2,undefined2 param_3,int *param_4,undefined2 param_5,
             undefined2 param_6)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int unaff_SS;
  undefined4 uVar8;
  undefined2 uVar9;
  undefined2 local_1ae [29];
  undefined2 local_174;
  undefined2 local_172;
  int local_158 [57];
  undefined2 local_e6 [20];
  undefined4 local_be;
  int local_86 [25];
  int local_54 [25];
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined4 local_18 [2];
  int local_e [5];
  int local_4;
  
  FUN_1000_4bdc();
  FUN_1000_6df4(local_e6,unaff_SS,0,0,0xc,0x14,0);
  iVar3 = FUN_1008_4248(DAT_1018_0512,DAT_1018_0514,local_be);
  if (iVar3 == 0) {
    uVar9 = 0x9d08;
  }
  else {
    uVar4 = FUN_1000_702e((undefined2 *)CONCAT22(unaff_SS,local_e6));
    if (uVar4 != 0) {
      FUN_1008_02f0((undefined2 *)local_18,unaff_SS);
      uVar5 = GETDC(0x1008);
      FUN_1008_0348(local_18,unaff_SS,uVar5);
      FUN_1008_0348((undefined4 *)((int)param_1 + 0x1a),param_1._2_2_,uVar4);
      if (*(int *)((int)param_1 + 6) == 0 && *(int *)((int)param_1 + 4) == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)((int)*(undefined4 *)((int)param_1 + 4) + 4);
      }
      if (iVar3 == 0) {
        GETDEVICECAPS(0x1008,0x5a);
        FUN_1008_6eb6((int *)CONCAT22(unaff_SS,local_86),0,0x32);
        local_86[0] = MULDIV(0x1008,0x48,param_6);
        local_86[0] = -local_86[0];
      }
      else {
        GETOBJECT(0x1008,local_54,unaff_SS,0x32);
        piVar6 = local_86;
        piVar7 = local_54;
        for (iVar3 = 0x19; iVar3 != 0; iVar3 = iVar3 + -1) {
          piVar2 = piVar6;
          piVar6 = piVar6 + 1;
          piVar1 = piVar7;
          piVar7 = piVar7 + 1;
          *piVar2 = *piVar1;
        }
        FUN_1010_b414();
      }
      FUN_1000_712c(local_1ae,unaff_SS,0,0,CONCAT22(param_1._2_2_,(int)param_1 + 0x1a),0x102,0,
                    (int)local_86,unaff_SS);
      iVar3 = FUN_1000_7262((int)local_1ae,unaff_SS);
      if (iVar3 == 1) {
        piVar7 = local_54;
        piVar6 = local_158;
        for (iVar3 = 0x19; iVar3 != 0; iVar3 = iVar3 + -1) {
          piVar2 = piVar7;
          piVar7 = piVar7 + 1;
          piVar1 = piVar6;
          piVar6 = piVar6 + 1;
          *piVar2 = *piVar1;
        }
        piVar6 = local_86;
        piVar7 = local_54;
        for (iVar3 = 0x19; iVar3 != 0; iVar3 = iVar3 + -1) {
          piVar2 = piVar6;
          piVar6 = piVar6 + 1;
          piVar1 = piVar7;
          piVar7 = piVar7 + 1;
          *piVar2 = *piVar1;
        }
        FUN_1010_b414();
        FUN_1008_0f24(*(int *)((int)param_1 + 4),*(undefined2 *)((int)param_1 + 6));
        uVar4 = CREATEFONTINDIRECT(0x1008,local_54);
        FUN_1008_0eba(*(int *)((int)param_1 + 4),*(int *)((int)param_1 + 6),uVar4);
        *(undefined2 *)((int)param_1 + 0x16) = local_174;
        *(undefined2 *)((int)param_1 + 0x18) = local_172;
        local_22 = 10;
        local_20 = *(undefined2 *)((int)param_1 + 8);
        local_1e = *(undefined2 *)((int)param_1 + 10);
        local_1c = *(undefined2 *)((int)param_1 + 0xc);
        local_1a = *(undefined2 *)((int)param_1 + 0xe);
        iVar3 = FUN_1008_0456((undefined4 *)
                              CONCAT22(param_1._2_2_,(undefined4 *)((int)param_1 + 0x1a)),
                              (int)&local_22,unaff_SS);
        *(uint *)((int)param_1 + 0x14) = (uint)(iVar3 != -1);
        if ((iVar3 != -1) != 0) {
          uVar8 = GLOBALLOCK(0x1008,*(undefined2 *)((int)local_be + 8));
          local_4 = (int)((ulong)uVar8 >> 0x10);
          FUN_1000_1b00((undefined4 *)local_e,unaff_SS,
                        (char *)((int)uVar8 + *(int *)((int)uVar8 + 2)),local_4);
          FUN_1000_1bb8(param_4,param_5,local_e,unaff_SS);
          FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_e));
          uVar8 = GLOBALLOCK(0x1000,*(undefined2 *)((int)local_be + 8));
          local_4 = (int)((ulong)uVar8 >> 0x10);
          FUN_1000_1b00((undefined4 *)local_e,unaff_SS,
                        (char *)((int)uVar8 + *(int *)((int)uVar8 + 4)),local_4);
          FUN_1000_1bb8(param_2,param_3,local_e,unaff_SS);
          FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_e));
        }
      }
      uVar4 = FUN_1008_0392(local_18,unaff_SS);
      RELEASEDC(0x1008,uVar4);
      FUN_1000_40aa(local_1ae,unaff_SS);
      FUN_1008_03d4(local_18,unaff_SS);
      goto LAB_1010_b740;
    }
    uVar9 = 0x9d09;
  }
  FUN_1000_cab0(0xffff,0,uVar9);
LAB_1010_b740:
  FUN_1000_40aa(local_e6,unaff_SS);
  FUN_1000_4bee();
  return;
}


