
/* ==== FUN_1008_06fe @ 1008:06fe ==== 
 * signature: undefined __stdcall16far FUN_1008_06fe(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1008:06fe-1008:073f
 */

void __stdcall16far
FUN_1008_06fe(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    uVar1 = GETNEARESTCOLOR(unaff_CS,param_3,param_4);
    unaff_CS = 0x1190;
    SETBKCOLOR(0x1190,uVar1);
  }
  SETBKCOLOR(unaff_CS,param_3,param_4);
  return;
}


