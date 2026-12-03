
/* ==== MOVEANIMOB @ 1000:0d24 ==== 
 * signature: undefined __stdcall16far MOVEANIMOB(int param_1, int param_2, int param_3)
 * body: 1000:0d24-1000:0d45
 */

void __stdcall16far MOVEANIMOB(int param_1,int param_2,int param_3)

{
  *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + param_2;
  *(int *)(param_3 + 0xe) = *(int *)(param_3 + 0xe) + param_1;
  FUN_1000_0e22(param_3);
  return;
}


