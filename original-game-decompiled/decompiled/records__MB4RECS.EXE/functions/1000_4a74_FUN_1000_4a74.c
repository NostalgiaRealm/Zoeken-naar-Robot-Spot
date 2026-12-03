
/* ==== FUN_1000_4a74 @ 1000:4a74 ==== 
 * signature: undefined __stdcall16far FUN_1000_4a74(int param_1, undefined2 param_2)
 * body: 1000:4a74-1000:4abf
 */

void __stdcall16far FUN_1000_4a74(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0xc) = 0;
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  FUN_1000_4ed6((undefined2 *)*(undefined2 *)(param_1 + 0x12),*(int *)(param_1 + 0x14));
  *(undefined2 *)(param_1 + 0x14) = 0;
  *(undefined2 *)(param_1 + 0x12) = 0;
  return;
}


