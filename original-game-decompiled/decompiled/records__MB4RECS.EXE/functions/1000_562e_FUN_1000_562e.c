
/* ==== FUN_1000_562e @ 1000:562e ==== 
 * signature: undefined __stdcall16far FUN_1000_562e(undefined4 param_1)
 * body: 1000:562e-1000:56c9
 */

void __stdcall16far FUN_1000_562e(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if ((*(byte *)(iVar4 + 6) & 1) == 0) {
    if ((*(int *)(iVar4 + 0x10) != *(int *)(iVar4 + 0x18)) ||
       (*(int *)(iVar4 + 0x12) != *(int *)(iVar4 + 0x1a))) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar4 + 0xc) + 0x30);
      (*(code *)*puVar1)();
      puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar4 + 0xc) + 0x40);
      (*(code *)*puVar1)();
    }
    uVar2 = *(undefined2 *)(iVar4 + 0x18);
    uVar3 = *(undefined2 *)(iVar4 + 0x1a);
  }
  else {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar4 + 0xc) + 0x20);
    (*(code *)*puVar1)();
    uVar2 = *(undefined2 *)(iVar4 + 0x14);
    uVar3 = *(undefined2 *)(iVar4 + 0x16);
  }
  *(undefined2 *)(iVar4 + 0x10) = uVar2;
  *(undefined2 *)(iVar4 + 0x12) = uVar3;
  return;
}


