
/* ==== FUN_1020_0b42 @ 1020:0b42 ==== 
 * signature: undefined2 __stdcall16far FUN_1020_0b42(undefined4 param_1)
 * body: 1020:0b42-1020:0bf0;1020:0bf2-1020:0bf8
 */

undefined2 __stdcall16far FUN_1020_0b42(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  long lVar7;
  int iVar8;
  undefined2 uVar9;
  int local_a;
  int local_8;
  
  if ((*(int *)((int)param_1 + 0x144) != 0) && (*(int *)((int)param_1 + 0x48) == 0)) {
    iVar3 = (int)param_1 + 0x28;
    iVar8 = 0;
    uVar5 = *(undefined2 *)((int)param_1 + 0x14);
    uVar9 = param_1._2_2_;
    uVar1 = GETDC();
    uVar6 = FUN_1008_2e34(uVar1);
    uVar4 = (undefined2)((ulong)uVar6 >> 0x10);
    iVar2 = (int)uVar6;
    lVar7 = FUN_1008_3310(iVar2,uVar4,uVar5,iVar8,iVar3);
    uVar5 = 0x1578;
    iVar3 = REALIZEPALETTE(0x1008,*(undefined2 *)(iVar2 + 4),uVar9);
    local_8 = (int)((ulong)lVar7 >> 0x10);
    local_a = (int)lVar7;
    if (lVar7 != 0) {
      uVar5 = 0x1008;
      FUN_1008_3310(iVar2,uVar4,1,local_a,local_8);
    }
    REALIZEPALETTE(uVar5,*(undefined2 *)(iVar2 + 4));
    RELEASEDC(0x1578,*(undefined2 *)(iVar2 + 4));
    if (iVar3 != 0) {
      INVALIDATERECT(0x1578,1,0,0,*(undefined2 *)((int)param_1 + 0x14));
      return 1;
    }
  }
  return 0;
}


