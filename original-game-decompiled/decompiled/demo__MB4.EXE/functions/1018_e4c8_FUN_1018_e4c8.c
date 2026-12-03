
/* ==== FUN_1018_e4c8 @ 1018:e4c8 ==== 
 * signature: undefined __stdcall16far FUN_1018_e4c8(undefined4 param_1)
 * body: 1018:e4c8-1018:e4e6;1018:e4e8-1018:e555
 */

void __stdcall16far FUN_1018_e4c8(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  *(undefined2 *)(iVar3 + 0x8a) = *(undefined2 *)(iVar3 + 0x88);
  if (*(int *)(iVar3 + 0x8e) != 0 || *(int *)(iVar3 + 0x8c) != 0) {
    FUN_1008_86ea(*(undefined2 *)(iVar3 + 0x8c),*(undefined2 *)(iVar3 + 0x8e));
  }
  iVar1 = *(int *)(iVar3 + 0x88);
  if (iVar1 < 1) {
    iVar1 = 1;
  }
  uVar2 = FUN_1008_86fc(iVar1 * 2);
  *(undefined2 *)(iVar3 + 0x8c) = uVar2;
  *(undefined2 *)(iVar3 + 0x8e) = in_DX;
  iVar1 = 0;
  if (0 < *(int *)(iVar3 + 0x88)) {
    iVar4 = 0;
    do {
      *(undefined2 *)((int)*(undefined4 *)(iVar3 + 0x8c) + iVar4) = 1;
      iVar4 = iVar4 + 2;
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(iVar3 + 0x88));
  }
  return;
}


