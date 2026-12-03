
/* ==== FUN_1000_c176 @ 1000:c176 ==== 
 * signature: undefined __stdcall16far FUN_1000_c176(int param_1, undefined2 param_2)
 * body: 1000:c176-1000:c1a8
 */

void __stdcall16far FUN_1000_c176(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  
  iVar1 = GETDLGITEM(unaff_CS,param_2);
  if (iVar1 == 0) {
    FUN_1000_5eb6();
  }
  *(int *)(param_1 + 6) = iVar1;
  *(undefined2 *)(param_1 + 8) = 0;
  return;
}


