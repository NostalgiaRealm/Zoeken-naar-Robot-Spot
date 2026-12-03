
/* ==== FUN_1000_8124 @ 1000:8124 ==== 
 * signature: undefined __stdcall16far FUN_1000_8124(uint param_1, int param_2)
 * body: 1000:8124-1000:8149
 */

void __stdcall16far FUN_1000_8124(uint param_1,int param_2)

{
  undefined2 uVar1;
  
  if (param_2 != 0 || param_1 != 0) {
    uVar1 = FUN_1000_8214(param_1);
    FUN_1000_814a(param_1,param_2,uVar1);
  }
  return;
}


