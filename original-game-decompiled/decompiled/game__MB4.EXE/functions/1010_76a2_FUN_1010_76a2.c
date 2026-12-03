
/* ==== FUN_1010_76a2 @ 1010:76a2 ==== 
 * signature: undefined __stdcall16far FUN_1010_76a2(int param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1010:76a2-1010:76e9
 */

void __stdcall16far
FUN_1010_76a2(int param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  FUN_1010_8da8((undefined2 *)CONCAT22(param_4,param_3),
                (undefined2 *)CONCAT22(param_2,(undefined2 *)(param_1 + 0xb8)));
  param_3[1] = *param_3;
  if (param_3[5] != 0) {
    param_3[0x2b] = 1;
    return;
  }
  param_3[0x2a] = 0;
  return;
}


