
/* ==== FUN_1008_c480 @ 1008:c480 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_c480(undefined2 * param_1, undefined2 param_2)
 * body: 1008:c480-1008:c4ce
 */

undefined2 * __stdcall16far FUN_1008_c480(undefined2 *param_1,undefined2 param_2)

{
  FUN_1008_5370(param_1,param_2);
  FUN_1000_0e00(param_1 + 0x22,param_2);
  *param_1 = 0xcc56;
  param_1[1] = 0x1008;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x37] = 0;
  param_1[0x36] = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


