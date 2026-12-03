
/* ==== FUN_1010_21a8 @ 1010:21a8 ==== 
 * signature: undefined __stdcall16far FUN_1010_21a8(int param_1, undefined2 param_2)
 * body: 1010:21a8-1010:21d3
 */

void __stdcall16far FUN_1010_21a8(int param_1,undefined2 param_2)

{
  *(uint *)(param_1 + 0x108) = (uint)(*(int *)(param_1 + 0x108) == 0);
  *(undefined2 *)(param_1 + 0x1a0) = 1;
  FUN_1010_4726(param_1,param_2);
  return;
}


