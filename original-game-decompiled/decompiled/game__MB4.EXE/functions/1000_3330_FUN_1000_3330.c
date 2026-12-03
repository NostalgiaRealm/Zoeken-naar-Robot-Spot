
/* ==== FUN_1000_3330 @ 1000:3330 ==== 
 * signature: undefined __stdcall16far FUN_1000_3330(undefined2 param_1, undefined2 param_2, int param_3)
 * body: 1000:3330-1000:337f
 */

void __stdcall16far FUN_1000_3330(undefined2 param_1,undefined2 param_2,int param_3)

{
  uint uVar1;
  
  if (param_3 != 0) {
    uVar1 = FUN_1008_aa24();
    if (uVar1 != 0) {
      FUN_1000_80d0(uVar1,0);
    }
    if (param_3 != 0) {
      FUN_1000_80f6(0xffff,0xffff,0xd);
    }
  }
  return;
}


