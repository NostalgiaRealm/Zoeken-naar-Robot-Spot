
/* ==== FUN_1000_c368 @ 1000:c368 ==== 
 * signature: undefined __stdcall16far FUN_1000_c368(int * param_1, undefined2 param_2, int * param_3)
 * body: 1000:c368-1000:c3b9
 */

void __stdcall16far FUN_1000_c368(int *param_1,undefined2 param_2,int *param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_1000_c15c((int)param_3,param_2);
  if (*param_3 == 0) {
    FUN_1008_1302(*param_1,((int *)param_1)[1],uVar1);
  }
  else {
    iVar2 = GETWINDOWTEXTLENGTH(0x1000,uVar1);
    uVar3 = FUN_1000_1e78((int *)param_1,param_1._2_2_,iVar2);
    GETWINDOWTEXT(0x1000,iVar2 + 1,uVar3,uVar1);
  }
  return;
}


