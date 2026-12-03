
/* ==== FUN_1010_d794 @ 1010:d794 ==== 
 * signature: undefined __stdcall16far FUN_1010_d794(undefined4 param_1)
 * body: 1010:d794-1010:d7bb
 */

void __stdcall16far FUN_1010_d794(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  uVar1 = *(undefined2 *)(iVar2 + 0x70e);
  *(undefined2 *)(iVar2 + 0x16c) = uVar1;
  *(undefined2 *)(iVar2 + 0x16e) = uVar1;
  *(undefined2 *)(iVar2 + 0x172) = 0;
  *(undefined2 *)(iVar2 + 0x170) = 0;
  *(undefined2 *)(iVar2 + 0x70e) = 0;
  return;
}


