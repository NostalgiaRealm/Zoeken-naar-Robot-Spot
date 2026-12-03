
/* ==== FUN_1000_0be2 @ 1000:0be2 ==== 
 * signature: undefined __stdcall16far FUN_1000_0be2(int param_1, undefined2 param_2)
 * body: 1000:0be2-1000:0c0a
 */

void __stdcall16far FUN_1000_0be2(int param_1,undefined2 param_2)

{
  if (*(int *)(param_1 + 4) != -1) {
    FUN_1008_a4d8();
    *(undefined2 *)(param_1 + 4) = 0xffff;
  }
  return;
}


