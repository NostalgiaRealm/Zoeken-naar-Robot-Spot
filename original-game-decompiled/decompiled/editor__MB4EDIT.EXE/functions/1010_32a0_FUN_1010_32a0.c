
/* ==== FUN_1010_32a0 @ 1010:32a0 ==== 
 * signature: undefined2 __stdcall16far FUN_1010_32a0(undefined4 param_1)
 * body: 1010:32a0-1010:3344
 */

undefined2 __stdcall16far FUN_1010_32a0(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  if (*(int *)(iVar5 + 0xbf8) != 0) {
    uVar8 = *(undefined2 *)(iVar5 + 0x14);
    uVar1 = GETDC();
    uVar7 = FUN_1008_0336(uVar1);
    uVar4 = (undefined2)((ulong)uVar7 >> 0x10);
    iVar2 = (int)uVar7;
    uVar7 = FUN_1008_07ea(iVar2,uVar4,0,*(int *)(iVar5 + 0xbf4),*(int *)(iVar5 + 0xbf6));
    iVar3 = REALIZEPALETTE(0x1008,*(undefined2 *)(iVar2 + 4),uVar8);
    FUN_1008_07ea(iVar2,uVar4,1,(int)uVar7,(int)((ulong)uVar7 >> 0x10));
    REALIZEPALETTE(0x1008,*(undefined2 *)(iVar2 + 4));
    RELEASEDC(0x1208,*(undefined2 *)(iVar2 + 4));
    if (iVar3 != 0) {
      INVALIDATERECT(0x1208,1,0,0,*(undefined2 *)(iVar5 + 0x14));
      return 1;
    }
  }
  return 0;
}


