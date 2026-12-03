
/* ==== FUN_1010_9c8a @ 1010:9c8a ==== 
 * signature: undefined __stdcall16far FUN_1010_9c8a(undefined4 param_1)
 * body: 1010:9c8a-1010:9cd4;1010:9cd6-1010:9cde;1010:9ce0-1010:9d0c
 */

void __stdcall16far FUN_1010_9c8a(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  iVar1 = *(int *)(iVar3 + 0x98);
  if (((iVar1 == -0x6356) || (iVar1 == -0x635a)) || (iVar1 == -0x6359)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (bVar2) {
    *(int *)(iVar3 + 0x714) = iVar1;
    iVar1 = *(int *)(iVar3 + 0x98);
    if (iVar1 == -0x635a) {
      *(undefined2 *)(iVar3 + 0x98) = 0x9ca4;
    }
    else if (iVar1 == -0x6359) {
      *(undefined2 *)(iVar3 + 0x98) = 0x9ca5;
    }
    else if (iVar1 == -0x6356) {
      *(undefined2 *)(iVar3 + 0x98) = 0x9ca9;
    }
    FUN_1018_ee92(iVar3,uVar4,*(undefined2 *)(iVar3 + 0x98));
  }
  FUN_1010_9d0e(param_1);
  FUN_1018_da6e(iVar3,uVar4);
  return;
}


