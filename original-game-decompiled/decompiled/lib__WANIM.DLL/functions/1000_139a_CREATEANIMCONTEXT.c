
/* ==== CREATEANIMCONTEXT @ 1000:139a ==== 
 * signature: int * __stdcall16far CREATEANIMCONTEXT(int param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1000:139a-1000:159d
 */

int * __stdcall16far
CREATEANIMCONTEXT(int param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 unaff_CS;
  int iVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  
  uVar12 = 0x1008;
  iVar4 = param_4;
  iVar1 = CREATECOMPATIBLEBITMAP(unaff_CS,1,1);
  if (iVar1 == 0) {
    DAT_1008_02f0 = 5;
    return (int *)0x0;
  }
  uVar11 = 0x40;
  iVar2 = LOCALALLOC(0x1010,0x16);
  if (iVar2 == 0) {
    DAT_1008_02f0 = 8;
    DELETEOBJECT(0x1010,iVar1);
    return (int *)0x0;
  }
  piVar3 = (int *)LOCALLOCK(0x1010,iVar2,uVar11,iVar4,uVar12);
  *piVar3 = iVar2;
  iVar4 = CREATECOMPATIBLEDC(0x1010,param_4);
  if (iVar4 == 0) {
    DAT_1008_02f0 = 1;
    DELETEOBJECT(0x1010,iVar1);
    goto LAB_1000_1503;
  }
  iVar9 = param_4;
  iVar5 = CREATECOMPATIBLEBITMAP(0x1010,param_2,param_3);
  if (iVar5 == 0) {
    DAT_1008_02f0 = 6;
LAB_1000_1562:
    DELETEOBJECT(0x1010,iVar1);
    iVar9 = iVar4;
  }
  else {
    piVar3[1] = iVar5;
    piVar3[2] = iVar4;
    iVar7 = iVar4;
    iVar6 = SELECTOBJECT(0x1010,iVar5);
    piVar3[8] = iVar6;
    uVar12 = 0;
    iVar6 = CREATERECTRGN(0x1010,param_2,param_3,0);
    if (iVar6 == 0) {
      DAT_1008_02f0 = 4;
      DELETEOBJECT(0x1010,iVar5);
      goto LAB_1000_1562;
    }
    piVar3[6] = iVar6;
    iVar10 = iVar4;
    SELECTCLIPRGN(0x1010,iVar6);
    iVar7 = CREATECOMPATIBLEDC(0x1010,param_4,iVar10,uVar12,iVar7,iVar9);
    if (iVar7 == 0) {
      DAT_1008_02f0 = 2;
      iVar7 = iVar4;
      SELECTOBJECT(0x1010,piVar3[8]);
      SELECTCLIPRGN(0x1010,0);
      DELETEOBJECT(0x1010,iVar6,iVar4,iVar7);
      DELETEOBJECT(0x1010,iVar5);
      DELETEOBJECT(0x1010,iVar1);
    }
    else {
      piVar3[3] = iVar7;
      iVar10 = iVar7;
      iVar8 = SELECTOBJECT(0x1010,iVar1);
      piVar3[9] = iVar8;
      SELECTOBJECT(0x1010,iVar8);
      iVar7 = CREATECOMPATIBLEDC(0x1010,param_4,iVar7,iVar10);
      if (iVar7 != 0) {
        piVar3[4] = iVar7;
        iVar4 = iVar7;
        iVar9 = SELECTOBJECT(0x1010,iVar1);
        piVar3[10] = iVar9;
        piVar3[5] = param_1;
        SELECTOBJECT(0x1010,piVar3[10]);
        DELETEOBJECT(0x1010,iVar1,iVar7,iVar4);
        LOCALUNLOCK(0x1010,iVar2);
        DAT_1008_02f0 = 0;
        return piVar3;
      }
      DAT_1008_02f0 = 3;
      iVar10 = iVar4;
      SELECTOBJECT(0x1010,piVar3[8]);
      iVar7 = iVar4;
      SELECTCLIPRGN(0x1010,0);
      DELETEOBJECT(0x1010,iVar6,iVar7,iVar10);
      DELETEOBJECT(0x1010,iVar5);
      DELETEDC(0x1010,iVar4);
      DELETEOBJECT(0x1010,iVar1);
    }
  }
  DELETEDC(0x1010,iVar9);
LAB_1000_1503:
  LOCALUNLOCK(0x1010,iVar2);
  LOCALFREE(0x1010,iVar2);
  return (int *)0x0;
}


