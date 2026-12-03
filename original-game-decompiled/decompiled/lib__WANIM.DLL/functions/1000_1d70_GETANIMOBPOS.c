
/* ==== GETANIMOBPOS @ 1000:1d70 ==== 
 * signature: undefined __stdcall16far GETANIMOBPOS(undefined2 * param_1, undefined2 param_2, int param_3)
 * body: 1000:1d70-1000:1d95
 */

void __stdcall16far GETANIMOBPOS(undefined2 *param_1,undefined2 param_2,int param_3)

{
  *param_1 = *(undefined2 *)(param_3 + 0xc);
  param_1[1] = *(undefined2 *)(param_3 + 0xe);
  return;
}


