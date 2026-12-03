
/* ==== FUN_1008_3860 @ 1008:3860 ==== 
 * signature: undefined __stdcall16far FUN_1008_3860(undefined4 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1008:3860-1008:389b
 */

void __stdcall16far FUN_1008_3860(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  
  uVar1 = unaff_CS;
  if ((*(int *)((int)param_1 + 6) != 0) &&
     (*(int *)((int)param_1 + 4) != *(int *)((int)param_1 + 6))) {
    uVar1 = 0x1590;
    MOVETO(unaff_CS,param_2,param_3);
  }
  LINETO(uVar1,param_2,param_3);
  return;
}


