
/* ==== FUN_1010_1ffa @ 1010:1ffa ==== 
 * signature: undefined __stdcall16far FUN_1010_1ffa(int param_1, undefined2 param_2)
 * body: 1010:1ffa-1010:2025
 */

void __stdcall16far FUN_1010_1ffa(int param_1,undefined2 param_2)

{
  *(uint *)(param_1 + 0x10c) = (uint)(*(int *)(param_1 + 0x10c) == 0);
  *(undefined2 *)(param_1 + 0x1a4) = 1;
  FUN_1010_7084(param_1,param_2);
  return;
}


