
/* ==== FUN_1000_56d4 @ 1000:56d4 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_56d4(undefined2 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:56d4-1000:571e
 */

undefined2 * __stdcall16far FUN_1000_56d4(undefined2 *param_1,undefined2 param_2,undefined2 param_3)

{
  *param_1 = 0xc0ce;
  param_1[1] = 0x1010;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xb] = param_3;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


