
/* ==== FUN_1008_470e @ 1008:470e ==== 
 * signature: undefined2 __stdcall16far FUN_1008_470e(undefined4 * param_1, undefined2 param_2)
 * body: 1008:470e-1008:4801
 */

undefined2 __stdcall16far FUN_1008_470e(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  char *pcVar2;
  int local_12 [4];
  int local_a;
  undefined2 local_8;
  int local_6;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_1000_3698((undefined4 *)&local_a,unaff_SS,(int *)(param_1 + 7),param_2);
    if ((local_6 == 0) &&
       (FUN_1000_385e(&local_a,unaff_SS,(undefined2 *)(param_1 + 5),param_2), local_6 == 0)) {
      FUN_1000_6276(&local_a,unaff_SS,0xf003);
    }
    FUN_1000_367a(local_12,unaff_SS);
    FUN_1008_2ae6(local_a,local_8,0xf103,local_12,unaff_SS);
    iVar1 = FUN_1008_20a6();
    if (iVar1 == 2) {
LAB_1008_47be:
      FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12));
      FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_a));
      return 0;
    }
    if (iVar1 == 6) {
      iVar1 = FUN_1008_a808();
      if (iVar1 == 0) {
        iVar1 = *(int *)((int)param_1 + 0x1e);
        pcVar2 = *(char **)(param_1 + 7);
      }
      else {
        pcVar2 = (char *)0x0;
        iVar1 = 0;
      }
      iVar1 = FUN_1008_4550((undefined4 *)CONCAT22(param_2,param_1),1,pcVar2,iVar1);
      if (iVar1 == 0) goto LAB_1008_47be;
    }
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12));
    FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_a));
  }
  return 1;
}


