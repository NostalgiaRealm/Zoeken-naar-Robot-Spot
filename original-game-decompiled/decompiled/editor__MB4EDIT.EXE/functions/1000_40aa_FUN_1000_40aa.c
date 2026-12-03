
/* ==== FUN_1000_40aa @ 1000:40aa ==== 
 * signature: undefined __stdcall16far FUN_1000_40aa(undefined2 * param_1, int param_2)
 * body: 1000:40aa-1000:40dc
 */

void __stdcall16far FUN_1000_40aa(undefined2 *param_1,int param_2)

{
  *param_1 = 0xc332;
  param_1[1] = 0x1010;
  if (param_1[10] != 0) {
    FUN_1000_2766((undefined2 *)CONCAT22(param_2,param_1));
  }
  FUN_1000_2640(param_1,param_2);
  return;
}


