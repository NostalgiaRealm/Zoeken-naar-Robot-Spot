
/* ==== FUN_1020_7cea @ 1020:7cea ==== 
 * signature: undefined4 __stdcall16far FUN_1020_7cea(undefined4 param_1, int * param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1020:7cea-1020:7e6a;1020:7e6c-1020:8132
 */

undefined4 __stdcall16far
FUN_1020_7cea(undefined4 param_1,int *param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined2 uVar8;
  undefined1 local_5a [10];
  undefined1 local_50 [10];
  undefined1 local_46 [10];
  undefined1 local_3c [10];
  int local_32;
  int local_30;
  int local_2e;
  int local_2c;
  undefined4 local_2a;
  undefined4 local_26;
  undefined4 local_22;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  undefined2 local_12;
  undefined2 local_10;
  int local_e;
  int local_c;
  int local_a;
  undefined2 local_8;
  undefined2 local_6;
  int local_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x1e) >> 0x10);
  iVar4 = (int)*(undefined4 *)(iVar3 + 0x1e);
  local_e = (*(int *)(iVar4 + 0x44) / *(int *)(iVar4 + 0x46)) * *(int *)(iVar4 + 0x46);
  local_a = local_e + *(int *)(iVar4 + 0x46);
  local_4 = local_e + *(int *)(iVar4 + 0x46) / 2;
  _WSPRINTF();
  _WSPRINTF(0x1578,local_46);
  _WSPRINTF(0x1578,local_50);
  _WSPRINTF(0x1578,local_5a);
  local_32 = *param_2;
  local_30 = ((int *)param_2)[1];
  local_2e = ((int *)param_2)[2];
  local_2c = ((int *)param_2)[3];
  INFLATERECT(0x1578,0,(*param_2 - ((int *)param_2)[2]) / 5,&local_32);
  local_30 = local_30 + (local_2c - local_30) / 3;
  uVar6 = LSTRLEN(0x1578,local_3c);
  local_1e = GETTEXTEXTENT(0x1578,uVar6,local_3c,unaff_SS);
  uVar6 = LSTRLEN(0x1578,local_46);
  local_22 = GETTEXTEXTENT(0x1578,uVar6,local_46,unaff_SS);
  uVar6 = LSTRLEN(0x1578,local_50);
  local_26 = GETTEXTEXTENT(0x1578,uVar6,local_50,unaff_SS);
  local_4 = LSTRLEN(0x1578,local_5a);
  uVar6 = *(undefined2 *)((int)param_3 + 6);
  local_2a = GETTEXTEXTENT(0x1578,local_4,local_5a,unaff_SS);
  local_10 = 0;
  local_12 = 0;
  if (*(int *)(iVar3 + 0x2e) == 0) {
    local_6 = 0;
  }
  else {
    local_6 = 0xff;
  }
  local_8 = 0;
  uVar7 = *param_3;
  puVar1 = (undefined2 *)((int)uVar7 + 0x38);
  local_16 = (*(code *)*puVar1)(0x1578,param_3,param_4,0,0,uVar6);
  puVar1 = (undefined2 *)((int)uVar7 + 0x2c);
  local_1a = (*(code *)*puVar1)(0x1578,param_3,param_4,7);
  iVar4 = local_1e._2_2_ / 2;
  uVar6 = *(undefined2 *)(param_3 + 1);
  RECTANGLE(0x1578,iVar4 + local_30 + 1,local_2e,iVar4 + local_30,local_32);
  local_c = -((int)local_1e / 2 - local_32);
  uVar8 = *(undefined2 *)(param_3 + 1);
  RECTANGLE(0x1578,local_30 + iVar4 + 1,local_32 + 1,local_30,local_32);
  local_12 = local_8;
  local_10 = local_6;
  if (*(int *)((int)*(undefined4 *)(iVar3 + 0x1e) + 0x48) != local_e) {
    local_12 = 0;
    local_10 = 0;
  }
  puVar1 = (undefined2 *)((int)*param_3 + 0x38);
  (*(code *)*puVar1)(0x1578,param_3,param_4,local_12,local_10,uVar8,uVar6);
  uVar6 = LSTRLEN(0x1578,local_3c);
  puVar1 = (undefined2 *)((int)*param_3 + 0x68);
  (*(code *)*puVar1)(0x1578,param_3,param_4,0,0,uVar6);
  iVar2 = (local_2e - local_32) / 2;
  local_c = (iVar2 - (int)local_26 / 2) + local_32;
  uVar6 = *(undefined2 *)(param_3 + 1);
  iVar2 = iVar2 + local_32;
  RECTANGLE(0x1578,local_30 + iVar4 + 1,iVar2 + 1,local_30,iVar2);
  puVar1 = (undefined2 *)((int)*param_3 + 0x38);
  (*(code *)*puVar1)(0x1578,param_3,param_4,0,0,uVar6);
  uVar6 = LSTRLEN(0x1578,local_50);
  puVar1 = (undefined2 *)((int)*param_3 + 0x68);
  (*(code *)*puVar1)(0x1578,param_3,param_4,0,0,uVar6);
  local_c = ((local_2e - local_32) - (int)local_22 / 2) + local_32;
  uVar6 = *(undefined2 *)(param_3 + 1);
  iVar2 = (local_2e - local_32) + local_32;
  RECTANGLE(0x1578,local_30 + iVar4 + 1,iVar2 + 1,local_30,iVar2);
  local_12 = local_8;
  local_10 = local_6;
  if (*(int *)((int)*(undefined4 *)(iVar3 + 0x1e) + 0x48) != local_a) {
    local_12 = 0;
    local_10 = 0;
  }
  puVar1 = (undefined2 *)((int)*param_3 + 0x38);
  (*(code *)*puVar1)(0x1578,param_3,param_4,local_12,local_10,uVar6);
  uVar6 = LSTRLEN(0x1578,local_46);
  puVar1 = (undefined2 *)((int)*param_3 + 0x68);
  (*(code *)*puVar1)(0x1578,param_3,param_4,0,0,uVar6);
  iVar2 = local_2e - local_32;
  uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x1e) >> 0x10);
  iVar3 = (int)*(undefined4 *)(iVar3 + 0x1e);
  local_4 = MULDIV(0x1578,*(undefined2 *)(iVar3 + 0x46),*(int *)(iVar3 + 0x44) - local_e);
  local_c = local_32 - ((int)local_2a / 2 - local_4);
  uVar6 = *(undefined2 *)(param_3 + 1);
  RECTANGLE(0x1578,iVar4 * 2 + local_30,local_4 + local_32 + 1,local_30 + iVar4,local_4 + local_32);
  iVar3 = (int)*param_3;
  (*(code *)*(undefined2 *)(iVar3 + 0x38))(0x1578,param_3,param_4,local_8,local_6,uVar6,iVar2);
  uVar6 = LSTRLEN(0x1578,local_5a);
  (*(code *)*(undefined2 *)(iVar3 + 0x68))(0x1578,param_3,param_4,0,0,uVar6);
  (*(code *)*(undefined2 *)(iVar3 + 0x38))(0x1578,param_3,param_4,local_16);
  uVar7 = FUN_1008_31ae((undefined4 *)CONCAT22(param_4,param_3),(int)local_1a,local_1a._2_2_);
  return uVar7;
}


