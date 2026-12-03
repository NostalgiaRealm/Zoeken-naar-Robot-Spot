
/* ==== FUN_1008_00f8 @ 1008:00f8 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_00f8(undefined2 * param_1, undefined2 param_2)
 * body: 1008:00f8-1008:0142
 */

undefined2 * __stdcall16far FUN_1008_00f8(undefined2 *param_1,undefined2 param_2)

{
  FUN_1008_4026(param_1,param_2);
  *param_1 = 0xe08a;
  param_1[1] = 0x1008;
  param_1[6] = 1;
  param_1[5] = 1;
  param_1[10] = 8;
  param_1[9] = 8;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


