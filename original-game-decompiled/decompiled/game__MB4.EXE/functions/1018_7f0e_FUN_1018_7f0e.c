
/* ==== FUN_1018_7f0e @ 1018:7f0e ==== 
 * signature: undefined __stdcall16far FUN_1018_7f0e(undefined4 param_1, int param_2, int * param_3, undefined2 param_4, undefined2 param_5)
 * body: 1018:7f0e-1018:800a;1018:800c-1018:806a;1018:806c-1018:808a;1018:808c-1018:81f6
 */

void __stdcall16far
FUN_1018_7f0e(undefined4 param_1,int param_2,int *param_3,undefined2 param_4,undefined2 param_5)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int iVar8;
  undefined2 uVar9;
  int iVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined2 uVar15;
  
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  iVar10 = (int)param_1;
  iVar8 = *(int *)(iVar10 + 0x1c);
  uVar7 = *(undefined2 *)(iVar10 + 0x1e);
  uVar3 = FUN_1020_1ed8(CONCAT22(uVar7,iVar8));
  FUN_1020_3ef4(CONCAT22(uVar7,iVar8),uVar3);
  FUN_1020_2078(iVar8,uVar7,1,uVar3);
  iVar5 = *(int *)(iVar8 + 0x44);
  iVar8 = *(int *)(iVar8 + 0x46);
  uVar3 = GETDC(0x1020,*(undefined2 *)(iVar10 + 0x14));
  uVar12 = 0x1008;
  puVar13 = (undefined4 *)FUN_1008_2e34(uVar3);
  uVar9 = (undefined2)((ulong)puVar13 >> 0x10);
  puVar2 = (undefined4 *)puVar13;
  puVar1 = (undefined2 *)((int)*puVar13 + 0x30);
  uVar14 = (*(code *)*puVar1)(0x1008,puVar2,uVar9,iVar10 + 0x17a,uVar11);
  iVar4 = *(int *)(iVar10 + 0x816);
  uVar7 = param_5;
  if (iVar4 == -0x635c) {
    *param_3 = iVar8 + iVar5;
    if (param_2 != 0) goto LAB_1018_8179;
    _WSPRINTF(0x1008,param_4,param_5,0xd58e,0x1018,iVar5,iVar8);
    uVar6 = LSTRLEN(0x1578,param_4);
    uVar15 = *(undefined2 *)((int)puVar2 + 6);
    uVar12 = 0x1578;
    iVar4 = GETTEXTEXTENT(0x1578,uVar6,param_4,param_5);
    if (iVar4 <= *(int *)(iVar10 + 0x174)) goto LAB_1018_8179;
    uVar6 = 0xd596;
  }
  else if (iVar4 == -0x635b) {
    *param_3 = iVar5 - iVar8;
    if (param_2 != 0) goto LAB_1018_8179;
    _WSPRINTF(0x1008,param_4,param_5,0xd59c,0x1018,iVar5,iVar8);
    uVar6 = LSTRLEN(0x1578,param_4);
    uVar15 = *(undefined2 *)((int)puVar2 + 6);
    uVar12 = 0x1578;
    iVar4 = GETTEXTEXTENT(0x1578,uVar6,param_4,param_5);
    if (iVar4 <= *(int *)(iVar10 + 0x174)) goto LAB_1018_8179;
    uVar6 = 0xd5a4;
  }
  else if (iVar4 == -0x6358) {
    iVar4 = iVar8 * iVar5;
    *param_3 = iVar4;
    while (999 < iVar4) {
      if (iVar8 < iVar5) {
        iVar5 = iVar5 / 10;
      }
      else {
        iVar8 = iVar8 / 10;
      }
      iVar4 = iVar8 * iVar5;
      *param_3 = iVar4;
    }
    if (param_2 != 0) goto LAB_1018_8179;
    _WSPRINTF(0x1008,param_4,param_5,0xd5aa,0x1018,iVar5,iVar8);
    uVar6 = LSTRLEN(0x1578,param_4);
    uVar15 = *(undefined2 *)((int)puVar2 + 6);
    uVar12 = 0x1578;
    iVar4 = GETTEXTEXTENT(0x1578,uVar6,param_4,param_5);
    if (iVar4 <= *(int *)(iVar10 + 0x174)) goto LAB_1018_8179;
    uVar6 = 0xd5b2;
  }
  else {
    if ((iVar4 != -0x6357) || (*param_3 = iVar5 / iVar8, param_2 != 0)) goto LAB_1018_8179;
    _WSPRINTF(0x1008,param_4,param_5,0xd5b8,0x1018,iVar5,iVar8);
    uVar6 = LSTRLEN(0x1578,param_4);
    uVar15 = *(undefined2 *)((int)puVar2 + 6);
    uVar12 = 0x1578;
    iVar4 = GETTEXTEXTENT(0x1578,uVar6,param_4,param_5);
    if (iVar4 <= *(int *)(iVar10 + 0x174)) goto LAB_1018_8179;
    uVar6 = 0xd5c0;
  }
  uVar12 = 0x1578;
  _WSPRINTF(0x1578,param_4,param_5,uVar6,0x1018,iVar5,iVar8,uVar15,uVar7);
LAB_1018_8179:
  if (param_2 == 0) {
    uVar7 = LSTRLEN(uVar12,param_4);
    uVar12 = 0x1578;
    iVar8 = GETTEXTEXTENT(0x1578,uVar7,param_4,param_5);
    if (*(int *)(iVar10 + 0x174) < iVar8) {
      param_2 = 1;
    }
  }
  uVar7 = uVar12;
  if (param_2 != 0) {
    uVar7 = 0x1578;
    _WSPRINTF(uVar12,param_4,param_5,0x95f8,0x1010,*param_3);
  }
  puVar1 = (undefined2 *)((int)*puVar13 + 0x30);
  (*(code *)*puVar1)(uVar7,puVar2,uVar9,uVar14);
  RELEASEDC(uVar7,*(undefined2 *)(puVar2 + 1));
  return;
}


