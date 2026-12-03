
/* ==== RESETANIMOBPRIORITY @ 1000:1d96 ==== 
 * signature: undefined __stdcall16far RESETANIMOBPRIORITY(undefined2 param_1, int param_2)
 * body: 1000:1d96-1000:1dcc
 */

void __stdcall16far RESETANIMOBPRIORITY(undefined2 param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_2 + 2);
  *(undefined2 *)(param_2 + 4) = param_1;
  *(undefined2 *)(param_2 + 0x18) = 0;
  *(undefined2 *)(param_2 + 0x1a) = 0;
  *(undefined2 *)(param_2 + 0x14) = *(undefined2 *)(param_2 + 0x10);
  *(undefined2 *)(param_2 + 0x16) = *(undefined2 *)(param_2 + 0x12);
  *(uint *)(param_2 + 2) = uVar1 & 0xfff7 | 2;
  return;
}


