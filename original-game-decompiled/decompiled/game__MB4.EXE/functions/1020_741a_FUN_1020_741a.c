
/* ==== FUN_1020_741a @ 1020:741a ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_741a(undefined2 * param_1, int param_2, byte param_3)
 * body: 1020:741a-1020:7451
 */

undefined2 * __stdcall16far FUN_1020_741a(undefined2 *param_1,int param_2,byte param_3)

{
  *param_1 = 0x74ca;
  param_1[1] = 0x1020;
  FUN_1000_c484(param_1,param_2);
  if ((param_3 & 1) != 0) {
    FUN_1008_8682(param_1,param_2);
  }
  return (undefined2 *)CONCAT22(param_2,param_1);
}


