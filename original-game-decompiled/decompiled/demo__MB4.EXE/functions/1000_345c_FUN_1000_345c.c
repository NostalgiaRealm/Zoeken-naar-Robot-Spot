
/* ==== FUN_1000_345c @ 1000:345c ==== 
 * signature: undefined __stdcall16far FUN_1000_345c(int param_1, undefined2 param_2)
 * body: 1000:345c-1000:3484
 */

void __stdcall16far FUN_1000_345c(int param_1,undefined2 param_2)

{
  if (*(int *)(param_1 + 4) != -1) {
    FUN_1008_a9c8();
    *(undefined2 *)(param_1 + 4) = 0xffff;
  }
  return;
}


