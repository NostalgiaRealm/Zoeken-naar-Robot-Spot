
/* ==== FUN_1008_780e @ 1008:780e ==== 
 * signature: undefined __stdcall16far FUN_1008_780e(undefined4 * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1008:780e-1008:7863
 */

void __stdcall16far FUN_1008_780e(undefined4 *param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1000_25c4(param_1,param_2,1,param_3,0);
  iVar2 = FUN_1000_25c4(param_1,param_2,1,param_4,1);
  SCROLLWINDOW(0x1000,0,0,0,0,iVar2 - param_4,iVar1 - param_3);
  return;
}


