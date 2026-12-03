
/* ==== FUN_1000_2064 @ 1000:2064 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_2064(undefined2 * param_1, undefined2 param_2)
 * body: 1000:2064-1000:20a0
 */

undefined2 * __stdcall16far FUN_1000_2064(undefined2 *param_1,undefined2 param_2)

{
  FUN_1000_4980(param_1,param_2);
  *param_1 = 0xc10e;
  param_1[1] = 0x1010;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


