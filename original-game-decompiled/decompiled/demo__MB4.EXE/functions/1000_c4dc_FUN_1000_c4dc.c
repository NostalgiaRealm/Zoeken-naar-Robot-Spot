
/* ==== FUN_1000_c4dc @ 1000:c4dc ==== 
 * signature: undefined __stdcall16far FUN_1000_c4dc(undefined2 * param_1, int param_2)
 * body: 1000:c4dc-1000:c507
 */

void __stdcall16far FUN_1000_c4dc(undefined2 *param_1,int param_2)

{
  *param_1 = 0xb2a8;
  param_1[1] = 0x1010;
  FUN_1000_440c((undefined2 *)CONCAT22(param_2,param_1));
  FUN_1000_42e6(param_1,param_2);
  return;
}


