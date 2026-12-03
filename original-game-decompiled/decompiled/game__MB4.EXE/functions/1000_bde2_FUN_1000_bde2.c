
/* ==== FUN_1000_bde2 @ 1000:bde2 ==== 
 * signature: undefined __stdcall16far FUN_1000_bde2(int param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:bde2-1000:bdfa
 */

void __stdcall16far FUN_1000_bde2(int param_1,undefined2 param_2,undefined2 param_3)

{
  *(undefined2 *)(param_1 + 0x4e) = param_3;
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 1;
  return;
}


