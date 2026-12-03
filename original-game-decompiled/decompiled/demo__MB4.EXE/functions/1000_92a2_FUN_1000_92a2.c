
/* ==== FUN_1000_92a2 @ 1000:92a2 ==== 
 * signature: undefined __stdcall16far FUN_1000_92a2(undefined2 * param_1, int param_2)
 * body: 1000:92a2-1000:92e0
 */

void __stdcall16far FUN_1000_92a2(undefined2 *param_1,int param_2)

{
  int iVar1;
  
  *param_1 = 0x92e4;
  param_1[1] = 0x1020;
  for (iVar1 = 0; iVar1 < (int)param_1[0x15]; iVar1 = iVar1 + 1) {
    FUN_1008_1080((undefined2 *)CONCAT22(param_2,param_1),0,(char *)0x0,iVar1);
  }
  FUN_1008_07aa(param_1,param_2);
  return;
}


