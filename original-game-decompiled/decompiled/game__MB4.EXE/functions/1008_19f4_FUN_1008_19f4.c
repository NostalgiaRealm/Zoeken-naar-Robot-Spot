
/* ==== FUN_1008_19f4 @ 1008:19f4 ==== 
 * signature: undefined __stdcall16far FUN_1008_19f4(int * param_1, undefined2 param_2, int * param_3)
 * body: 1008:19f4-1008:1a90
 */

void __stdcall16far FUN_1008_19f4(int *param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  long lVar6;
  
  uVar5 = 0x1008;
  iVar1 = FUN_1008_1790((int)param_3,param_2);
  if (*param_3 != 0) {
    *param_1 = -1;
  }
  iVar4 = 0;
  iVar3 = iVar1;
  do {
    uVar2 = SENDMESSAGE(uVar5,0,0,0,0x87);
    if ((uVar2 & 0x40) != 0) {
      if (*param_3 == 0) {
        SENDMESSAGE(0x1578,0,0,*param_1 == iVar4,0x401);
      }
      else {
        lVar6 = SENDMESSAGE(0x1578,0,0,0,0x400);
        if (lVar6 != 0) {
          *param_1 = iVar4;
        }
      }
      iVar4 = iVar4 + 1;
    }
    uVar5 = 0x1578;
    iVar3 = GETNEXTDLGGROUPITEM(0x1578,0,iVar3);
  } while (iVar3 != iVar1);
  return;
}


