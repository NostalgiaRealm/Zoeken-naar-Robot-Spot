
/* ==== FUN_1008_7382 @ 1008:7382 ==== 
 * signature: undefined __stdcall16far FUN_1008_7382(undefined4 * param_1, undefined2 param_2, undefined4 * param_3, int param_4, undefined4 * param_5, undefined2 param_6)
 * body: 1008:7382-1008:7501
 */

void __stdcall16far
FUN_1008_7382(undefined4 *param_1,undefined2 param_2,undefined4 *param_3,int param_4,
             undefined4 *param_5,undefined2 param_6)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_1c;
  int local_1a;
  int local_18;
  int local_16;
  int local_14 [2];
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  if (*(int *)(param_1 + 8) == -1) {
    uVar2 = *param_5;
    puVar1 = (undefined2 *)((int)uVar2 + 0x3c);
    (*(code *)*puVar1)();
    local_6._0_2_ = (int *)*(undefined2 *)((int)param_1 + 0x22);
    local_6._2_2_ = *(int *)(param_1 + 9);
    puVar1 = (undefined2 *)((int)uVar2 + 0x50);
    (*(code *)*puVar1)();
    local_6._0_2_ = (int *)*(undefined2 *)((int)param_1 + 0x26);
    local_6._2_2_ = *(int *)(param_1 + 10);
    puVar1 = (undefined2 *)((int)*param_5 + 0x48);
    (*(code *)*puVar1)();
  }
  else {
    puVar1 = (undefined2 *)((int)*param_5 + 0x3c);
    (*(code *)*puVar1)();
  }
  local_c = 0;
  local_a = 0;
  if (*(int *)(param_5 + 2) == 0) {
    unaff_CS = 0x1008;
    local_6 = FUN_1008_776e(param_1,param_2,(int *)CONCAT22(unaff_SS,local_14));
    local_e = -((int *)local_6)[1];
    local_10 = -*local_6;
    local_c = local_10;
    local_a = local_e;
    local_8 = local_e;
    if (*(int *)((int)param_1 + 0x32) != 0) {
      unaff_CS = 0x1190;
      GETCLIENTRECT(0x1008,&local_1c,unaff_SS);
      if (*(int *)((int)param_1 + 0x26) < local_18 - local_1c) {
        local_c = ((local_18 - *(int *)((int)param_1 + 0x26)) - local_1c) / 2;
      }
      if (*(int *)(param_1 + 10) < local_16 - local_1a) {
        local_a = ((local_16 - *(int *)(param_1 + 10)) - local_1a) / 2;
      }
    }
  }
  local_6._0_2_ = (int *)local_c;
  local_6._2_2_ = local_a;
  puVar1 = (undefined2 *)((int)*param_5 + 0x40);
  (*(code *)*puVar1)(unaff_CS,param_5,param_6,local_a,local_c,&local_10);
  FUN_1008_7190(param_1,param_2,param_3,param_4);
  return;
}


