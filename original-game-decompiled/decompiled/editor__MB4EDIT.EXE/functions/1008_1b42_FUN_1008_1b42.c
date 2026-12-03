
/* ==== FUN_1008_1b42 @ 1008:1b42 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_1b42(undefined4 * param_1, undefined2 param_2)
 * body: 1008:1b42-1008:1bfc
 */

undefined2 __stdcall16far FUN_1008_1b42(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  int local_12 [4];
  int local_a;
  undefined2 local_8;
  int local_6;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_1000_19f2((undefined4 *)&local_a,unaff_SS,(int *)(param_1 + 7),param_2);
    if (local_6 == 0) {
      FUN_1000_46e6(&local_a,unaff_SS,0xf003);
    }
    FUN_1000_19d4(local_12,unaff_SS);
    FUN_1000_d644(local_a,local_8,0xf103,local_12,unaff_SS);
    iVar1 = FUN_1000_ca84();
    if ((iVar1 == 2) ||
       ((iVar1 == 6 &&
        (iVar1 = FUN_1008_1984((undefined4 *)CONCAT22(param_2,param_1),1,*(char **)(param_1 + 7),
                               *(int *)((int)param_1 + 0x1e)), iVar1 == 0)))) {
      FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_12));
      FUN_1000_1a90((int *)CONCAT22(unaff_SS,&local_a));
      return 0;
    }
    FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_12));
    FUN_1000_1a90((int *)CONCAT22(unaff_SS,&local_a));
  }
  return 1;
}


