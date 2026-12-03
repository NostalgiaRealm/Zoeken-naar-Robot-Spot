
/* ==== FUN_1000_5c28 @ 1000:5c28 ==== 
 * signature: undefined __stdcall16far FUN_1000_5c28(undefined2 * param_1, int param_2)
 * body: 1000:5c28-1000:5c5a
 */

void __stdcall16far FUN_1000_5c28(undefined2 *param_1,int param_2)

{
  *param_1 = 0xbb74;
  param_1[1] = 0x1020;
  if (param_1[10] != 0) {
    FUN_1000_440c((undefined2 *)CONCAT22(param_2,param_1));
  }
  FUN_1000_42e6(param_1,param_2);
  return;
}


