
/* ==== FUN_1000_c532 @ 1000:c532 ==== 
 * signature: undefined __stdcall16far FUN_1000_c532(int * param_1, undefined2 param_2, undefined2 param_3, int * param_4)
 * body: 1000:c532-1000:c5d7
 */

void __stdcall16far FUN_1000_c532(int *param_1,undefined2 param_2,undefined2 param_3,int *param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  
  uVar1 = FUN_1000_c176((int)param_4,param_3);
  if (*param_4 == 0) {
    lVar4 = SENDMESSAGE(0x1000,*param_1,param_1[1],0xffff,0x40d);
    if (lVar4 == -1) {
      FUN_1008_1302(*param_1,param_1[1],uVar1);
    }
  }
  else {
    iVar2 = GETWINDOWTEXTLENGTH(0x1000,uVar1);
    if (iVar2 == -1) {
      uVar3 = FUN_1000_1dce(param_1,param_2,0xff);
      GETWINDOWTEXT(0x1000,0x100,uVar3,uVar1);
      FUN_1000_1e44((undefined4 *)CONCAT22(param_2,param_1),0xffff);
    }
    else {
      uVar3 = FUN_1000_1e78(param_1,param_2,iVar2);
      GETWINDOWTEXT(0x1000,iVar2 + 1,uVar3,uVar1);
    }
  }
  return;
}


