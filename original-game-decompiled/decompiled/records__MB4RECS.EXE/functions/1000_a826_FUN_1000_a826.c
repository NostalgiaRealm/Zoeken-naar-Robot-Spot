
/* ==== FUN_1000_a826 @ 1000:a826 ==== 
 * signature: undefined __stdcall16far FUN_1000_a826(undefined2 * param_1, int param_2)
 * body: 1000:a826-1000:a851
 */

void __stdcall16far FUN_1000_a826(undefined2 *param_1,int param_2)

{
  *param_1 = 0xe006;
  param_1[1] = 0x1008;
  FUN_1000_1a6c((undefined2 *)CONCAT22(param_2,param_1));
  FUN_1000_97fa(param_1,param_2);
  return;
}


