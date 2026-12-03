
/* ==== ERASEANIMOB @ 1000:1d26 ==== 
 * signature: undefined __stdcall16far ERASEANIMOB(int param_1)
 * body: 1000:1d26-1000:1d47
 */

void __stdcall16far ERASEANIMOB(int param_1)

{
  if ((*(byte *)(param_1 + 2) & 1) == 0) {
    *(undefined2 *)(param_1 + 2) = 0;
  }
  else {
    *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 10;
  }
  return;
}


