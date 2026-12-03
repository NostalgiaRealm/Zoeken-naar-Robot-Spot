
/* ==== NEWANIMZONEBITMAP @ 1000:1d0a ==== 
 * signature: undefined __stdcall16far NEWANIMZONEBITMAP(undefined2 param_1, int param_2)
 * body: 1000:1d0a-1000:1d24
 */

void __stdcall16far NEWANIMZONEBITMAP(undefined2 param_1,int param_2)

{
  *(undefined2 *)(param_2 + 0xc) = param_1;
  *(byte *)(param_2 + 2) = *(byte *)(param_2 + 2) | 1;
  return;
}


