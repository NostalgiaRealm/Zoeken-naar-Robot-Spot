
/* ==== FUN_1008_6bca @ 1008:6bca ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_6bca(undefined2 * param_1, undefined2 param_2)
 * body: 1008:6bca-1008:6bfe
 */

undefined2 * __stdcall16far FUN_1008_6bca(undefined2 *param_1,undefined2 param_2)

{
  FUN_1000_136a(param_1,param_2);
  *param_1 = 0xe6e8;
  param_1[1] = 0x1008;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


