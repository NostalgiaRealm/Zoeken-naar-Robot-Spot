
/* ==== FUN_1010_0440 @ 1010:0440 ==== 
 * signature: undefined __stdcall16far FUN_1010_0440(int param_1, undefined2 param_2)
 * body: 1010:0440-1010:0469
 */

void __stdcall16far FUN_1010_0440(int param_1,undefined2 param_2)

{
  if (*(int *)(param_1 + 0xae) != 0) {
    FREEMODULE();
  }
  FUN_1000_7b2e(param_1,param_2);
  return;
}


