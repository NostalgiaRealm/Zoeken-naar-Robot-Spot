
/* ==== FUN_1008_2cc2 @ 1008:2cc2 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_2cc2(undefined2 * param_1, undefined2 param_2)
 * body: 1008:2cc2-1008:2cf6
 */

undefined2 * __stdcall16far FUN_1008_2cc2(undefined2 *param_1,undefined2 param_2)

{
  FUN_1000_2064(param_1,param_2);
  *param_1 = 0xcb2a;
  param_1[1] = 0x1010;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


