
/* ==== FUN_1000_852e @ 1000:852e ==== 
 * signature: undefined4 * __stdcall16far FUN_1000_852e(int * param_1, int param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1000:852e-1000:858c
 */

undefined4 * __stdcall16far
FUN_1000_852e(int *param_1,int param_2,undefined4 *param_3,undefined2 param_4)

{
  int *piVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  int local_a [4];
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  piVar1 = (int *)param_1;
  if (piVar1[2] < param_2) {
    param_2 = piVar1[2];
  }
  FUN_1000_367a(local_a,unaff_SS);
  FUN_1000_374c(param_1,0,-(param_2 - piVar1[2]),param_2,(undefined4 *)local_a,unaff_SS);
  FUN_1000_3698(param_3,param_4,local_a,unaff_SS);
  FUN_1000_3736((int *)CONCAT22(unaff_SS,local_a));
  return (undefined4 *)CONCAT22(param_4,param_3);
}


