
/* ==== FUN_1008_cd04 @ 1008:cd04 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_cd04(undefined2 * param_1, undefined2 param_2)
 * body: 1008:cd04-1008:cd2e
 */

undefined2 * __stdcall16far FUN_1008_cd04(undefined2 *param_1,undefined2 param_2)

{
  FUN_1008_7314(param_1,param_2);
  *param_1 = 0xd97a;
  param_1[1] = 0x1008;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


