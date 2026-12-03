
/* ==== FUN_1000_8326 @ 1000:8326 ==== 
 * signature: undefined __stdcall16far FUN_1000_8326(int param_1, undefined2 param_2)
 * body: 1000:8326-1000:8379
 */

void __stdcall16far FUN_1000_8326(int param_1,undefined2 param_2)

{
  FUN_1008_67b2(*(undefined2 *)(param_1 + 4),*(undefined2 *)(param_1 + 6));
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  FUN_1000_5b82((undefined2 *)*(undefined2 *)(param_1 + 0x10),*(int *)(param_1 + 0x12));
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined2 *)(param_1 + 0x10) = 0;
  return;
}


