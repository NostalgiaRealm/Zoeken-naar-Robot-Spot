
/* ==== FUN_1010_bee0 @ 1010:bee0 ==== 
 * signature: undefined __stdcall16far FUN_1010_bee0(undefined4 param_1, int param_2, int param_3)
 * body: 1010:bee0-1010:c1c0
 */

void __stdcall16far FUN_1010_bee0(long param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 local_2c [18];
  undefined2 local_1a [2];
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  undefined2 local_a;
  int local_8;
  undefined4 local_6;
  
  uVar6 = FUN_1010_0da0(CONCAT22(*(undefined2 *)((int)param_1 + 0x22),
                                 *(undefined2 *)((int)param_1 + 0x20)),*(int *)0x6440);
  uVar7 = FUN_1010_0d30(CONCAT22(*(undefined2 *)((int)param_1 + 0x22),
                                 *(undefined2 *)((int)param_1 + 0x20)),*(uint *)0x643e);
  local_12 = (int)uVar7;
  local_10 = (int)uVar6;
  uVar6 = FUN_1010_0da0(CONCAT22(*(undefined2 *)((int)param_1 + 0x22),
                                 *(undefined2 *)((int)param_1 + 0x20)),*(int *)0x644c);
  uVar7 = FUN_1010_0d30(CONCAT22(*(undefined2 *)((int)param_1 + 0x22),
                                 *(undefined2 *)((int)param_1 + 0x20)),*(uint *)0x644a);
  local_16 = (int)uVar7;
  local_6 = (float)(local_12 - param_2) / (float)(local_10 - param_3);
  local_14 = (int)uVar6;
  iVar1 = FUN_1010_d80c((int)param_1,param_1._2_2_,local_12,local_10);
  while ((iVar1 == 0 && (param_3 < local_10))) {
    local_10 = local_10 + -1;
    local_12 = FUN_1008_c32a();
    iVar1 = FUN_1010_d80c((int)param_1,param_1._2_2_,local_12,local_10);
  }
  local_6 = (float)(local_16 - param_2) / (float)(local_14 - param_3);
  iVar1 = FUN_1010_d80c((int)param_1,param_1._2_2_,local_16,local_14);
  while ((iVar1 == 0 && (param_3 < local_14))) {
    local_14 = local_14 + -1;
    local_16 = FUN_1008_c32a();
    iVar1 = FUN_1010_d80c((int)param_1,param_1._2_2_,local_16,local_14);
  }
  uVar4 = *(undefined2 *)((int)param_1 + 0x14);
  uVar2 = GETDC(0x1010,uVar4,6);
  uVar6 = FUN_1008_2e7a(uVar2);
  local_8 = (int)uVar6;
  local_6 = (float)CONCAT22(local_6._2_2_,(int)((ulong)uVar6 >> 0x10));
  local_a = FUN_1008_346a(uVar6,uVar4);
  if (param_1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined2 *)((int)param_1 + 0x14);
  }
  local_6 = (float)CONCAT22(uVar4,(undefined2)local_6);
  puVar5 = (undefined2 *)&DAT_1048_1008;
  do {
    iVar1 = PEEKMESSAGE(puVar5,3,0x113,0x113,uVar4,local_2c,unaff_SS);
    puVar5 = (undefined2 *)0x1590;
  } while (iVar1 != 0);
  local_e = local_12;
  local_c = local_10;
  FUN_1008_3800(CONCAT22(SUB42(local_6,0),local_8),local_10,local_12,
                (undefined2 *)CONCAT22(unaff_SS,local_1a));
  local_e = param_2;
  local_c = param_3;
  FUN_1008_3860(CONCAT22((undefined2)local_6,local_8),param_3,param_2);
  local_e = local_16;
  local_c = local_14;
  FUN_1008_3800(CONCAT22(SUB42(local_6,0),local_8),local_14,local_16,
                (undefined2 *)CONCAT22(unaff_SS,local_1a));
  local_e = param_2;
  local_c = param_3;
  FUN_1008_3860(CONCAT22((undefined2)local_6,local_8),param_3,param_2);
  puVar5 = (undefined2 *)&DAT_1048_1008;
  do {
    iVar1 = PEEKMESSAGE(puVar5,3,0x113,0x113,uVar4,local_2c,unaff_SS);
    puVar5 = (undefined2 *)0x1590;
  } while (iVar1 == 0);
  do {
    iVar3 = PEEKMESSAGE(0x1590,3,0x113,0x113,uVar4,local_2c,unaff_SS);
    iVar1 = local_8;
  } while (iVar3 == 0);
  local_e = local_12;
  local_c = local_10;
  FUN_1008_3800(CONCAT22(SUB42(local_6,0),local_8),local_10,local_12,
                (undefined2 *)CONCAT22(unaff_SS,local_1a));
  local_e = param_2;
  local_c = param_3;
  FUN_1008_3860(CONCAT22((undefined2)local_6,iVar1),param_3,param_2);
  local_e = local_16;
  local_c = local_14;
  FUN_1008_3800(CONCAT22(SUB42(local_6,0),iVar1),local_14,local_16,
                (undefined2 *)CONCAT22(unaff_SS,local_1a));
  local_e = param_2;
  local_c = param_3;
  FUN_1008_3860(CONCAT22((undefined2)local_6,iVar1),param_3,param_2);
  FUN_1008_346a(CONCAT22((undefined2)local_6,iVar1),local_a);
  RELEASEDC((undefined2 *)&DAT_1048_1008,*(undefined2 *)(iVar1 + 4));
  return;
}


