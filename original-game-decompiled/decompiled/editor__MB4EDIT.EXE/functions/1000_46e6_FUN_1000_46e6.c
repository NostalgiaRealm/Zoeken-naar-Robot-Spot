
/* ==== FUN_1000_46e6 @ 1000:46e6 ==== 
 * signature: bool __stdcall16far FUN_1000_46e6(int * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:46e6-1000:471c
 */

bool __stdcall16far FUN_1000_46e6(int *param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined2 local_102 [128];
  
  iVar1 = FUN_1000_471e(local_102,unaff_SS,param_3);
  if (iVar1 != 0) {
    FUN_1000_1b64((int *)CONCAT22(param_2,param_1),local_102,unaff_SS,iVar1);
  }
  return iVar1 != 0;
}


