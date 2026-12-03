
/* ==== FUN_1000_80d0 @ 1000:80d0 ==== 
 * signature: undefined __stdcall16far FUN_1000_80d0(uint param_1, int param_2)
 * body: 1000:80d0-1000:80f5
 */

void __stdcall16far FUN_1000_80d0(uint param_1,int param_2)

{
  undefined2 uVar1;
  
  if (param_2 != 0 || param_1 != 0) {
    uVar1 = FUN_1000_81c0(param_1);
    FUN_1000_80f6(param_1,param_2,uVar1);
  }
  return;
}


