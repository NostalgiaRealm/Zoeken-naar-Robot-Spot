
/* ==== FUN_1000_08e8 @ 1000:08e8 ==== 
 * signature: undefined __stdcall16far FUN_1000_08e8(undefined2 * param_1, undefined2 param_2)
 * body: 1000:08e8-1000:0927
 */

void __stdcall16far FUN_1000_08e8(undefined2 *param_1,undefined2 param_2)

{
  *param_1 = 0xdd5a;
  param_1[1] = 0x1008;
  if ((param_1[2] != -1) && (param_1[3] != 0)) {
    FUN_1000_0ba0((int)param_1,param_2);
  }
  *param_1 = 0xc2fe;
  param_1[1] = 0x1008;
  return;
}


