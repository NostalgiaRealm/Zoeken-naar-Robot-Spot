
/* ==== FUN_1008_1b54 @ 1008:1b54 ==== 
 * signature: undefined __stdcall16far FUN_1008_1b54(int * param_1, undefined2 param_2, undefined2 param_3, int * param_4)
 * body: 1008:1b54-1008:1bf9
 */

void __stdcall16far FUN_1008_1b54(int *param_1,undefined2 param_2,undefined2 param_3,int *param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  
  uVar1 = FUN_1008_17d6((int)param_4,param_3);
  if (*param_4 == 0) {
    lVar4 = SENDMESSAGE((undefined2 *)&DAT_1048_1008,*param_1,param_1[1],0xffff,0x40d);
    if (lVar4 == -1) {
      FUN_1008_3f08(*param_1,param_1[1],uVar1);
    }
  }
  else {
    iVar2 = GETWINDOWTEXTLENGTH((undefined2 *)&DAT_1048_1008,uVar1);
    if (iVar2 == -1) {
      uVar3 = FUN_1000_3a74(param_1,param_2,0xff);
      GETWINDOWTEXT(0x1000,0x100,uVar3,uVar1);
      FUN_1000_3aea((undefined4 *)CONCAT22(param_2,param_1),0xffff);
    }
    else {
      uVar3 = FUN_1000_3b1e(param_1,param_2,iVar2);
      GETWINDOWTEXT(0x1000,iVar2 + 1,uVar3,uVar1);
    }
  }
  return;
}


