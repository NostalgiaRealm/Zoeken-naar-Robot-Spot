
/* ==== FUN_1000_1492 @ 1000:1492 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_1492(undefined2 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:1492-1000:14ba
 */

undefined2 * __stdcall16far FUN_1000_1492(undefined2 *param_1,undefined2 param_2,undefined2 param_3)

{
  *param_1 = 0xc086;
  param_1[1] = 0x1010;
  param_1[2] = param_3;
  param_1[3] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


