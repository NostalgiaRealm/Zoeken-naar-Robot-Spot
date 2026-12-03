
/* ==== FUN_1008_1ad8 @ 1008:1ad8 ==== 
 * signature: undefined __stdcall16far FUN_1008_1ad8(int * param_1, undefined2 param_2, int * param_3)
 * body: 1008:1ad8-1008:1b52
 */

void __stdcall16far FUN_1008_1ad8(int *param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  int iVar6;
  
  puVar4 = (undefined2 *)&DAT_1048_1008;
  iVar1 = FUN_1008_17d6((int)param_3,param_2);
  if (*param_3 == 0) {
    iVar6 = 0x40d;
    uVar5 = 0xffff;
    iVar2 = ((int *)param_1)[1];
    iVar1 = *param_1;
  }
  else {
    iVar2 = SENDMESSAGE((undefined2 *)&DAT_1048_1008,0,0,0,0x409);
    if (iVar2 == -1) {
      FUN_1000_370e((int *)param_1,param_1._2_2_);
      return;
    }
    uVar5 = 0x40a;
    iVar6 = iVar1;
    iVar3 = SENDMESSAGE(0x1590,0,0,iVar2,0x40b);
    puVar4 = (undefined2 *)0x1000;
    FUN_1000_3b1e((int *)param_1,param_1._2_2_,iVar3);
  }
  SENDMESSAGE(puVar4,iVar1,iVar2,uVar5,iVar6);
  return;
}


