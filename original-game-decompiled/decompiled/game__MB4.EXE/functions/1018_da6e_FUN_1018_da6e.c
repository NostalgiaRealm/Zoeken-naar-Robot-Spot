
/* ==== FUN_1018_da6e @ 1018:da6e ==== 
 * signature: undefined __stdcall16far FUN_1018_da6e(int param_1, undefined2 param_2)
 * body: 1018:da6e-1018:da9d
 */

void __stdcall16far FUN_1018_da6e(int param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  
  *(undefined2 *)(param_1 + 0x48) = 0;
  INVALIDATERECT(unaff_CS,1,0,0,*(undefined2 *)(param_1 + 0x14));
  UPDATEWINDOW(0x1578,*(undefined2 *)(param_1 + 0x14));
  return;
}


