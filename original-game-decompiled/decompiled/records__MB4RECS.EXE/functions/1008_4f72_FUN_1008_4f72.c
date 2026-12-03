
/* ==== FUN_1008_4f72 @ 1008:4f72 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_4f72(undefined2 * param_1, undefined2 param_2, byte param_3)
 * body: 1008:4f72-1008:4fa2
 */

undefined2 * __stdcall16far FUN_1008_4f72(undefined2 *param_1,undefined2 param_2,byte param_3)

{
  *param_1 = 0xc2fe;
  param_1[1] = 0x1008;
  if ((param_3 & 1) != 0) {
    FUN_1008_9da4(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


