
/* ==== FUN_1018_ec34 @ 1018:ec34 ==== 
 * signature: undefined __stdcall16far FUN_1018_ec34(undefined4 param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1018:ec34-1018:ec67
 */

void __stdcall16far
FUN_1018_ec34(undefined4 param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = *(undefined2 *)((int)param_1 + 0x3e);
  iVar2 = *(int *)((int)param_1 + 0x3c) + param_4 * 0x44;
  if (*(int *)(iVar2 + 0x28) != 0) {
    *(undefined2 *)(iVar2 + 0x24) = param_3;
    *(undefined2 *)(iVar2 + 0x26) = param_2;
  }
  return;
}


