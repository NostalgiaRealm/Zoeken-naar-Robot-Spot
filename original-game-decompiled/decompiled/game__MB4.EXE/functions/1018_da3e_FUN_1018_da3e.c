
/* ==== FUN_1018_da3e @ 1018:da3e ==== 
 * signature: undefined __stdcall16far FUN_1018_da3e(int param_1, undefined2 param_2)
 * body: 1018:da3e-1018:da6d
 */

void __stdcall16far FUN_1018_da3e(int param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  
  *(undefined2 *)(param_1 + 0x48) = 1;
  INVALIDATERECT(unaff_CS,1,0,0,*(undefined2 *)(param_1 + 0x14));
  UPDATEWINDOW(0x1578,*(undefined2 *)(param_1 + 0x14));
  return;
}


