
/* ==== FUN_1018_2b44 @ 1018:2b44 ==== 
 * signature: undefined __stdcall16far FUN_1018_2b44(undefined4 param_1, undefined2 * param_2, int param_3, int param_4, undefined4 * param_5, undefined2 param_6)
 * body: 1018:2b44-1018:2d16
 */

void __stdcall16far
FUN_1018_2b44(undefined4 param_1,undefined2 *param_2,int param_3,int param_4,undefined4 *param_5,
             undefined2 param_6)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  int local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined4 local_c;
  undefined4 local_8;
  undefined2 local_4;
  
  FUN_1008_af78((undefined *)0x611e,0x1018,3,4,&local_1e,unaff_SS);
  uVar7 = *param_5;
  puVar1 = (undefined2 *)((int)uVar7 + 0x2c);
  local_8 = (*(code *)*puVar1)(0x1008,param_5,param_6,-(param_4 == 0) & 4);
  puVar1 = (undefined2 *)((int)uVar7 + 0x2c);
  local_c = (*(code *)*puVar1)(0x1008,param_5,param_6,(-(param_4 == 0) & 1U) + 6);
  local_e = FUN_1008_33de((undefined4 *)CONCAT22(param_6,param_5),2);
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  puVar2 = (undefined2 *)param_2;
  RECTANGLE(0x1008,puVar2[3],puVar2[2],puVar2[1],*param_2);
  iVar3 = param_3 * 0x18;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  uVar7 = FUN_1010_0da0(CONCAT22(*(undefined2 *)(iVar4 + 0x22),*(undefined2 *)(iVar4 + 0x20)),
                        *(int *)(iVar3 + -0x69cc));
  local_4 = (undefined2)uVar7;
  uVar7 = FUN_1010_0d30(CONCAT22(*(undefined2 *)(iVar4 + 0x22),*(undefined2 *)(iVar4 + 0x20)),
                        ((undefined2 *)&DAT_1048_9632)[param_3 * 0xc]);
  local_1e = (undefined2)uVar7;
  local_10 = local_4;
  local_1c = local_4;
  local_1a = *param_2;
  local_18 = puVar2[1];
  local_14 = puVar2[3] + -1;
  local_16 = local_1a;
  local_12 = local_1e;
  POLYGON(0x1010,3,&local_1e,unaff_SS);
  uVar7 = FUN_1010_0da0(CONCAT22(*(undefined2 *)(iVar4 + 0x22),*(undefined2 *)(iVar4 + 0x20)),
                        *(int *)(iVar3 + -0x69c0));
  local_4 = (undefined2)uVar7;
  uVar7 = FUN_1010_0d30(CONCAT22(*(undefined2 *)(iVar4 + 0x22),*(undefined2 *)(iVar4 + 0x20)),
                        *(uint *)(iVar3 + -0x69c2));
  local_1e = (undefined2)uVar7;
  local_10 = local_4;
  local_1c = local_4;
  local_18 = puVar2[1];
  local_1a = puVar2[2];
  local_14 = puVar2[3] + -1;
  local_16 = local_1a;
  local_12 = local_1e;
  POLYGON(0x1010,3,&local_1e,unaff_SS);
  FUN_1008_3224((undefined4 *)CONCAT22(param_6,param_5),(int)local_8,local_8._2_2_);
  FUN_1008_31ae((undefined4 *)CONCAT22(param_6,param_5),(int)local_c,local_c._2_2_);
  FUN_1008_33de((undefined4 *)CONCAT22(param_6,param_5),local_e);
  return;
}


