
/* ==== DISPLAYANIMOB @ 1000:0f34 ==== 
 * signature: undefined __stdcall16far DISPLAYANIMOB(undefined2 param_1, undefined2 param_2, int param_3)
 * body: 1000:0f34-1000:0f5d
 */

void __stdcall16far DISPLAYANIMOB(undefined2 param_1,undefined2 param_2,int param_3)

{
  *(byte *)(param_3 + 2) = *(byte *)(param_3 + 2) | 2;
  *(byte *)(param_3 + 2) = *(byte *)(param_3 + 2) & 0xf7;
  *(undefined2 *)(param_3 + 0xc) = param_2;
  *(undefined2 *)(param_3 + 0xe) = param_1;
  FUN_1000_0e22(param_3);
  return;
}


