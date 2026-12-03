
/* ==== FUN_1000_b612 @ 1000:b612 ==== 
 * signature: undefined __stdcall16far FUN_1000_b612(int param_1, int param_2, undefined2 param_3, undefined2 param_4, int * param_5, undefined2 param_6)
 * body: 1000:b612-1000:b645
 */

void __stdcall16far
FUN_1000_b612(int param_1,int param_2,undefined2 param_3,undefined2 param_4,int *param_5,
             undefined2 param_6)

{
  int iVar1;
  undefined2 unaff_SS;
  char local_102 [256];
  
  iVar1 = FUN_1000_3a60(local_102,unaff_SS,param_4);
  if (iVar1 != 0) {
    FUN_1000_b646(param_1,param_2,param_3,local_102,unaff_SS,param_5,param_6);
  }
  return;
}


