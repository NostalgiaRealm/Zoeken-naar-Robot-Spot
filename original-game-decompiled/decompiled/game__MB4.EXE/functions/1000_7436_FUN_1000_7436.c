
/* ==== FUN_1000_7436 @ 1000:7436 ==== 
 * signature: undefined __stdcall16far FUN_1000_7436(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:7436-1000:74aa
 */

void __stdcall16far
FUN_1000_7436(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  
  puVar5 = FUN_1000_732c(param_1,param_2,*(undefined2 *)(param_1 + 4),*(undefined2 *)(param_1 + 6),0
                         ,0);
  uVar2 = (undefined2)((ulong)puVar5 >> 0x10);
  puVar1 = (undefined2 *)puVar5;
  puVar1[4] = param_3;
  puVar1[5] = param_4;
  if (*(int *)(param_1 + 6) == 0 && *(int *)(param_1 + 4) == 0) {
    *(int *)(param_1 + 8) = (int)puVar1;
    *(undefined2 *)(param_1 + 10) = uVar2;
  }
  else {
    uVar4 = (undefined2)((ulong)*(undefined4 *)(param_1 + 4) >> 0x10);
    iVar3 = (int)*(undefined4 *)(param_1 + 4);
    *(int *)(iVar3 + 4) = (int)puVar1;
    *(undefined2 *)(iVar3 + 6) = uVar2;
  }
  *(int *)(param_1 + 4) = (int)puVar1;
  *(undefined2 *)(param_1 + 6) = uVar2;
  return;
}


