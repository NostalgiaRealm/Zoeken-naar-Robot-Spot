
/* ==== FUN_1018_0396 @ 1018:0396 ==== 
 * signature: undefined __stdcall16far FUN_1018_0396(int param_1, undefined2 param_2, int param_3, undefined4 * param_4, undefined2 param_5)
 * body: 1018:0396-1018:0568;1018:056a-1018:0674;1018:0676-1018:07a2
 */

void __stdcall16far
FUN_1018_0396(int param_1,undefined2 param_2,int param_3,undefined4 *param_4,undefined2 param_5)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined2 uVar4;
  int local_38;
  undefined2 local_36;
  undefined2 local_34;
  int local_30;
  undefined2 local_2e;
  int local_2c;
  undefined2 local_2a;
  int local_28;
  undefined2 local_26;
  int local_24;
  undefined2 local_22;
  undefined4 local_20;
  undefined2 local_1c;
  undefined4 local_1a;
  undefined4 local_16;
  undefined2 local_12;
  int local_10;
  undefined2 local_e;
  int local_c;
  undefined2 *local_a;
  int local_8;
  uint local_6;
  uint *local_4;
  
  uVar4 = 0;
  local_4 = (uint *)GETSTOCKOBJECT();
  uVar3 = FUN_1008_3ada((uint)local_4);
  local_16._2_2_ = (int)((ulong)uVar3 >> 0x10);
  local_16._0_2_ = (int)uVar3;
  local_6 = GETSTOCKOBJECT((undefined2 *)&DAT_1048_1008,4,uVar4);
  FUN_1008_3ada(local_6);
  uVar3 = *param_4;
  puVar1 = (undefined2 *)((int)uVar3 + 0x30);
  local_20 = (*(code *)*puVar1)((undefined2 *)&DAT_1048_1008,param_4,param_5,param_1 + 0x180,param_2
                               );
  local_1c = FUN_1008_33de((undefined4 *)CONCAT22(param_5,param_4),1);
  puVar1 = (undefined2 *)((int)uVar3 + 0x38);
  local_1a = (*(code *)*puVar1)((undefined2 *)&DAT_1048_1008,param_4,param_5,0,0);
  uVar3 = FUN_1010_0d30(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),
                        *(uint *)0x95d2);
  local_8 = (int)uVar3;
  uVar3 = FUN_1010_0da0(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),
                        *(int *)0x95d4);
  local_e = (undefined2)uVar3;
  uVar3 = FUN_1010_0d30(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),
                        *(uint *)0x95d6);
  local_c = (int)uVar3;
  uVar3 = FUN_1010_0da0(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),
                        *(int *)0x95d8);
  local_22 = (undefined2)uVar3;
  iVar2 = *(int *)(param_1 + 0x18e) / 2;
  local_28 = (local_c + local_8) / 2;
  local_24 = (*(int *)(param_1 + 0x18e) - iVar2) + local_28 + 1;
  local_28 = local_28 - iVar2;
  local_26 = local_e;
  local_12 = local_22;
  local_4 = (uint *)local_24;
  if (param_3 != 0) {
    if (local_16._2_2_ == 0 && (int)local_16 == 0) {
      local_4 = (uint *)0x0;
    }
    else {
      local_4 = (uint *)*(int *)((int)local_16 + 4);
    }
    FILLRECT(0x1010,local_4,&local_28,unaff_SS);
  }
  FUN_1020_0598(*(int *)(param_1 + 0x1c),*(undefined2 *)(param_1 + 0x1e),1,*(int *)(param_1 + 0x196)
                ,2,*(uint *)(param_1 + 0x18c),&local_28,unaff_SS,param_4,param_5);
  puVar1 = (undefined2 *)((int)*param_4 + 0x30);
  (*(code *)*puVar1)(0x1020,param_4,param_5,param_1 + 0x186,param_2);
  FUN_1000_367a(&local_38,unaff_SS);
  local_4 = (uint *)0x95a2;
  local_6 = 0;
  local_10 = 0;
  do {
    if (*(int *)(param_1 + 0x1ca) == local_6) {
      local_8 = *(undefined2 *)(param_1 + 0x1e);
      local_a = (undefined2 *)(*(int *)(param_1 + 0x1c) + 0x56);
    }
    else {
      local_8 = *(undefined2 *)(param_1 + 0x1e);
      local_a = (undefined2 *)(*(int *)(param_1 + 0x1c) + local_10 + 0x68);
      local_10 = local_10 + 8;
    }
    FUN_1000_385e(&local_38,unaff_SS,local_a,local_8);
    uVar3 = GETTEXTEXTENT(0x1000,local_34,local_38,local_36);
    local_16 = uVar3;
    uVar3 = FUN_1010_0d30(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),
                          *local_4);
    local_8 = (int)uVar3;
    uVar3 = FUN_1010_0da0(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),
                          local_4[1]);
    local_e = (undefined2)uVar3;
    uVar3 = FUN_1010_0d30(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),
                          local_4[2]);
    local_2c = (int)uVar3;
    local_a = (undefined2 *)((local_2c + local_8) / 2);
    local_30 = local_8;
    local_2e = local_e;
    uVar4 = 0x1010;
    local_c = local_2c;
    uVar3 = FUN_1010_0da0(CONCAT22(*(undefined2 *)(param_1 + 0x22),*(undefined2 *)(param_1 + 0x20)),
                          local_4[3]);
    local_2a = (undefined2)uVar3;
    local_28 = local_30;
    local_26 = local_2e;
    local_24 = local_2c;
    if (((*(int *)(param_1 + 0x174) == 0) || (*(int *)(param_1 + 0x178) == 0)) ||
       (*(int *)(param_1 + 0x1ca) != local_6)) {
      local_8 = 1;
    }
    else {
      local_8 = 0;
    }
    local_22 = local_2a;
    local_12 = local_2a;
    if (param_3 != 0) {
      uVar4 = 0x1018;
      FUN_1018_01c2(CONCAT22(param_2,param_1),(int *)CONCAT22(unaff_SS,&local_28),local_6,local_8,
                    param_4,param_5);
    }
    puVar1 = (undefined2 *)((int)*param_4 + 0x38);
    (*(code *)*puVar1)();
    local_30 = -((int)local_16 / 2 - (int)local_a);
    local_2e = local_e;
    local_2c = (int)local_a - ((int)local_16 / 2 - (int)local_16);
    local_2a = local_12;
    local_26 = local_e;
    local_22 = local_12;
    puVar1 = (undefined2 *)((int)*param_4 + 0x68);
    local_28 = local_30;
    local_24 = local_2c;
    (*(code *)*puVar1)(uVar4,param_4,param_5,0,0,local_34,local_38,local_36,&local_28);
    if (((*(int *)(param_1 + 0x174) != 0) && (*(int *)(param_1 + 0x178) != 0)) &&
       (*(int *)(param_1 + 0x1ca) == local_6)) {
      puVar1 = (undefined2 *)((int)*param_4 + 0x38);
      (*(code *)*puVar1)(uVar4,param_4,param_5,0,0);
    }
    local_6 = local_6 + 1;
    local_4 = local_4 + 6;
  } while (local_4 < (uint *)0x95d2);
  uVar3 = *param_4;
  puVar1 = (undefined2 *)((int)uVar3 + 0x30);
  (*(code *)*puVar1)(uVar4,param_4,param_5,local_20);
  FUN_1008_33de((undefined4 *)CONCAT22(param_5,param_4),local_1c);
  puVar1 = (undefined2 *)((int)uVar3 + 0x38);
  (*(code *)*puVar1)((undefined2 *)&DAT_1048_1008,param_4,param_5,local_1a);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_38));
  return;
}


