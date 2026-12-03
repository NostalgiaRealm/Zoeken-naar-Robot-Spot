
/* ==== SETALGOANIMOBSIZE @ 1000:0db4 ==== 
 * signature: undefined __stdcall16far SETALGOANIMOBSIZE(undefined2 param_1, undefined2 param_2, int param_3)
 * body: 1000:0db4-1000:0dd5
 */

void __stdcall16far SETALGOANIMOBSIZE(undefined2 param_1,undefined2 param_2,int param_3)

{
  *(undefined2 *)(param_3 + 0x10) = param_2;
  *(undefined2 *)(param_3 + 0x12) = param_1;
  FUN_1000_0e22(param_3);
  return;
}


