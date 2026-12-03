
/* ==== FUN_1000_168a @ 1000:168a ==== 
 * signature: undefined __stdcall16far FUN_1000_168a(undefined2 param_1, undefined2 param_2, int param_3)
 * body: 1000:168a-1000:16d9
 */

void __stdcall16far FUN_1000_168a(undefined2 param_1,undefined2 param_2,int param_3)

{
  uint uVar1;
  
  if (param_3 != 0) {
    uVar1 = FUN_1008_74f0();
    if (uVar1 != 0) {
      FUN_1000_6540(uVar1,0);
    }
    if (param_3 != 0) {
      FUN_1000_6566(0xffff,0xffff,0xd);
    }
  }
  return;
}


