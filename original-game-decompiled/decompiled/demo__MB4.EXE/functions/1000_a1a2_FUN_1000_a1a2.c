
/* ==== FUN_1000_a1a2 @ 1000:a1a2 ==== 
 * signature: undefined __stdcall16far FUN_1000_a1a2(int param_1, undefined2 param_2)
 * body: 1000:a1a2-1000:a1f5
 */

void __stdcall16far FUN_1000_a1a2(int param_1,undefined2 param_2)

{
  FUN_1008_86ea(*(undefined2 *)(param_1 + 4),*(undefined2 *)(param_1 + 6));
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  FUN_1000_7724((undefined2 *)*(undefined2 *)(param_1 + 0x10),*(int *)(param_1 + 0x12));
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined2 *)(param_1 + 0x10) = 0;
  return;
}


