
/* ==== FUN_1000_33d6 @ 1000:33d6 ==== 
 * signature: undefined __stdcall16far FUN_1000_33d6(int * param_1)
 * body: 1000:33d6-1000:34c7
 */

void __stdcall16far FUN_1000_33d6(int *param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined2 uVar6;
  
  if (((param_1 != (int *)0x0) && (-1 < ((int *)param_1)[1])) && (*param_1 != 0)) {
    *param_1 = *param_1 + -1;
    puVar1 = (uint *)((int *)param_1)[6];
    iVar2 = ((int *)param_1)[7];
    FUN_1000_3510(param_1,*puVar1,puVar1[1]);
    if (puVar1[3] == 0 && puVar1[2] == 0) {
      uVar3 = puVar1[5];
      ((int *)param_1)[4] = puVar1[4];
      ((int *)param_1)[5] = uVar3;
      uVar3 = puVar1[4];
      uVar4 = puVar1[5];
    }
    else {
      uVar3 = puVar1[5];
      uVar6 = (undefined2)((ulong)*(undefined4 *)(puVar1 + 2) >> 0x10);
      iVar5 = (int)*(undefined4 *)(puVar1 + 2);
      *(uint *)(iVar5 + 8) = puVar1[4];
      *(uint *)(iVar5 + 10) = uVar3;
      uVar3 = puVar1[2];
      uVar4 = puVar1[3];
    }
    ((int *)param_1)[6] = uVar3;
    ((int *)param_1)[7] = uVar4;
    if (puVar1[5] == 0 && puVar1[4] == 0) {
      uVar3 = puVar1[2];
      uVar4 = puVar1[3];
    }
    else {
      uVar3 = puVar1[2];
      uVar4 = puVar1[3];
      param_1 = *(int **)(puVar1 + 4);
    }
    uVar6 = (undefined2)((ulong)param_1 >> 0x10);
    ((int *)param_1)[2] = uVar3;
    ((int *)param_1)[3] = uVar4;
    FUN_1000_2e84((uint)puVar1,iVar2);
  }
  return;
}


