
/* ==== FUN_1010_736e @ 1010:736e ==== 
 * signature: undefined __stdcall16far FUN_1010_736e(undefined4 param_1)
 * body: 1010:736e-1010:73b8;1010:73ba-1010:73c2;1010:73c4-1010:73f0
 */

void __stdcall16far FUN_1010_736e(undefined4 param_1)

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
    FUN_1018_c510(iVar3,uVar4,*(undefined2 *)(iVar3 + 0x98));
  }
  FUN_1010_73f2(param_1);
  FUN_1018_b0ec(iVar3,uVar4);
  return;
}


