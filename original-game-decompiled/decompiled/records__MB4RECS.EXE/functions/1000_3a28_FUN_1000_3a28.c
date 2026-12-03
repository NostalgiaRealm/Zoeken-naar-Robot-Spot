
/* ==== FUN_1000_3a28 @ 1000:3a28 ==== 
 * signature: bool __stdcall16far FUN_1000_3a28(int * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:3a28-1000:3a5e
 */

bool __stdcall16far FUN_1000_3a28(int *param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined2 local_102 [128];
  
  iVar1 = FUN_1000_3a60(local_102,unaff_SS,param_3);
  if (iVar1 != 0) {
    FUN_1000_0f90((int *)CONCAT22(param_2,param_1),local_102,unaff_SS,iVar1);
  }
  return iVar1 != 0;
}


