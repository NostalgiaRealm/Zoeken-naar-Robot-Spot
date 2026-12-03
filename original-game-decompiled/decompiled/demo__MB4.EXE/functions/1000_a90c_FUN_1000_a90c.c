
/* ==== FUN_1000_a90c @ 1000:a90c ==== 
 * signature: undefined __stdcall16far FUN_1000_a90c(undefined2 * param_1, int param_2)
 * body: 1000:a90c-1000:a941
 */

void __stdcall16far FUN_1000_a90c(undefined2 *param_1,int param_2)

{
  *param_1 = 0x91b4;
  param_1[1] = 0x1020;
  FUN_1000_3736((int *)CONCAT22(param_2,param_1 + 0x28));
  FUN_1000_42e6(param_1,param_2);
  return;
}


