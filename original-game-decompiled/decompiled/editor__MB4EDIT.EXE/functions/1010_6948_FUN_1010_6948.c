
/* ==== FUN_1010_6948 @ 1010:6948 ==== 
 * signature: undefined __stdcall16far FUN_1010_6948(undefined4 param_1)
 * body: 1010:6948-1010:69c5
 */

void __stdcall16far FUN_1010_6948(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 in_DX;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  *(undefined2 *)(iVar3 + 0x8a) = *(undefined2 *)(iVar3 + 0x88);
  if (*(int *)(iVar3 + 0x8e) != 0 || *(int *)(iVar3 + 0x8c) != 0) {
    FUN_1008_67b2(*(undefined2 *)(iVar3 + 0x8c),*(undefined2 *)(iVar3 + 0x8e));
  }
  iVar1 = *(int *)(iVar3 + 0x88);
  if (iVar1 < 1) {
    iVar1 = 1;
  }
  uVar2 = FUN_1008_67c4(iVar1 * 2);
  *(undefined2 *)(iVar3 + 0x8c) = uVar2;
  *(undefined2 *)(iVar3 + 0x8e) = in_DX;
  for (iVar1 = 0; iVar1 < *(int *)(iVar3 + 0x88); iVar1 = iVar1 + 1) {
    *(undefined2 *)((int)*(undefined4 *)(iVar3 + 0x8c) + iVar1 * 2) = 1;
  }
  return;
}


