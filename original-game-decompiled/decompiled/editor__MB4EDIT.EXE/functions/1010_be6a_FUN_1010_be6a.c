
/* ==== FUN_1010_be6a @ 1010:be6a ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_be6a(undefined2 * param_1, undefined2 param_2)
 * body: 1010:be6a-1010:be9f
 */

undefined2 * __stdcall16far FUN_1010_be6a(undefined2 *param_1,undefined2 param_2)

{
  FUN_1000_2064(param_1,param_2);
  *param_1 = 0xbf4a;
  param_1[1] = 0x1010;
  *param_1 = 0xbfb6;
  param_1[1] = 0x1010;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


