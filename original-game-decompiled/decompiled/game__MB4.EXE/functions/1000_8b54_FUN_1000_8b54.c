
/* ==== FUN_1000_8b54 @ 1000:8b54 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_8b54(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:8b54-1000:8b92
 */

undefined2 * __stdcall16far
FUN_1000_8b54(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_1000_5d2c(param_1,param_2,0,0,0);
  param_1[0x14] = param_3;
  param_1[0x15] = param_4;
  *param_1 = 0xbe22;
  param_1[1] = 0x1020;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


