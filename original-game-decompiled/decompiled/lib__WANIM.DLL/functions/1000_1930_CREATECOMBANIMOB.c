
/* ==== CREATECOMBANIMOB @ 1000:1930 ==== 
 * signature: int * __stdcall16far CREATECOMBANIMOB(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7, int param_8)
 * body: 1000:1930-1000:19be
 */

int * __stdcall16far
CREATECOMBANIMOB(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7
                ,int param_8)

{
  int iVar1;
  int *piVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined1 local_10 [2];
  int local_e;
  int local_c;
  
  uVar5 = 0x1008;
  uVar4 = 0x40;
  iVar1 = LOCALALLOC(unaff_CS,0x2e);
  if (iVar1 == 0) {
    DAT_1008_02f0 = 10;
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)LOCALLOCK(0x1010,iVar1,uVar4,uVar5);
    *piVar2 = iVar1;
    piVar2[2] = param_6;
    piVar2[0x12] = param_4;
    piVar2[0x13] = param_5;
    piVar2[0x14] = param_2;
    piVar2[0x15] = param_3;
    piVar2[0x16] = param_1;
    iVar3 = param_8;
    GETOBJECT(0x1010,local_10,unaff_SS,0xe);
    piVar2[8] = local_e;
    piVar2[9] = local_c;
    piVar2[4] = param_8;
    piVar2[5] = param_7;
    LOCALUNLOCK(0x1010,iVar1,iVar3);
    DAT_1008_02f0 = 0;
  }
  return piVar2;
}


