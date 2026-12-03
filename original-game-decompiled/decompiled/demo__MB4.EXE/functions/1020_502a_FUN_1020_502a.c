
/* ==== FUN_1020_502a @ 1020:502a ==== 
 * signature: undefined __stdcall16far FUN_1020_502a(undefined4 param_1, int * param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1020:502a-1020:51de
 */

void __stdcall16far
FUN_1020_502a(undefined4 param_1,int *param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 unaff_CS;
  undefined2 *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  
  iVar9 = *(int *)((int)param_1 + 0x36) + 1;
  iVar2 = iVar9 * 3;
  uVar15 = 0x1020;
  iVar3 = LSTRLEN(unaff_CS,0x712c);
  iVar3 = iVar3 + iVar9 * -3;
  uVar14 = 0x1020;
  uVar4 = LSTRLEN(0x1590,0x712c);
  uVar5 = *(undefined2 *)((int)param_3 + 6);
  iVar9 = GETTEXTEXTENT(0x1590,uVar4,0x712c,0x1020);
  uVar10 = (undefined2)((ulong)param_2 >> 0x10);
  piVar6 = (int *)param_2;
  puVar11 = (undefined2 *)0x1590;
  uVar4 = uVar10;
  INFLATERECT(0x1590,0,((*param_2 - piVar6[2]) + iVar9) / 2,piVar6);
  puVar1 = (undefined2 *)((int)*param_3 + 0x38);
  uVar12 = (*(code *)*puVar1)(0x1590,param_3,param_4,0,0,uVar4,uVar5,uVar14,uVar15);
  iVar9 = *param_2;
  if (iVar2 != 0) {
    uVar4 = FUN_1008_33de((undefined4 *)CONCAT22(param_4,param_3),2);
    iVar7 = (int)*param_3;
    uVar13 = (*(code *)*(undefined2 *)(iVar7 + 0x34))
                       ((undefined2 *)&DAT_1048_1008,param_3,param_4,0xff00,0xff);
    (*(code *)*(undefined2 *)(iVar7 + 100))
              ((undefined2 *)&DAT_1048_1008,param_3,param_4,iVar2,0x712c,0x1020,piVar6[1],*param_2);
    uVar5 = *(undefined2 *)((int)param_3 + 6);
    iVar8 = GETTEXTEXTENT((undefined2 *)&DAT_1048_1008,iVar2,0x712c,0x1020);
    *param_2 = *param_2 + iVar8;
    (*(code *)*(undefined2 *)(iVar7 + 0x34))(0x1590,param_3,param_4,uVar13,uVar5);
    puVar11 = (undefined2 *)&DAT_1048_1008;
    FUN_1008_33de((undefined4 *)CONCAT22(param_4,param_3),uVar4);
  }
  if (iVar3 != 0) {
    uVar5 = FUN_1008_33de((undefined4 *)CONCAT22(param_4,param_3),2);
    uVar4 = 5;
    puVar11 = (undefined2 *)&DAT_1048_1008;
    uVar13 = GETSYSCOLOR();
    iVar8 = (int)*param_3;
    uVar13 = (*(code *)*(undefined2 *)(iVar8 + 0x34))(0x1590,param_3,param_4,uVar13,puVar11,uVar4);
    (*(code *)*(undefined2 *)(iVar8 + 100))
              (0x1590,param_3,param_4,iVar3,iVar2 + 0x712c,0x1020,piVar6[1],*param_2);
    (*(code *)*(undefined2 *)(iVar8 + 0x34))(0x1590,param_3,param_4,uVar13);
    puVar11 = (undefined2 *)&DAT_1048_1008;
    FUN_1008_33de((undefined4 *)CONCAT22(param_4,param_3),uVar5);
  }
  *param_2 = iVar9;
  puVar1 = (undefined2 *)((int)*param_3 + 0x38);
  (*(code *)*puVar1)(puVar11,param_3,param_4,uVar12);
  return;
}


