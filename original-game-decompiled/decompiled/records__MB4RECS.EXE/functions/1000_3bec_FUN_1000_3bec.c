
/* ==== FUN_1000_3bec @ 1000:3bec ==== 
 * signature: undefined __stdcall16far FUN_1000_3bec(undefined2 * param_1, undefined2 param_2)
 * body: 1000:3bec-1000:3c1a
 */

void __stdcall16far FUN_1000_3bec(undefined2 *param_1,undefined2 param_2)

{
  *param_1 = 0xe546;
  param_1[1] = 0x1008;
  FUN_1000_3c1c((int)param_1,param_2);
  *param_1 = 0xc2fe;
  param_1[1] = 0x1008;
  return;
}


