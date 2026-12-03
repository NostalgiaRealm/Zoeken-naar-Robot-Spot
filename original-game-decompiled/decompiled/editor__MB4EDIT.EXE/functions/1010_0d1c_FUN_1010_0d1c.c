
/* ==== FUN_1010_0d1c @ 1010:0d1c ==== 
 * signature: undefined __stdcall16far FUN_1010_0d1c(undefined4 * param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1010:0d1c-1010:0d57
 */

void __stdcall16far FUN_1010_0d1c(undefined4 *param_1,undefined4 *param_2,undefined2 param_3)

{
  *(uint *)(param_1 + 0x24) = (uint)(*(int *)(param_1 + 0x24) == 0);
  *(uint *)((int)param_1 + 0x92) = (uint)(*(int *)((int)param_1 + 0x92) == 0);
  *(undefined2 *)(param_1 + 0x25) = param_3;
  FUN_1010_0d58(param_1,param_2);
  return;
}


