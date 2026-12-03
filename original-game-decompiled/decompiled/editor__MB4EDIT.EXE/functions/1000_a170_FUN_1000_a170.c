
/* ==== FUN_1000_a170 @ 1000:a170 ==== 
 * signature: undefined __stdcall16far FUN_1000_a170(int param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:a170-1000:a188
 */

void __stdcall16far FUN_1000_a170(int param_1,undefined2 param_2,undefined2 param_3)

{
  *(undefined2 *)(param_1 + 0x4e) = param_3;
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 1;
  return;
}


