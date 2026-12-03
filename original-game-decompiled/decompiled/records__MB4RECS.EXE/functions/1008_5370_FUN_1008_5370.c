
/* ==== FUN_1008_5370 @ 1008:5370 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_5370(undefined2 * param_1, undefined2 param_2)
 * body: 1008:5370-1008:53ce
 */

undefined2 * __stdcall16far FUN_1008_5370(undefined2 *param_1,undefined2 param_2)

{
  FUN_1000_3cc2(param_1,param_2);
  FUN_1000_0e00(param_1 + 10,param_2);
  FUN_1000_0e00(param_1 + 0xe,param_2);
  FUN_1000_4a28(param_1 + 0x14,param_2,10);
  *param_1 = 0xe5ac;
  param_1[1] = 0x1008;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 1;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


