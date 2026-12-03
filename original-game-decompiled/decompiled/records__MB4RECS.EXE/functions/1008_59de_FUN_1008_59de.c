
/* ==== FUN_1008_59de @ 1008:59de ==== 
 * signature: undefined2 __stdcall16far FUN_1008_59de(undefined4 * param_1, undefined2 param_2)
 * body: 1008:59de-1008:5a98
 */

undefined2 __stdcall16far FUN_1008_59de(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  int local_12 [4];
  int local_a;
  undefined2 local_8;
  int local_6;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_1000_0e1e((undefined4 *)&local_a,unaff_SS,(int *)(param_1 + 7),param_2);
    if (local_6 == 0) {
      FUN_1000_3a28(&local_a,unaff_SS,0xf003);
    }
    FUN_1000_0e00(local_12,unaff_SS);
    FUN_1000_b772(local_a,local_8,0xf103,local_12,unaff_SS);
    iVar1 = FUN_1000_ad82();
    if ((iVar1 == 2) ||
       ((iVar1 == 6 &&
        (iVar1 = FUN_1008_5820((undefined4 *)CONCAT22(param_2,param_1),1,*(char **)(param_1 + 7),
                               *(int *)((int)param_1 + 0x1e)), iVar1 == 0)))) {
      FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_12));
      FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_a));
      return 0;
    }
    FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_12));
    FUN_1000_0ebc((int *)CONCAT22(unaff_SS,&local_a));
  }
  return 1;
}


