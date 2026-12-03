
/* ==== FUN_1000_2966 @ 1000:2966 ==== 
 * signature: undefined __stdcall16far FUN_1000_2966(undefined4 param_1)
 * body: 1000:2966-1000:2989
 */

void __stdcall16far FUN_1000_2966(undefined4 param_1)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  undefined2 uVar2;
  
  uVar2 = *(undefined2 *)((int)param_1 + 0x14);
  uVar1 = GETWINDOWLONG(unaff_CS,0xfff0);
  ADJUSTWINDOWRECT(0x1190,0,uVar1,uVar2);
  return;
}


