
/* ==== FUN_1010_098a @ 1010:098a ==== 
 * signature: undefined __stdcall16far FUN_1010_098a(undefined2 * param_1, int param_2)
 * body: 1010:098a-1010:0a03
 */

void __stdcall16far FUN_1010_098a(undefined2 *param_1,int param_2)

{
  *param_1 = 0x188a;
  param_1[1] = 0x1010;
  FUN_1008_0f4c(param_1 + 0x5e,param_2);
  FUN_1000_1a90((int *)CONCAT22(param_2,param_1 + 0x5a));
  FUN_1000_1a90((int *)CONCAT22(param_2,param_1 + 0x56));
  FUN_1008_0f4c(param_1 + 0x51,param_2);
  FUN_1010_16ea(param_1 + 0x2d,param_2);
  FUN_1000_8a86(param_1,param_2);
  return;
}


