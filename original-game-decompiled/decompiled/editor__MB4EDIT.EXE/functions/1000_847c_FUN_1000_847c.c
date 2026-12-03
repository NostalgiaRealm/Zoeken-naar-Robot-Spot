
/* ==== FUN_1000_847c @ 1000:847c ==== 
 * signature: undefined __stdcall16far FUN_1000_847c(int param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1000:847c-1000:84b1
 */

void __stdcall16far
FUN_1000_847c(int param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  
  uVar1 = *(undefined2 *)(param_1 + 0xe);
  *param_3 = *(undefined2 *)(param_1 + 0xc);
  param_3[1] = uVar1;
  *(undefined2 *)(param_1 + 0xc) = param_3;
  *(undefined2 *)(param_1 + 0xe) = param_4;
  *(int *)(param_1 + 10) = *(int *)(param_1 + 10) + -1;
  return;
}


