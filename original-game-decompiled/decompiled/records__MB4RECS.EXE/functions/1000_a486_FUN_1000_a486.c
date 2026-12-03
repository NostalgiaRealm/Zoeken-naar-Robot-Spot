
/* ==== FUN_1000_a486 @ 1000:a486 ==== 
 * signature: undefined __stdcall16far FUN_1000_a486(undefined4 param_1)
 * body: 1000:a486-1000:a49e
 */

void __stdcall16far FUN_1000_a486(undefined4 param_1)

{
  undefined2 unaff_CS;
  
  INVALIDATERECT(unaff_CS,1,0,0,*(undefined2 *)((int)param_1 + 0x14));
  return;
}


