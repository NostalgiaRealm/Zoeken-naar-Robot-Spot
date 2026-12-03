
/* ==== FUN_1008_01a6 @ 1008:01a6 ==== 
 * signature: undefined __stdcall16far FUN_1008_01a6(int param_1, undefined2 param_2)
 * body: 1008:01a6-1008:01cc
 */

void __stdcall16far FUN_1008_01a6(int param_1,undefined2 param_2)

{
  undefined2 unaff_CS;
  
  RESTOREDC(unaff_CS,*(undefined2 *)(param_1 + 0xe));
  FUN_1008_417c(CONCAT22(param_2,param_1));
  return;
}


