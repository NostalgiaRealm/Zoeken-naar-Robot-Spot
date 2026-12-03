
/* ==== FUN_1000_915a @ 1000:915a ==== 
 * signature: undefined __stdcall16far FUN_1000_915a(undefined2 * param_1, int param_2)
 * body: 1000:915a-1000:9198
 */

void __stdcall16far FUN_1000_915a(undefined2 *param_1,int param_2)

{
  int iVar1;
  
  *param_1 = 0xbaf4;
  param_1[1] = 0x1020;
  for (iVar1 = 0; iVar1 < (int)param_1[0x15]; iVar1 = iVar1 + 1) {
    FUN_1008_103a((undefined2 *)CONCAT22(param_2,param_1),0,(char *)0x0,iVar1);
  }
  FUN_1008_0764(param_1,param_2);
  return;
}


