
/* ==== FUN_1008_c9c4 @ 1008:c9c4 ==== 
 * signature: undefined __stdcall16far FUN_1008_c9c4(int param_1, undefined2 param_2)
 * body: 1008:c9c4-1008:ca7c
 */

void __stdcall16far FUN_1008_c9c4(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  int iVar6;
  
  while (*(int *)(param_1 + 0x6e) != 0 || *(int *)(param_1 + 0x6c) != 0) {
    puVar3 = (undefined2 *)*(undefined4 *)(param_1 + 0x6c);
    uVar5 = (undefined2)((ulong)puVar3 >> 0x10);
    uVar1 = *puVar3;
    uVar2 = ((undefined2 *)puVar3)[1];
    FUN_1008_9da4((undefined2 *)puVar3,uVar5);
    *(undefined2 *)(param_1 + 0x6c) = uVar1;
    *(undefined2 *)(param_1 + 0x6e) = uVar2;
  }
  *(undefined2 *)(param_1 + 0x6e) = 0;
  *(undefined2 *)(param_1 + 0x6c) = 0;
  *(undefined2 *)(param_1 + 0x68) = 0;
  while (*(int *)(param_1 + 0x72) != 0 || *(int *)(param_1 + 0x70) != 0) {
    puVar3 = (undefined2 *)*(undefined4 *)(param_1 + 0x70);
    iVar6 = (int)((ulong)puVar3 >> 0x10);
    puVar4 = (undefined2 *)puVar3;
    uVar1 = *puVar3;
    uVar2 = puVar4[1];
    if (iVar6 != 0 || puVar4 != (undefined2 *)0x0) {
      FUN_1000_0ebc((int *)CONCAT22(iVar6,puVar4 + 2));
      FUN_1008_9da4(puVar4,iVar6);
    }
    *(undefined2 *)(param_1 + 0x70) = uVar1;
    *(undefined2 *)(param_1 + 0x72) = uVar2;
  }
  *(undefined2 *)(param_1 + 0x72) = 0;
  *(undefined2 *)(param_1 + 0x70) = 0;
  *(undefined2 *)(param_1 + 0x6a) = 0;
  return;
}


