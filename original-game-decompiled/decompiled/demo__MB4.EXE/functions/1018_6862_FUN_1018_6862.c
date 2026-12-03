
/* ==== FUN_1018_6862 @ 1018:6862 ==== 
 * signature: undefined __stdcall16far FUN_1018_6862(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1018:6862-1018:696c
 */

void __stdcall16far
FUN_1018_6862(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  int *piVar2;
  int local_a [2];
  int local_6;
  int local_4;
  
  local_4 = FUN_1018_c3f6(param_1,param_2,0,CONCAT22(param_4,param_3));
  local_6 = *(int *)(param_1 + 0x766) - *(int *)(*(int *)(param_1 + 0x7a8) * 0xc + 0x6c4e);
  iVar1 = (*(int *)(*(int *)(param_1 + 0x7ac) * 0xc + 0x6c4a) - *(int *)(param_1 + 0x766)) - local_4
  ;
  if (local_6 < 0) {
    *(int *)(param_1 + 0x766) = *(int *)(param_1 + 0x766) - local_6;
  }
  if (iVar1 < 0) {
    *(int *)(param_1 + 0x766) = *(int *)(param_1 + 0x766) + iVar1;
  }
  if ((*(int *)(param_1 + 0x766) - *(int *)(*(int *)(param_1 + 0x7a8) * 0xc + 0x6c4e) < 0) ||
     ((*(int *)(*(int *)(param_1 + 0x7ac) * 0xc + 0x6c4a) - *(int *)(param_1 + 0x766)) - local_4 < 0
     )) {
    piVar2 = FUN_1018_c4a4(param_1,param_2,*(int *)(param_1 + 0x7a4),0x6c48,
                           (undefined2 *)&DAT_1048_1038,(int *)CONCAT22(unaff_SS,local_a));
    iVar1 = FUN_1018_c3f6(param_1,param_2,0,CONCAT22(param_4,param_3));
    *(int *)(param_1 + 0x766) = -(iVar1 / 2 - *piVar2);
  }
  return;
}


