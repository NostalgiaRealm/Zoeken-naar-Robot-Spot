
/* ==== FUN_1008_6e96 @ 1008:6e96 ==== 
 * signature: undefined __stdcall16far FUN_1008_6e96(undefined4 param_1)
 * body: 1008:6e96-1008:6eae
 */

void __stdcall16far FUN_1008_6e96(undefined4 param_1)

{
  undefined2 unaff_CS;
  
  INVALIDATERECT(unaff_CS,1,0,0,*(undefined2 *)((int)param_1 + 0x14));
  return;
}


