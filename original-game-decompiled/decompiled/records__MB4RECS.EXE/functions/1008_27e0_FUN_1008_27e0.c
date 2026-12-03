
/* ==== FUN_1008_27e0 @ 1008:27e0 ==== 
 * signature: int * __stdcall16far FUN_1008_27e0(undefined4 * param_1, undefined2 param_2, int * param_3)
 * body: 1008:27e0-1008:2883
 */

int * __stdcall16far FUN_1008_27e0(undefined4 *param_1,undefined2 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  int local_a [2];
  int local_6;
  int local_4;
  
  FUN_1008_7a0a((undefined4 *)CONCAT22(param_2,param_1),local_a,unaff_SS,&local_6,unaff_SS);
  if (((*(int *)(param_1 + 0x21) == 0) &&
      (uVar1 = *(undefined4 *)((int)*(undefined4 *)param_1[0x26] + 0x28),
      *(int *)((int)uVar1 + 0x16) != -1)) &&
     (uVar1 = *(undefined4 *)((int)*(undefined4 *)param_1[0x26] + 0x28),
     uVar3 = (undefined2)((ulong)uVar1 >> 0x10), iVar2 = (int)uVar1,
     *(int *)(iVar2 + 0x14) != *(int *)(iVar2 + 0x16))) {
    local_6 = local_6 - local_a[0];
  }
  *(int *)(param_1 + 0x23) = (local_6 + -8) / 2;
  if (*(int *)((int)param_1 + 0x8a) == 2) {
    local_6 = (local_6 + -0x18) / 2;
  }
  else {
    local_6 = local_6 + -0x10;
  }
  *param_3 = local_6;
  ((int *)param_3)[1] = local_4 + -0x10;
  return param_3;
}


