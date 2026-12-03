
/* ==== FUN_1000_5b36 @ 1000:5b36 ==== 
 * signature: undefined4 * __stdcall16far FUN_1000_5b36(int * param_1, int param_2, int param_3, undefined4 * param_4, undefined2 param_5)
 * body: 1000:5b36-1000:5ba4
 */

undefined4 * __stdcall16far
FUN_1000_5b36(int *param_1,int param_2,int param_3,undefined4 *param_4,undefined2 param_5)

{
  int *piVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  int local_a [4];
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  piVar1 = (int *)param_1;
  if (piVar1[2] < param_2 + param_3) {
    param_2 = piVar1[2] - param_3;
  }
  if (piVar1[2] < param_3) {
    param_2 = 0;
  }
  FUN_1000_0e00(local_a,unaff_SS);
  FUN_1000_0ed2(param_1,0,param_3,param_2,(undefined4 *)local_a,unaff_SS);
  FUN_1000_0e1e(param_4,param_5,local_a,unaff_SS);
  FUN_1000_0ebc((int *)CONCAT22(unaff_SS,local_a));
  return (undefined4 *)CONCAT22(param_5,param_4);
}


