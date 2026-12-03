
/* ==== FUN_1010_12c2 @ 1010:12c2 ==== 
 * signature: undefined __stdcall16far FUN_1010_12c2(int param_1, undefined2 param_2)
 * body: 1010:12c2-1010:12e6
 */

void __stdcall16far FUN_1010_12c2(int param_1,undefined2 param_2)

{
  if (*(int *)(param_1 + 0x9a) == 0) {
    *(undefined2 *)(param_1 + 0x9a) = 1;
    FUN_1010_137c(param_1,param_2);
  }
  return;
}


