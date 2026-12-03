
/* ==== FUN_1010_2de0 @ 1010:2de0 ==== 
 * signature: undefined __stdcall16far FUN_1010_2de0(int param_1, undefined2 param_2)
 * body: 1010:2de0-1010:2e0b
 */

void __stdcall16far FUN_1010_2de0(int param_1,undefined2 param_2)

{
  *(uint *)(param_1 + 0x108) = (uint)(*(int *)(param_1 + 0x108) == 0);
  *(undefined2 *)(param_1 + 0x1a0) = 1;
  FUN_1010_7084(param_1,param_2);
  return;
}


