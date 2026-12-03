
/* ==== FUN_1008_9e1e @ 1008:9e1e ==== 
 * signature: undefined __stdcall16near FUN_1008_9e1e(uint * param_1, int * param_2, int * param_3)
 * body: 1008:9e1e-1008:9ebb
 */

void FUN_1008_9e1e(uint *param_1,int *param_2,int *param_3)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  
  if (*param_1 < 9) {
    *param_1 = 0;
  }
  else {
    uVar2 = (undefined2)((ulong)param_3 >> 0x10);
    FUN_1008_9da7(param_1,param_2,2,((int *)param_3)[2]);
    puVar1 = (undefined1 *)*param_2;
    *param_2 = *param_2 + 1;
    *puVar1 = 0x3a;
    FUN_1008_9da7(param_1,param_2,2,((int *)param_3)[1]);
    puVar1 = (undefined1 *)*param_2;
    *param_2 = *param_2 + 1;
    *puVar1 = 0x3a;
    FUN_1008_9da7(param_1,param_2,2,*param_3);
    *param_1 = *param_1 - 2;
  }
  return;
}


