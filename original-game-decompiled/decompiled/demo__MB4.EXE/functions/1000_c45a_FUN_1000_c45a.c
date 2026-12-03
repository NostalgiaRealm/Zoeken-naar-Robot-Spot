
/* ==== FUN_1000_c45a @ 1000:c45a ==== 
 * signature: undefined __stdcall16far FUN_1000_c45a(undefined2 * param_1, int param_2)
 * body: 1000:c45a-1000:c485
 */

void __stdcall16far FUN_1000_c45a(undefined2 *param_1,int param_2)

{
  *param_1 = 0xac44;
  param_1[1] = 0x1018;
  FUN_1000_440c((undefined2 *)CONCAT22(param_2,param_1));
  FUN_1000_42e6(param_1,param_2);
  return;
}


