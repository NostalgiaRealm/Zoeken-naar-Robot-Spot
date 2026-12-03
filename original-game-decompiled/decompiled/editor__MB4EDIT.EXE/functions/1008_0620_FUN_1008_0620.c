
/* ==== FUN_1008_0620 @ 1008:0620 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_0620(undefined2 param_1)
 * body: 1008:0620-1008:0637
 */

undefined4 __stdcall16far FUN_1008_0620(undefined2 param_1)

{
  uint uVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  
  uVar1 = SELECTOBJECT(unaff_CS,param_1);
  uVar2 = FUN_1008_0ea8(uVar1);
  return uVar2;
}


