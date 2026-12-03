
/* ==== FUN_1010_ace6 @ 1010:ace6 ==== 
 * signature: undefined2 __stdcall16far FUN_1010_ace6(undefined4 * param_1, undefined2 param_2)
 * body: 1010:ace6-1010:add7
 */

undefined2 __stdcall16far FUN_1010_ace6(undefined4 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_SS;
  int local_12 [4];
  int local_a;
  undefined2 local_8;
  int local_6;
  
  if (*(int *)(param_1 + 0x10) == 0) {
LAB_1010_acf9:
    uVar1 = 1;
  }
  else {
    FUN_1000_19f2((undefined4 *)&local_a,unaff_SS,(int *)(param_1 + 7),param_2);
    if (local_6 == 0) {
      FUN_1000_46e6(&local_a,unaff_SS,0xf003);
    }
    FUN_1000_19d4(local_12,unaff_SS);
    FUN_1000_d644(local_a,local_8,0xf103,local_12,unaff_SS);
    iVar2 = FUN_1000_ca84();
    if (iVar2 != 2) {
      if (iVar2 != 6) {
        FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_12));
        FUN_1000_1a90((int *)CONCAT22(unaff_SS,&local_a));
        goto LAB_1010_acf9;
      }
      iVar2 = FUN_1010_672a((int)param_1,param_2,*(char **)(param_1 + 7),
                            *(int *)((int)param_1 + 0x1e));
      if (iVar2 != 0) {
        uVar1 = FUN_1008_1984((undefined4 *)CONCAT22(param_2,param_1),1,*(char **)(param_1 + 7),
                              *(int *)((int)param_1 + 0x1e));
        FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_12));
        FUN_1000_1a90((int *)CONCAT22(unaff_SS,&local_a));
        return uVar1;
      }
      FUN_1000_cab0(0xffff,0,0x9d1a);
    }
    FUN_1000_1a90((int *)CONCAT22(unaff_SS,local_12));
    FUN_1000_1a90((int *)CONCAT22(unaff_SS,&local_a));
    uVar1 = 0;
  }
  return uVar1;
}


