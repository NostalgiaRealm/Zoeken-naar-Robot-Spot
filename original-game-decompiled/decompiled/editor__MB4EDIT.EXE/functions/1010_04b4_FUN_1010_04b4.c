
/* ==== FUN_1010_04b4 @ 1010:04b4 ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_04b4(undefined2 * param_1, undefined2 param_2)
 * body: 1010:04b4-1010:04e4
 */

undefined2 * __stdcall16far FUN_1010_04b4(undefined2 *param_1,undefined2 param_2)

{
  FUN_1010_bbb6((undefined2 *)CONCAT22(param_2,param_1),0,0,100);
  *param_1 = 0x764;
  param_1[1] = 0x1010;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


