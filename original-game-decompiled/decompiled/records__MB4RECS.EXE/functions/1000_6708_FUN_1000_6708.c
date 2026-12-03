
/* ==== FUN_1000_6708 @ 1000:6708 ==== 
 * signature: undefined __stdcall16far FUN_1000_6708(undefined2 * param_1, int param_2)
 * body: 1000:6708-1000:6746
 */

void __stdcall16far FUN_1000_6708(undefined2 *param_1,int param_2)

{
  int iVar1;
  
  *param_1 = 0xdf86;
  param_1[1] = 0x1008;
  for (iVar1 = 0; iVar1 < (int)param_1[0x15]; iVar1 = iVar1 + 1) {
    FUN_1000_a0a8((undefined2 *)CONCAT22(param_2,param_1),0,(char *)0x0,iVar1);
  }
  FUN_1000_97fa(param_1,param_2);
  return;
}


