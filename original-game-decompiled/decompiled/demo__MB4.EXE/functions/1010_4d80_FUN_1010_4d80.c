
/* ==== FUN_1010_4d80 @ 1010:4d80 ==== 
 * signature: undefined __stdcall16far FUN_1010_4d80(int param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1010:4d80-1010:4dc7
 */

void __stdcall16far
FUN_1010_4d80(int param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  FUN_1010_646a((undefined2 *)CONCAT22(param_4,param_3),
                (undefined2 *)CONCAT22(param_2,(undefined2 *)(param_1 + 0xb8)));
  param_3[1] = *param_3;
  if (param_3[5] != 0) {
    param_3[0x2b] = 1;
    return;
  }
  param_3[0x2a] = 0;
  return;
}


