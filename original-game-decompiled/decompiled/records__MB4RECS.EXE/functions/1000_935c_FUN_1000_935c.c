
/* ==== FUN_1000_935c @ 1000:935c ==== 
 * signature: undefined __stdcall16far FUN_1000_935c(int param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:935c-1000:9374
 */

void __stdcall16far FUN_1000_935c(int param_1,undefined2 param_2,undefined2 param_3)

{
  *(undefined2 *)(param_1 + 0x4e) = param_3;
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 1;
  return;
}


