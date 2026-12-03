
/* ==== FUN_1008_19e8 @ 1008:19e8 ==== 
 * signature: undefined __stdcall16far FUN_1008_19e8(int * param_1, undefined2 param_2, int * param_3)
 * body: 1008:19e8-1008:1a39
 */

void __stdcall16far FUN_1008_19e8(int *param_1,undefined2 param_2,int *param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_1008_17bc((int)param_3,param_2);
  if (*param_3 == 0) {
    FUN_1008_3f08(*param_1,((int *)param_1)[1],uVar1);
  }
  else {
    iVar2 = GETWINDOWTEXTLENGTH((undefined2 *)&DAT_1048_1008,uVar1);
    uVar3 = FUN_1000_3b1e((int *)param_1,param_1._2_2_,iVar2);
    GETWINDOWTEXT(0x1000,iVar2 + 1,uVar3,uVar1);
  }
  return;
}


