
/* ==== FUN_1000_74e8 @ 1000:74e8 ==== 
 * signature: undefined __stdcall16far FUN_1000_74e8(undefined2 * param_1, int param_2)
 * body: 1000:74e8-1000:7526
 */

void __stdcall16far FUN_1000_74e8(undefined2 *param_1,int param_2)

{
  int iVar1;
  
  *param_1 = 0xc2b2;
  param_1[1] = 0x1010;
  for (iVar1 = 0; iVar1 < (int)param_1[0x15]; iVar1 = iVar1 + 1) {
    FUN_1000_ba20((undefined2 *)CONCAT22(param_2,param_1),0,(char *)0x0,iVar1);
  }
  FUN_1000_b172(param_1,param_2);
  return;
}


