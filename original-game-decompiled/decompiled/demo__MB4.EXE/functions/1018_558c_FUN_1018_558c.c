
/* ==== FUN_1018_558c @ 1018:558c ==== 
 * signature: undefined __stdcall16far FUN_1018_558c(undefined4 param_1, int param_2, int * param_3, undefined2 param_4, undefined2 param_5)
 * body: 1018:558c-1018:5688;1018:568a-1018:56e8;1018:56ea-1018:5708;1018:570a-1018:5874
 */

void __stdcall16far
FUN_1018_558c(undefined4 param_1,int param_2,int *param_3,undefined2 param_4,undefined2 param_5)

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
  undefined2 *puVar12;
  undefined2 *puVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined2 uVar16;
  
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  iVar10 = (int)param_1;
  iVar8 = *(int *)(iVar10 + 0x1c);
  uVar7 = *(undefined2 *)(iVar10 + 0x1e);
  uVar3 = FUN_1018_e556(CONCAT22(uVar7,iVar8));
  FUN_1020_1766(CONCAT22(uVar7,iVar8),uVar3);
  FUN_1018_e6f6(iVar8,uVar7,1,uVar3);
  iVar5 = *(int *)(iVar8 + 0x44);
  iVar8 = *(int *)(iVar8 + 0x46);
  uVar3 = GETDC(0x1018,*(undefined2 *)(iVar10 + 0x14));
  puVar12 = (undefined2 *)&DAT_1048_1008;
  puVar14 = (undefined4 *)FUN_1008_2e7a(uVar3);
  uVar9 = (undefined2)((ulong)puVar14 >> 0x10);
  puVar2 = (undefined4 *)puVar14;
  puVar1 = (undefined2 *)((int)*puVar14 + 0x30);
  uVar15 = (*(code *)*puVar1)((undefined2 *)&DAT_1048_1008,puVar2,uVar9,iVar10 + 0x17a,uVar11);
  iVar4 = *(int *)(iVar10 + 0x816);
  uVar7 = param_5;
  if (iVar4 == -0x635c) {
    *param_3 = iVar8 + iVar5;
    if (param_2 != 0) goto LAB_1018_57f7;
    _WSPRINTF((undefined2 *)&DAT_1048_1008,param_4,param_5,0xac0c,0x1018,iVar5,iVar8);
    uVar6 = LSTRLEN(0x1590,param_4);
    uVar16 = *(undefined2 *)((int)puVar2 + 6);
    puVar12 = (undefined2 *)0x1590;
    iVar4 = GETTEXTEXTENT(0x1590,uVar6,param_4,param_5);
    if (iVar4 <= *(int *)(iVar10 + 0x174)) goto LAB_1018_57f7;
    uVar6 = 0xac14;
  }
  else if (iVar4 == -0x635b) {
    *param_3 = iVar5 - iVar8;
    if (param_2 != 0) goto LAB_1018_57f7;
    _WSPRINTF((undefined2 *)&DAT_1048_1008,param_4,param_5,0xac1a,0x1018,iVar5,iVar8);
    uVar6 = LSTRLEN(0x1590,param_4);
    uVar16 = *(undefined2 *)((int)puVar2 + 6);
    puVar12 = (undefined2 *)0x1590;
    iVar4 = GETTEXTEXTENT(0x1590,uVar6,param_4,param_5);
    if (iVar4 <= *(int *)(iVar10 + 0x174)) goto LAB_1018_57f7;
    uVar6 = 0xac22;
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
    if (param_2 != 0) goto LAB_1018_57f7;
    _WSPRINTF((undefined2 *)&DAT_1048_1008,param_4,param_5,0xac28,0x1018,iVar5,iVar8);
    uVar6 = LSTRLEN(0x1590,param_4);
    uVar16 = *(undefined2 *)((int)puVar2 + 6);
    puVar12 = (undefined2 *)0x1590;
    iVar4 = GETTEXTEXTENT(0x1590,uVar6,param_4,param_5);
    if (iVar4 <= *(int *)(iVar10 + 0x174)) goto LAB_1018_57f7;
    uVar6 = 0xac30;
  }
  else {
    if ((iVar4 != -0x6357) || (*param_3 = iVar5 / iVar8, param_2 != 0)) goto LAB_1018_57f7;
    _WSPRINTF((undefined2 *)&DAT_1048_1008,param_4,param_5,0xac36,0x1018,iVar5,iVar8);
    uVar6 = LSTRLEN(0x1590,param_4);
    uVar16 = *(undefined2 *)((int)puVar2 + 6);
    puVar12 = (undefined2 *)0x1590;
    iVar4 = GETTEXTEXTENT(0x1590,uVar6,param_4,param_5);
    if (iVar4 <= *(int *)(iVar10 + 0x174)) goto LAB_1018_57f7;
    uVar6 = 0xac3e;
  }
  puVar12 = (undefined2 *)0x1590;
  _WSPRINTF(0x1590,param_4,param_5,uVar6,0x1018,iVar5,iVar8,uVar16,uVar7);
LAB_1018_57f7:
  if (param_2 == 0) {
    uVar7 = LSTRLEN(puVar12,param_4);
    puVar12 = (undefined2 *)0x1590;
    iVar8 = GETTEXTEXTENT(0x1590,uVar7,param_4,param_5);
    if (*(int *)(iVar10 + 0x174) < iVar8) {
      param_2 = 1;
    }
  }
  puVar13 = puVar12;
  if (param_2 != 0) {
    puVar13 = (undefined2 *)0x1590;
    _WSPRINTF(puVar12,param_4,param_5,0x6c98,0x1010,*param_3);
  }
  puVar1 = (undefined2 *)((int)*puVar14 + 0x30);
  (*(code *)*puVar1)(puVar13,puVar2,uVar9,uVar15);
  RELEASEDC(puVar13,*(undefined2 *)(puVar2 + 1));
  return;
}


