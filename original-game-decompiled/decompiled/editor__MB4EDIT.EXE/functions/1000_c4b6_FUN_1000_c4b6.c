
/* ==== FUN_1000_c4b6 @ 1000:c4b6 ==== 
 * signature: undefined __stdcall16far FUN_1000_c4b6(int * param_1, undefined2 param_2, int * param_3)
 * body: 1000:c4b6-1000:c530
 */

void __stdcall16far FUN_1000_c4b6(int *param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  
  iVar1 = FUN_1000_c176((int)param_3,param_2);
  if (*param_3 == 0) {
    iVar5 = 0x40d;
    uVar4 = 0xffff;
    iVar2 = ((int *)param_1)[1];
    iVar1 = *param_1;
  }
  else {
    iVar2 = SENDMESSAGE(0x1000,0,0,0,0x409);
    if (iVar2 == -1) {
      FUN_1000_1a68((int *)param_1,param_1._2_2_);
      return;
    }
    uVar4 = 0x40a;
    iVar5 = iVar1;
    iVar3 = SENDMESSAGE(0x1208,0,0,iVar2,0x40b);
    FUN_1000_1e78((int *)param_1,param_1._2_2_,iVar3);
  }
  SENDMESSAGE(0x1000,iVar1,iVar2,uVar4,iVar5);
  return;
}


