
/* ==== FUN_1008_9d3d @ 1008:9d3d ==== 
 * signature: undefined __stdcall16near FUN_1008_9d3d(uint * param_1, int * param_2, uint param_3, int param_4)
 * body: 1008:9d3d-1008:9db3
 */

void FUN_1008_9d3d(uint *param_1,int *param_2,uint param_3,int param_4)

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


