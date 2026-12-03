
/* ==== MOVEALGOANIMATE @ 1000:0d46 ==== 
 * signature: undefined __stdcall16far MOVEALGOANIMATE(int param_1, int param_2, undefined2 param_3, undefined2 param_4, int param_5)
 * body: 1000:0d46-1000:0d73
 */

void __stdcall16far
MOVEALGOANIMATE(int param_1,int param_2,undefined2 param_3,undefined2 param_4,int param_5)

{
  *(int *)(param_5 + 0xc) = *(int *)(param_5 + 0xc) + param_2;
  *(int *)(param_5 + 0xe) = *(int *)(param_5 + 0xe) + param_1;
  *(undefined2 *)(param_5 + 0x10) = param_4;
  *(undefined2 *)(param_5 + 0x12) = param_3;
  FUN_1000_0e22(param_5);
  return;
}


