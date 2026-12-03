
/* ==== FUN_1010_0bc0 @ 1010:0bc0 ==== 
 * signature: undefined __stdcall16far FUN_1010_0bc0(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 * param_5, undefined2 param_6, undefined2 * param_7, undefined2 param_8)
 * body: 1010:0bc0-1010:0c02
 */

void __stdcall16far
FUN_1010_0bc0(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 *param_5,undefined2 param_6,undefined2 *param_7,undefined2 param_8)

{
  FUN_1010_0c04(param_1,param_2,(undefined2 *)CONCAT22(param_8,param_7),2);
  FUN_1010_0c04(param_1,param_2,(undefined2 *)CONCAT22(param_6,param_5),3);
  *(undefined2 *)(param_1 + 0xc2) = param_4;
  *(undefined2 *)(param_1 + 0xc4) = param_3;
  return;
}


