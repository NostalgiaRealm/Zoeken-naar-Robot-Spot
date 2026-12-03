
/* ==== FUN_1000_c4ce @ 1000:c4ce ==== 
 * signature: undefined __stdcall16far FUN_1000_c4ce(undefined2 * param_1, int param_2)
 * body: 1000:c4ce-1000:c4f9
 */

void __stdcall16far FUN_1000_c4ce(undefined2 *param_1,int param_2)

{
  *param_1 = 0xbd2a;
  param_1[1] = 0x1020;
  FUN_1000_440c((undefined2 *)CONCAT22(param_2,param_1));
  FUN_1000_42e6(param_1,param_2);
  return;
}


