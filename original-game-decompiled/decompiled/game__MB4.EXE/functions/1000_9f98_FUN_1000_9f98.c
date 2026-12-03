
/* ==== FUN_1000_9f98 @ 1000:9f98 ==== 
 * signature: undefined __stdcall16far FUN_1000_9f98(int param_1, undefined2 param_2)
 * body: 1000:9f98-1000:9feb
 */

void __stdcall16far FUN_1000_9f98(int param_1,undefined2 param_2)

{
  FUN_1008_8682(*(undefined2 *)(param_1 + 4),*(undefined2 *)(param_1 + 6));
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  FUN_1000_7712((undefined2 *)*(undefined2 *)(param_1 + 0x10),*(int *)(param_1 + 0x12));
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined2 *)(param_1 + 0x10) = 0;
  return;
}


