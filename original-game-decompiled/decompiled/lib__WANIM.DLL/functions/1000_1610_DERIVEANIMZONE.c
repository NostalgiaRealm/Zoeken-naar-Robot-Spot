
/* ==== DERIVEANIMZONE @ 1000:1610 ==== 
 * signature: int * __stdcall16far DERIVEANIMZONE(int * param_1, int param_2, undefined2 param_3)
 * body: 1000:1610-1000:16fc
 */

int * __stdcall16far DERIVEANIMZONE(int *param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  undefined2 uVar9;
  undefined2 uVar10;
  
  uVar10 = 0x1008;
  uVar9 = 0x40;
  iVar3 = LOCALALLOC(unaff_CS,0x1a8);
  if (iVar3 == 0) {
    DAT_1008_02f0 = 9;
    piVar7 = (int *)0x0;
  }
  else {
    uVar8 = (undefined2)((ulong)param_1 >> 0x10);
    piVar7 = (int *)param_1;
    iVar1 = *param_1;
    iVar2 = piVar7[1];
    iVar4 = -(iVar1 - piVar7[2]);
    iVar6 = -(iVar2 - piVar7[3]);
    piVar7 = (int *)LOCALLOCK(0x1010,iVar3,uVar9,uVar10);
    *piVar7 = iVar3;
    piVar7[2] = 1;
    piVar7[3] = param_2;
    piVar7[4] = iVar1;
    piVar7[5] = iVar2;
    piVar7[8] = 0;
    piVar7[7] = 0;
    piVar7[9] = iVar4;
    piVar7[10] = iVar6;
    uVar9 = param_3;
    iVar5 = CREATECOMPATIBLEBITMAP(0x1010,iVar6,iVar4);
    if (iVar5 == 0) {
      DAT_1008_02f0 = 7;
      LOCALUNLOCK(0x1010,iVar3,uVar9);
      LOCALFREE(0x1010,iVar3);
      piVar7 = (int *)0x0;
    }
    else {
      piVar7[6] = iVar5;
      uVar9 = *(undefined2 *)(param_2 + 6);
      SELECTOBJECT(0x1010,iVar5);
      uVar10 = *(undefined2 *)(param_2 + 6);
      BITBLT(0x1010,0x20,0xcc,iVar2,iVar1,param_3,iVar6,iVar4,0,0);
      LOCALUNLOCK(0x1010,iVar3,uVar10,uVar9);
      DAT_1008_02f0 = 0;
    }
  }
  return piVar7;
}


