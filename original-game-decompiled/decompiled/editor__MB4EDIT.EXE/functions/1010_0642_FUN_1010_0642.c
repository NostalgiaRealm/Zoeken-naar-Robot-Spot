
/* ==== FUN_1010_0642 @ 1010:0642 ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_0642(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1010:0642-1010:0672
 */

undefined2 * __stdcall16far FUN_1010_0642(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  *param_1 = 0x7f8;
  param_1[1] = 0x1010;
  if ((param_3 & 1) != 0) {
    FUN_1008_67b2(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


