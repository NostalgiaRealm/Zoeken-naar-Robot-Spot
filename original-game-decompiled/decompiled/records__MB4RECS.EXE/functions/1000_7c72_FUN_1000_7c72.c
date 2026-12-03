
/* ==== FUN_1000_7c72 @ 1000:7c72 ==== 
 * signature: undefined __stdcall16far FUN_1000_7c72(undefined2 * param_1, int param_2)
 * body: 1000:7c72-1000:7ca7
 */

void __stdcall16far FUN_1000_7c72(undefined2 *param_1,int param_2)

{
  *param_1 = 0xde56;
  param_1[1] = 0x1008;
  FUN_1000_0ebc((int *)CONCAT22(param_2,param_1 + 0x28));
  FUN_1000_1946(param_1,param_2);
  return;
}


