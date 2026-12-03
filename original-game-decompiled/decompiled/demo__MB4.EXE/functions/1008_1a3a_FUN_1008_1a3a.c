
/* ==== FUN_1008_1a3a @ 1008:1a3a ==== 
 * signature: undefined __stdcall16far FUN_1008_1a3a(int * param_1, undefined2 param_2, int * param_3)
 * body: 1008:1a3a-1008:1ad6
 */

void __stdcall16far FUN_1008_1a3a(int *param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  long lVar6;
  
  puVar5 = (undefined2 *)&DAT_1048_1008;
  iVar1 = FUN_1008_17d6((int)param_3,param_2);
  if (*param_3 != 0) {
    *param_1 = -1;
  }
  iVar4 = 0;
  iVar3 = iVar1;
  do {
    uVar2 = SENDMESSAGE(puVar5,0,0,0,0x87);
    if ((uVar2 & 0x40) != 0) {
      if (*param_3 == 0) {
        SENDMESSAGE(0x1590,0,0,*param_1 == iVar4,0x401);
      }
      else {
        lVar6 = SENDMESSAGE(0x1590,0,0,0,0x400);
        if (lVar6 != 0) {
          *param_1 = iVar4;
        }
      }
      iVar4 = iVar4 + 1;
    }
    puVar5 = (undefined2 *)0x1590;
    iVar3 = GETNEXTDLGGROUPITEM(0x1590,0,iVar3);
  } while (iVar3 != iVar1);
  return;
}


