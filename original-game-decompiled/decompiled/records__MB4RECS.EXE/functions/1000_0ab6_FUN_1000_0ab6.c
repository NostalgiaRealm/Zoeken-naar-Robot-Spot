
/* ==== FUN_1000_0ab6 @ 1000:0ab6 ==== 
 * signature: undefined __stdcall16far FUN_1000_0ab6(undefined2 param_1, undefined2 param_2, int param_3)
 * body: 1000:0ab6-1000:0b05
 */

void __stdcall16far FUN_1000_0ab6(undefined2 param_1,undefined2 param_2,int param_3)

{
  uint uVar1;
  
  if (param_3 != 0) {
    uVar1 = FUN_1008_a5ac();
    if (uVar1 != 0) {
      FUN_1000_5888(uVar1,0);
    }
    if (param_3 != 0) {
      FUN_1000_58ae(0xffff,0xffff,0xd);
    }
  }
  return;
}


