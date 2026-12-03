
/* ==== FUN_1000_576c @ 1000:576c ==== 
 * signature: undefined __stdcall16far FUN_1000_576c(undefined2 * param_1, undefined2 param_2)
 * body: 1000:576c-1000:579a
 */

void __stdcall16far FUN_1000_576c(undefined2 *param_1,undefined2 param_2)

{
  *param_1 = 0xc0ce;
  param_1[1] = 0x1010;
  FUN_1000_5720((int)param_1,param_2);
  *param_1 = 0x7f8;
  param_1[1] = 0x1010;
  return;
}


