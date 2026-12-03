
/* ==== CREATEALGOANIMOB @ 1000:18bc ==== 
 * signature: int * __stdcall16far CREATEALGOANIMOB(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8)
 * body: 1000:18bc-1000:192e
 */

int * __stdcall16far
CREATEALGOANIMOB(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7
                ,int param_8)

{
  int iVar1;
  int *piVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar4 = 0x1008;
  uVar3 = 0x40;
  iVar1 = LOCALALLOC(unaff_CS,0x2e);
  if (iVar1 == 0) {
    DAT_1008_02f0 = 10;
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)LOCALLOCK(0x1010,iVar1,uVar3,uVar4);
    *piVar2 = iVar1;
    piVar2[2] = param_6;
    piVar2[0x12] = param_4;
    piVar2[0x13] = param_5;
    piVar2[0x14] = param_2;
    piVar2[0x15] = param_3;
    piVar2[0x16] = param_1;
    piVar2[8] = param_8;
    piVar2[9] = param_7;
    LOCALUNLOCK(0x1010,iVar1);
    DAT_1008_02f0 = 0;
  }
  return piVar2;
}


