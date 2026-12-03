
/* ==== FUN_1008_13be @ 1008:13be ==== 
 * signature: undefined __stdcall16far FUN_1008_13be(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1008:13be-1008:13e1
 */

void __stdcall16far
FUN_1008_13be(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  *(undefined2 *)(param_1 + 0x12) = param_3;
  *(undefined2 *)(param_1 + 0x14) = param_4;
  FUN_1008_133c(CONCAT22(param_2,param_1));
  return;
}


