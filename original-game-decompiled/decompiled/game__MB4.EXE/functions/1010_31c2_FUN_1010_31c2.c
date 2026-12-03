
/* ==== FUN_1010_31c2 @ 1010:31c2 ==== 
 * signature: undefined __stdcall16far FUN_1010_31c2(int param_1, undefined2 param_2)
 * body: 1010:31c2-1010:31ec
 */

void __stdcall16far FUN_1010_31c2(int param_1,undefined2 param_2)

{
  if (*(int *)(param_1 + 0x110) == 0) {
    *(undefined2 *)(param_1 + 0x110) = 1;
    *(undefined2 *)(param_1 + 0x1a8) = 1;
    FUN_1010_7084(param_1,param_2);
  }
  return;
}


