
/* ==== FUN_1000_1e78 @ 1000:1e78 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_1e78(int * param_1, undefined2 param_2, int param_3)
 * body: 1000:1e78-1000:1eb2
 */

undefined4 __stdcall16far FUN_1000_1e78(int *param_1,undefined2 param_2,int param_3)

{
  undefined4 local_6;
  
  local_6 = (int *)CONCAT22(param_2,param_1);
  FUN_1000_1dce(param_1,param_2,param_3);
  param_1[2] = param_3;
  *(undefined1 *)((int)*(undefined4 *)local_6 + param_3) = 0;
  return CONCAT22(param_1[1],*local_6);
}


