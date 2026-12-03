
/* ==== FUN_1010_2e44 @ 1010:2e44 ==== 
 * signature: undefined __stdcall16far FUN_1010_2e44(int param_1, undefined2 param_2)
 * body: 1010:2e44-1010:2e6f
 */

void __stdcall16far FUN_1010_2e44(int param_1,undefined2 param_2)

{
  *(uint *)(param_1 + 0x10a) = (uint)(*(int *)(param_1 + 0x10a) == 0);
  *(undefined2 *)(param_1 + 0x1a2) = 1;
  FUN_1010_7084(param_1,param_2);
  return;
}


