
/* ==== FUN_1010_129c @ 1010:129c ==== 
 * signature: undefined __stdcall16far FUN_1010_129c(int param_1, undefined2 param_2)
 * body: 1010:129c-1010:12c0
 */

void __stdcall16far FUN_1010_129c(int param_1,undefined2 param_2)

{
  if (*(int *)(param_1 + 0x9a) != 0) {
    *(undefined2 *)(param_1 + 0x9a) = 0;
    FUN_1010_137c(param_1,param_2);
  }
  return;
}


