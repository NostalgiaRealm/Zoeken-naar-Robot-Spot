
/* ==== MODIFYANIMZONELOC @ 1000:1ce8 ==== 
 * signature: undefined __stdcall16far MODIFYANIMZONELOC(undefined2 param_1, undefined2 param_2, int param_3)
 * body: 1000:1ce8-1000:1d08
 */

void __stdcall16far MODIFYANIMZONELOC(undefined2 param_1,undefined2 param_2,int param_3)

{
  *(undefined2 *)(param_3 + 8) = param_2;
  *(undefined2 *)(param_3 + 10) = param_1;
  *(byte *)(param_3 + 2) = *(byte *)(param_3 + 2) | 1;
  return;
}


