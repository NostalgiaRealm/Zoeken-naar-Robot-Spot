
/* ==== FUN_1000_c1f2 @ 1000:c1f2 ==== 
 * signature: undefined __stdcall16far FUN_1000_c1f2(undefined2 * param_1, int param_2)
 * body: 1000:c1f2-1000:c21d
 */

void __stdcall16far FUN_1000_c1f2(undefined2 *param_1,int param_2)

{
  *param_1 = 0xdc76;
  param_1[1] = 0x1010;
  FUN_1000_440c((undefined2 *)CONCAT22(param_2,param_1));
  FUN_1000_42e6(param_1,param_2);
  return;
}


