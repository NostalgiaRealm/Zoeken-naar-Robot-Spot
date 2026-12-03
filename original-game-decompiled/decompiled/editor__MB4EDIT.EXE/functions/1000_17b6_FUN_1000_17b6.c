
/* ==== FUN_1000_17b6 @ 1000:17b6 ==== 
 * signature: undefined __stdcall16far FUN_1000_17b6(int param_1, undefined2 param_2)
 * body: 1000:17b6-1000:17de
 */

void __stdcall16far FUN_1000_17b6(int param_1,undefined2 param_2)

{
  if (*(int *)(param_1 + 4) != -1) {
    FUN_1008_741c();
    *(undefined2 *)(param_1 + 4) = 0xffff;
  }
  return;
}


