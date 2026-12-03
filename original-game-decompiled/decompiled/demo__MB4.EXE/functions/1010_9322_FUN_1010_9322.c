
/* ==== FUN_1010_9322 @ 1010:9322 ==== 
 * signature: undefined __stdcall16far FUN_1010_9322(undefined4 param_1, int param_2, int param_3, int * param_4)
 * body: 1010:9322-1010:9419
 */

void __stdcall16far FUN_1010_9322(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  int *piVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  undefined4 uVar9;
  undefined2 local_a;
  undefined2 local_8;
  
  uVar9 = CONCAT22(local_8,local_a);
  iVar3 = (param_3 * 8 + param_2) * 0x1c + (int)param_1;
  uVar8 = (undefined2)((ulong)param_4 >> 0x10);
  piVar7 = (int *)param_4;
  iVar1 = piVar7[2];
  iVar2 = *param_4;
  uVar4 = SETTEXTALIGN(unaff_CS,6);
  uVar5 = SELECTOBJECT(0x1590,*(undefined2 *)((int)param_1 + 0x6fc));
  if (*(int *)((int)param_1 + 0x1e2) != 0) {
    uVar9 = SETTEXTCOLOR(0x1590,*(undefined2 *)(iVar3 + 0x296),*(undefined2 *)(iVar3 + 0x298));
  }
  iVar6 = GETTEXTEXTENT(0x1590,*(undefined2 *)(iVar3 + 0x2a4),iVar3 + 0x29c,param_1._2_2_);
  *(uint *)(iVar3 + 0x2a6) = (uint)(-*param_4 - (iVar6 - piVar7[2])) >> 1;
  TEXTOUT(0x1590,*(undefined2 *)(iVar3 + 0x2a4),iVar3 + 0x29c,param_1._2_2_,piVar7[1],
          *param_4 + (iVar1 - iVar2) / 2);
  if (*(int *)((int)param_1 + 0x1e2) != 0) {
    SETTEXTCOLOR(0x1590,uVar9);
  }
  SETTEXTALIGN(0x1590,uVar4);
  SELECTOBJECT(0x1590,uVar5);
  return;
}


