
/* ==== FUN_1008_1790 @ 1008:1790 ==== 
 * signature: undefined __stdcall16far FUN_1008_1790(int param_1, undefined2 param_2)
 * body: 1008:1790-1008:17c2
 */

void __stdcall16far FUN_1008_1790(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  
  iVar1 = GETDLGITEM(unaff_CS,param_2);
  if (iVar1 == 0) {
    FUN_1000_7a46();
  }
  *(int *)(param_1 + 6) = iVar1;
  *(undefined2 *)(param_1 + 8) = 0;
  return;
}


