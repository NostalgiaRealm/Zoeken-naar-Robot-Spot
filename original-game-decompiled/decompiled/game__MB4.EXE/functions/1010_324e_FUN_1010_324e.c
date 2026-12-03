
/* ==== FUN_1010_324e @ 1010:324e ==== 
 * signature: undefined __stdcall16far FUN_1010_324e(int param_1, undefined2 param_2)
 * body: 1010:324e-1010:3279
 */

void __stdcall16far FUN_1010_324e(int param_1,undefined2 param_2)

{
  if (*(int *)(param_1 + 0x110) != 0) {
    *(undefined2 *)(param_1 + 0x110) = 0;
    *(undefined2 *)(param_1 + 0x1a8) = 1;
    FUN_1010_7084(param_1,param_2);
  }
  return;
}


