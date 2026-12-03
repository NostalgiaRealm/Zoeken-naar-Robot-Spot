
/* ==== FUN_1000_8a86 @ 1000:8a86 ==== 
 * signature: undefined __stdcall16far FUN_1000_8a86(undefined2 * param_1, int param_2)
 * body: 1000:8a86-1000:8abb
 */

void __stdcall16far FUN_1000_8a86(undefined2 *param_1,int param_2)

{
  *param_1 = 0xc182;
  param_1[1] = 0x1010;
  FUN_1000_1a90((int *)CONCAT22(param_2,param_1 + 0x28));
  FUN_1000_2640(param_1,param_2);
  return;
}


