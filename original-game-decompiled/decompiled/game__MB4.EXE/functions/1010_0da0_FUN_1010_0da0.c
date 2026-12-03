
/* ==== FUN_1010_0da0 @ 1010:0da0 ==== 
 * signature: undefined4 __stdcall16far FUN_1010_0da0(undefined4 param_1, int param_2)
 * body: 1010:0da0-1010:0dce;1010:0dd0-1010:0df4;1010:0df6-1010:0e24
 */

undefined4 __stdcall16far FUN_1010_0da0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 in_DX;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  long lVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0xb4) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(iVar2 + 0xb2);
  }
  uVar3 = param_2 - (iVar1 + 0x14);
  if (*(int *)(iVar2 + 0xb6) == 0) {
    return CONCAT22(in_DX,uVar3);
  }
  if ((int)uVar3 < 0) {
    uVar8 = 0;
    uVar7 = 0x1b8;
    lVar5 = FUN_1008_ab8c(-uVar3,(int)-uVar3 >> 0xf,DAT_1048_0014,DAT_1048_0016);
    lVar5 = CONCAT22((-1 - (int)((ulong)lVar5 >> 0x10)) - (uint)(0xff24 < (uint)lVar5),
                     -0xdc - (uint)lVar5);
  }
  else {
    uVar8 = 0;
    uVar7 = 0x1b8;
    lVar5 = FUN_1008_ab8c(DAT_1048_0014,DAT_1048_0016,uVar3,(int)uVar3 >> 0xf);
    lVar5 = lVar5 + 0xdc;
  }
  uVar6 = FUN_1008_aaf2((uint)lVar5,(uint)((ulong)lVar5 >> 0x10),uVar7,uVar8);
  return uVar6;
}


