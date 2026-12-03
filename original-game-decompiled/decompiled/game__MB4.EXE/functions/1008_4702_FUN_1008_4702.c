
/* ==== FUN_1008_4702 @ 1008:4702 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_4702(undefined4 * param_1, undefined2 param_2)
 * body: 1008:4702-1008:47bc
 */

undefined2 __stdcall16far FUN_1008_4702(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  int local_12 [4];
  int local_a;
  undefined2 local_8;
  int local_6;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_1000_3698((undefined4 *)&local_a,unaff_SS,(int *)(param_1 + 7),param_2);
    if (local_6 == 0) {
      FUN_1000_6264(&local_a,unaff_SS,0xf003);
    }
    FUN_1000_367a(local_12,unaff_SS);
    FUN_1008_2aa0(local_a,local_8,0xf103,local_12,unaff_SS);
    iVar1 = FUN_1008_2060();
    if ((iVar1 == 2) ||
       ((iVar1 == 6 &&
        (iVar1 = FUN_1008_4544((undefined4 *)CONCAT22(param_2,param_1),1,*(char **)(param_1 + 7),
                               *(int *)((int)param_1 + 0x1e)), iVar1 == 0)))) {
      FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12));
      FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_a));
      return 0;
    }
    FUN_1000_3736((int *)CONCAT22(unaff_SS,local_12));
    FUN_1000_3736((int *)CONCAT22(unaff_SS,&local_a));
  }
  return 1;
}


