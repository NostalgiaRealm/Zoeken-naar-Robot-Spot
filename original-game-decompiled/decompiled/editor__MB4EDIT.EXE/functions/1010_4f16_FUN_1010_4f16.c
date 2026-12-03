
/* ==== FUN_1010_4f16 @ 1010:4f16 ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_4f16(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1010:4f16-1010:4f48
 */

undefined2 * __stdcall16far
FUN_1010_4f16(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_1010_3596((undefined2 *)CONCAT22(param_2,param_1),param_3,param_4,0x6c);
  *param_1 = 0x59e4;
  param_1[1] = 0x1010;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


