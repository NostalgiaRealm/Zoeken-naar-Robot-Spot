
/* ==== FUN_1000_bdfe @ 1000:bdfe ==== 
 * signature: undefined __stdcall16far FUN_1000_bdfe(undefined4 param_1)
 * body: 1000:bdfe-1000:be16
 */

void __stdcall16far FUN_1000_bdfe(undefined4 param_1)

{
  undefined2 unaff_CS;
  
  INVALIDATERECT(unaff_CS,1,0,0,*(undefined2 *)((int)param_1 + 0x14));
  return;
}


