
/* ==== FUN_1008_07aa @ 1008:07aa ==== 
 * signature: undefined __stdcall16far FUN_1008_07aa(undefined2 * param_1, int param_2)
 * body: 1008:07aa-1008:07f0
 */

void __stdcall16far FUN_1008_07aa(undefined2 *param_1,int param_2)

{
  *param_1 = 0x9264;
  param_1[1] = 0x1020;
  FUN_1000_440c((undefined2 *)CONCAT22(param_2,param_1));
  if (param_1[0x17] != 0 || param_1[0x16] != 0) {
    FUN_1008_83a2(CONCAT22(param_1[0x17],param_1[0x16]));
  }
  FUN_1000_42e6(param_1,param_2);
  return;
}


