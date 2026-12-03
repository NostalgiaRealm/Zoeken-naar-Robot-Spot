
/* ==== FUN_1010_1250 @ 1010:1250 ==== 
 * signature: undefined __stdcall16far FUN_1010_1250(int param_1, undefined2 param_2)
 * body: 1010:1250-1010:1274
 */

void __stdcall16far FUN_1010_1250(int param_1,undefined2 param_2)

{
  if (*(int *)(param_1 + 0x9c) == 0) {
    *(undefined2 *)(param_1 + 0x9c) = 1;
    FUN_1010_137c(param_1,param_2);
  }
  return;
}


