
/* ==== FUN_1000_3b1e @ 1000:3b1e ==== 
 * signature: undefined4 __stdcall16far FUN_1000_3b1e(int * param_1, undefined2 param_2, int param_3)
 * body: 1000:3b1e-1000:3b58
 */

undefined4 __stdcall16far FUN_1000_3b1e(int *param_1,undefined2 param_2,int param_3)

{
  undefined4 local_6;
  
  local_6 = (int *)CONCAT22(param_2,param_1);
  FUN_1000_3a74(param_1,param_2,param_3);
  param_1[2] = param_3;
  *(undefined1 *)((int)*(undefined4 *)local_6 + param_3) = 0;
  return CONCAT22(param_1[1],*local_6);
}


