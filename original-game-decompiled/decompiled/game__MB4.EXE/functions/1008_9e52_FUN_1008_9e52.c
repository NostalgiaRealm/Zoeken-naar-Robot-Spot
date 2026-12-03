
/* ==== FUN_1008_9e52 @ 1008:9e52 ==== 
 * signature: undefined __stdcall16near FUN_1008_9e52(uint * param_1, int * param_2, undefined4 param_3)
 * body: 1008:9e52-1008:9ef9
 */

void FUN_1008_9e52(uint *param_1,int *param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  if (*param_1 < 9) {
    *param_1 = 0;
  }
  else {
    uVar3 = (undefined2)((ulong)param_3 >> 0x10);
    iVar2 = (int)param_3;
    FUN_1008_9d3d(param_1,param_2,2,*(int *)(iVar2 + 8) + 1);
    puVar1 = (undefined1 *)*param_2;
    *param_2 = *param_2 + 1;
    *puVar1 = 0x2f;
    FUN_1008_9d3d(param_1,param_2,2,*(int *)(iVar2 + 6));
    puVar1 = (undefined1 *)*param_2;
    *param_2 = *param_2 + 1;
    *puVar1 = 0x2f;
    FUN_1008_9d3d(param_1,param_2,2,*(int *)(iVar2 + 10) % 100);
    *param_1 = *param_1 - 2;
  }
  return;
}


