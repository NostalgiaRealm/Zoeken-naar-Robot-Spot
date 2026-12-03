
/* ==== FUN_1000_4c70 @ 1000:4c70 ==== 
 * signature: undefined __stdcall16far FUN_1000_4c70(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:4c70-1000:4ce3
 */

void __stdcall16far
FUN_1000_4c70(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int *piVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  
  puVar4 = FUN_1000_4af0(param_1,param_2,0,0,*(undefined2 *)(param_1 + 8),
                         *(undefined2 *)(param_1 + 10));
  iVar3 = (int)((ulong)puVar4 >> 0x10);
  puVar2 = (undefined2 *)puVar4;
  puVar2[4] = param_3;
  puVar2[5] = param_4;
  if (*(int *)(param_1 + 10) == 0 && *(int *)(param_1 + 8) == 0) {
    *(int *)(param_1 + 4) = (int)puVar2;
    *(int *)(param_1 + 6) = iVar3;
  }
  else {
    piVar1 = (int *)*(undefined4 *)(param_1 + 8);
    *piVar1 = (int)puVar2;
    ((int *)piVar1)[1] = iVar3;
  }
  *(int *)(param_1 + 8) = (int)puVar2;
  *(int *)(param_1 + 10) = iVar3;
  return;
}


