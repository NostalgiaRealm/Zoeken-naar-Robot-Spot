
/* ==== FUN_1000_146a @ 1000:146a ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_146a(undefined2 * param_1, undefined2 param_2)
 * body: 1000:146a-1000:1491
 */

undefined2 * __stdcall16far FUN_1000_146a(undefined2 *param_1,undefined2 param_2)

{
  *param_1 = 0xc086;
  param_1[1] = 0x1010;
  param_1[2] = 0xffff;
  param_1[3] = 0;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


