
/* ==== FUN_1018_c1ea @ 1018:c1ea ==== 
 * signature: undefined __stdcall16far FUN_1018_c1ea(undefined4 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int param_5)
 * body: 1018:c1ea-1018:c223
 */

void __stdcall16far
FUN_1018_c1ea(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar1 = *(undefined4 *)((int)param_1 + 0x3c);
  uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
  iVar2 = (int)uVar1 + param_5 * 0x44;
  *(undefined2 *)(iVar2 + 0x1c) = param_4;
  *(undefined2 *)(iVar2 + 0x24) = param_3;
  *(undefined2 *)(iVar2 + 0x26) = param_2;
  *(undefined2 *)(iVar2 + 0x28) = 0;
  return;
}


