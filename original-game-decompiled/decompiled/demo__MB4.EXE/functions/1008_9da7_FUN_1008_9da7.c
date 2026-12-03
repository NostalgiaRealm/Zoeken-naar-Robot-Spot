
/* ==== FUN_1008_9da7 @ 1008:9da7 ==== 
 * signature: undefined __stdcall16near FUN_1008_9da7(uint * param_1, int * param_2, uint param_3, int param_4)
 * body: 1008:9da7-1008:9e1d
 */

void FUN_1008_9da7(uint *param_1,int *param_2,uint param_3,int param_4)

{
  undefined2 local_4;
  
  local_4 = 0;
  if (param_3 < *param_1) {
    while (param_3 = param_3 - 1, param_3 != 0xffff) {
      *(char *)((int)*(undefined4 *)param_2 + param_3) = (char)(param_4 % 10) + '0';
      param_4 = param_4 / 10;
      local_4 = local_4 + 1;
    }
    *param_2 = *param_2 + local_4;
    *param_1 = *param_1 - local_4;
  }
  else {
    *param_1 = 0;
  }
  return;
}


