
/* ==== MODIFYANIMZONECLIP @ 1000:1cba ==== 
 * signature: undefined __stdcall16far MODIFYANIMZONECLIP(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int param_5)
 * body: 1000:1cba-1000:1ce6
 */

void __stdcall16far
MODIFYANIMZONECLIP(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                  int param_5)

{
  *(undefined2 *)(param_5 + 0xe) = param_4;
  *(undefined2 *)(param_5 + 0x10) = param_3;
  *(undefined2 *)(param_5 + 0x12) = param_2;
  *(undefined2 *)(param_5 + 0x14) = param_1;
  *(byte *)(param_5 + 2) = *(byte *)(param_5 + 2) | 1;
  return;
}


