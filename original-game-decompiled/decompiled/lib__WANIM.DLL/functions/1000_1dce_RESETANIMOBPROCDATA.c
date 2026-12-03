
/* ==== RESETANIMOBPROCDATA @ 1000:1dce ==== 
 * signature: undefined __stdcall16far RESETANIMOBPROCDATA(undefined2 param_1, int param_2)
 * body: 1000:1dce-1000:1de4
 */

void __stdcall16far RESETANIMOBPROCDATA(undefined2 param_1,int param_2)

{
  *(undefined2 *)(param_2 + 0x2c) = param_1;
  return;
}


