
/* ==== FUN_1000_78c6 @ 1000:78c6 ==== 
 * signature: undefined __stdcall16far FUN_1000_78c6(int param_1, undefined2 param_2, int * param_3, int * param_4, int * param_5)
 * body: 1000:78c6-1000:799c
 */

void __stdcall16far
FUN_1000_78c6(int param_1,undefined2 param_2,int *param_3,int *param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int local_8;
  int local_4;
  
  uVar5 = (undefined2)((ulong)param_5 >> 0x10);
  piVar1 = (int *)*param_5;
  local_8 = ((int *)param_5)[1];
  if ((piVar1 == (int *)0xffff) && (local_8 == -1)) {
    for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 8); uVar3 = uVar3 + 1) {
      uVar6 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
      piVar4 = (int *)((int)*(undefined4 *)(param_1 + 4) + uVar3 * 4);
      piVar1 = (int *)*piVar4;
      local_8 = piVar4[1];
      if (local_8 != 0 || piVar1 != (int *)0x0) break;
    }
  }
  iVar2 = *piVar1;
  local_4 = piVar1[1];
  if (local_4 == 0 && iVar2 == 0) {
    uVar3 = piVar1[2];
    do {
      uVar3 = uVar3 + 1;
      if (*(uint *)(param_1 + 8) <= uVar3) break;
      uVar6 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
      piVar4 = (int *)((int)*(undefined4 *)(param_1 + 4) + uVar3 * 4);
      iVar2 = *piVar4;
      local_4 = piVar4[1];
    } while (local_4 == 0 && iVar2 == 0);
  }
  *param_5 = iVar2;
  ((int *)param_5)[1] = local_4;
  *param_4 = piVar1[3];
  iVar2 = piVar1[5];
  *param_3 = piVar1[4];
  ((int *)param_3)[1] = iVar2;
  return;
}


