
/* ==== RESETANIMOBPROC @ 1000:0ef8 ==== 
 * signature: undefined __stdcall16far RESETANIMOBPROC(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, int param_6)
 * body: 1000:0ef8-1000:0f33
 */

void __stdcall16far
RESETANIMOBPROC(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
               undefined2 param_5,int param_6)

{
  *(undefined2 *)(param_6 + 0x24) = param_4;
  *(undefined2 *)(param_6 + 0x26) = param_5;
  *(undefined2 *)(param_6 + 0x28) = param_2;
  *(undefined2 *)(param_6 + 0x2a) = param_3;
  *(undefined2 *)(param_6 + 0x2c) = param_1;
  *(byte *)(param_6 + 2) = *(byte *)(param_6 + 2) | 2;
  *(byte *)(param_6 + 2) = *(byte *)(param_6 + 2) & 0xf7;
  FUN_1000_0e22(param_6);
  return;
}


