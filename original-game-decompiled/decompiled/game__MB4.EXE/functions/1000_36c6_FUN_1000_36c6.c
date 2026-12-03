
/* ==== FUN_1000_36c6 @ 1000:36c6 ==== 
 * signature: undefined __stdcall16far FUN_1000_36c6(undefined4 * param_1, undefined2 param_2, int param_3)
 * body: 1000:36c6-1000:370d
 */

void __stdcall16far FUN_1000_36c6(undefined4 *param_1,undefined2 param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 in_DX;
  
  if (param_3 == 0) {
    FUN_1000_363c((undefined2 *)param_1,param_2);
  }
  else {
    uVar1 = FUN_1008_8694(param_3 + 1);
    *(undefined2 *)param_1 = uVar1;
    *(undefined2 *)((int)param_1 + 2) = in_DX;
    *(undefined1 *)((int)*param_1 + param_3) = 0;
    *(int *)(param_1 + 1) = param_3;
    *(int *)((int)param_1 + 6) = param_3;
  }
  return;
}


