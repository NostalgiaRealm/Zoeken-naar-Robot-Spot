
/* ==== FUN_1018_d1c0 @ 1018:d1c0 ==== 
 * signature: undefined2 __stdcall16far FUN_1018_d1c0(undefined4 param_1)
 * body: 1018:d1c0-1018:d26e;1018:d270-1018:d276
 */

undefined2 __stdcall16far FUN_1018_d1c0(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  long lVar7;
  undefined2 uVar8;
  int iVar9;
  undefined2 uVar10;
  int local_a;
  int local_8;
  
  if ((*(int *)((int)param_1 + 0x144) != 0) && (*(int *)((int)param_1 + 0x48) == 0)) {
    iVar3 = (int)param_1 + 0x28;
    iVar9 = 0;
    uVar8 = *(undefined2 *)((int)param_1 + 0x14);
    uVar10 = param_1._2_2_;
    uVar1 = GETDC();
    uVar6 = FUN_1008_2e7a(uVar1);
    uVar4 = (undefined2)((ulong)uVar6 >> 0x10);
    iVar2 = (int)uVar6;
    lVar7 = FUN_1008_3356(iVar2,uVar4,uVar8,iVar9,iVar3);
    puVar5 = (undefined2 *)0x1590;
    iVar3 = REALIZEPALETTE((undefined2 *)&DAT_1048_1008,*(undefined2 *)(iVar2 + 4),uVar10);
    local_8 = (int)((ulong)lVar7 >> 0x10);
    local_a = (int)lVar7;
    if (lVar7 != 0) {
      puVar5 = (undefined2 *)&DAT_1048_1008;
      FUN_1008_3356(iVar2,uVar4,1,local_a,local_8);
    }
    REALIZEPALETTE(puVar5,*(undefined2 *)(iVar2 + 4));
    RELEASEDC(0x1590,*(undefined2 *)(iVar2 + 4));
    if (iVar3 != 0) {
      INVALIDATERECT(0x1590,1,0,0,*(undefined2 *)((int)param_1 + 0x14));
      return 1;
    }
  }
  return 0;
}


