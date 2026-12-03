
/* ==== FUN_1008_5570 @ 1008:5570 ==== 
 * signature: undefined __stdcall16far FUN_1008_5570(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1008:5570-1008:55a8
 */

void __stdcall16far
FUN_1008_5570(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_1008_5022(param_1,param_2,CONCAT22(param_4,param_3));
  *(undefined2 *)(param_1 + 0x44) = param_3;
  *(undefined2 *)(param_1 + 0x46) = param_4;
  return;
}


