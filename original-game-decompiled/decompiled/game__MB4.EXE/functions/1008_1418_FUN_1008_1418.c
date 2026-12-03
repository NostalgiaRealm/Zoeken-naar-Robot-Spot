
/* ==== FUN_1008_1418 @ 1008:1418 ==== 
 * signature: undefined __stdcall16far FUN_1008_1418(undefined4 param_1)
 * body: 1008:1418-1008:1430
 */

void __stdcall16far FUN_1008_1418(undefined4 param_1)

{
  undefined2 unaff_CS;
  
  INVALIDATERECT(unaff_CS,1,0,0,*(undefined2 *)((int)param_1 + 0x14));
  return;
}


