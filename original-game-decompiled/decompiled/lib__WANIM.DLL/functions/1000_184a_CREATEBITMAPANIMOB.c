
/* ==== CREATEBITMAPANIMOB @ 1000:184a ==== 
 * signature: int * __stdcall16far CREATEBITMAPANIMOB(int param_1, int param_2, int param_3)
 * body: 1000:184a-1000:18ba
 */

int * __stdcall16far CREATEBITMAPANIMOB(int param_1,int param_2,int param_3)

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
    piVar2[2] = param_1;
    iVar3 = param_3;
    GETOBJECT(0x1010,local_10,unaff_SS,0xe);
    piVar2[8] = local_e;
    piVar2[9] = local_c;
    piVar2[4] = param_3;
    piVar2[5] = param_2;
    LOCALUNLOCK(0x1010,iVar1,iVar3);
    DAT_1008_02f0 = 0;
  }
  return piVar2;
}


