
/* ==== FUN_1000_c0cc @ 1000:c0cc ==== 
 * signature: undefined __stdcall16far FUN_1000_c0cc(int param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:c0cc-1000:c0e4
 */

void __stdcall16far FUN_1000_c0cc(int param_1,undefined2 param_2,undefined2 param_3)

{
  *(undefined2 *)(param_1 + 0x4e) = param_3;
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 1;
  return;
}


