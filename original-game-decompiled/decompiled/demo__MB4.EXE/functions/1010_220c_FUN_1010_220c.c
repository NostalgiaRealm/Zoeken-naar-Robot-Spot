
/* ==== FUN_1010_220c @ 1010:220c ==== 
 * signature: undefined __stdcall16far FUN_1010_220c(int param_1, undefined2 param_2)
 * body: 1010:220c-1010:2237
 */

void __stdcall16far FUN_1010_220c(int param_1,undefined2 param_2)

{
  *(uint *)(param_1 + 0x10a) = (uint)(*(int *)(param_1 + 0x10a) == 0);
  *(undefined2 *)(param_1 + 0x1a2) = 1;
  FUN_1010_4726(param_1,param_2);
  return;
}


