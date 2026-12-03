
/* ==== FUN_1008_5b4e @ 1008:5b4e ==== 
 * signature: undefined __stdcall16far FUN_1008_5b4e(undefined4 param_1)
 * body: 1008:5b4e-1008:5b66
 */

void __stdcall16far FUN_1008_5b4e(undefined4 param_1)

{
  undefined2 unaff_CS;
  
  INVALIDATERECT(unaff_CS,1,0,0,*(undefined2 *)((int)param_1 + 0x14));
  return;
}


