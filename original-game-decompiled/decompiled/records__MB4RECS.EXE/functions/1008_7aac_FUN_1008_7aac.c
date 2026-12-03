
/* ==== FUN_1008_7aac @ 1008:7aac ==== 
 * signature: undefined __stdcall16far FUN_1008_7aac(undefined4 * param_1, int param_2, int * param_3, undefined2 param_4, int * param_5, undefined2 param_6, uint * param_7, int param_8, int param_9)
 * body: 1008:7aac-1008:7bd1
 */

void __stdcall16far
FUN_1008_7aac(undefined4 *param_1,int param_2,int *param_3,undefined2 param_4,int *param_5,
             undefined2 param_6,uint *param_7,int param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  undefined2 unaff_SS;
  int *piVar3;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  uint local_4;
  
  FUN_1008_7984((undefined4 *)param_1,param_1._2_2_,&local_a,unaff_SS);
  local_c = *(int *)((undefined4 *)param_1 + 10) - param_9;
  local_e = *(int *)((int)(undefined4 *)param_1 + 0x26) - param_8;
  *param_5 = local_e;
  param_5[1] = local_c;
  local_6 = local_c;
  piVar3 = FUN_1008_776e((undefined4 *)param_1,param_1._2_2_,(int *)CONCAT22(unaff_SS,&local_e));
  iVar1 = ((int *)piVar3)[1];
  *param_3 = *piVar3;
  param_3[1] = iVar1;
  local_4 = (uint)(0 < *param_5);
  if (local_4 == 0) {
    *param_3 = 0;
  }
  else if (param_2 != 0) {
    param_5[1] = param_5[1] + local_8;
  }
  uVar2 = (uint)(0 < param_5[1]);
  if (uVar2 == 0) {
    param_3[1] = 0;
  }
  else if (param_2 != 0) {
    *param_5 = *param_5 + local_a;
  }
  if (((uVar2 != 0) && (local_4 == 0)) && (0 < *param_5)) {
    local_4 = 1;
    param_5[1] = param_5[1] + local_8;
  }
  if ((0 < *param_5) && (*param_5 <= *param_3)) {
    *param_3 = *param_5;
  }
  if ((0 < param_5[1]) && (param_5[1] <= param_3[1])) {
    param_3[1] = param_5[1];
  }
  *param_7 = local_4;
  ((uint *)param_7)[1] = uVar2;
  return;
}


