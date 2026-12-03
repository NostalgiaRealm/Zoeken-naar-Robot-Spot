
/* ==== FUN_1000_52b8 @ 1000:52b8 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_52b8(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1000:52b8-1000:52e8
 */

undefined2 * __stdcall16far FUN_1000_52b8(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  *param_1 = 0xc2fe;
  param_1[1] = 0x1008;
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


