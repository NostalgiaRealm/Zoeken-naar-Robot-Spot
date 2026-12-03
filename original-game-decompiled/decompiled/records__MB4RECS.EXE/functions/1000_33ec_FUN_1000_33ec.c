
/* ==== FUN_1000_33ec @ 1000:33ec ==== 
 * signature: undefined __stdcall16far FUN_1000_33ec(undefined2 * param_1, int param_2)
 * body: 1000:33ec-1000:341e
 */

void __stdcall16far FUN_1000_33ec(undefined2 *param_1,int param_2)

{
  *param_1 = 0xe10a;
  param_1[1] = 0x1008;
  if (param_1[10] != 0) {
    FUN_1000_1a6c((undefined2 *)CONCAT22(param_2,param_1));
  }
  FUN_1000_1946(param_1,param_2);
  return;
}


