
/* ==== FUN_1000_6540 @ 1000:6540 ==== 
 * signature: undefined __stdcall16far FUN_1000_6540(uint param_1, int param_2)
 * body: 1000:6540-1000:6565
 */

void __stdcall16far FUN_1000_6540(uint param_1,int param_2)

{
  undefined2 uVar1;
  
  if (param_2 != 0 || param_1 != 0) {
    uVar1 = FUN_1000_6630(param_1);
    FUN_1000_6566(param_1,param_2,uVar1);
  }
  return;
}


