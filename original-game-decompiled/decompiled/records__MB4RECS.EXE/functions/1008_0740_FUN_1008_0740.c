
/* ==== FUN_1008_0740 @ 1008:0740 ==== 
 * signature: undefined __stdcall16far FUN_1008_0740(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1008:0740-1008:0781
 */

void __stdcall16far
FUN_1008_0740(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar1 = GETNEARESTCOLOR(unaff_CS,param_3,param_4);
    unaff_CS = 0x1190;
    SETTEXTCOLOR(0x1190,uVar1);
  }
  SETTEXTCOLOR(unaff_CS,param_3,param_4);
  return;
}


