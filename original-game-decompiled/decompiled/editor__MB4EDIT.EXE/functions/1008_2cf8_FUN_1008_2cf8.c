
/* ==== FUN_1008_2cf8 @ 1008:2cf8 ==== 
 * signature: undefined __stdcall16far FUN_1008_2cf8(undefined2 * param_1, int param_2)
 * body: 1008:2cf8-1008:2d38
 */

void __stdcall16far FUN_1008_2cf8(undefined2 *param_1,int param_2)

{
  *param_1 = 0xcb2a;
  param_1[1] = 0x1010;
  if (param_1[0xf] != 0 || param_1[0xe] != 0) {
    FUN_1008_2158((undefined4 *)param_1[0xe],param_1[0xf],(int)param_1,param_2);
  }
  FUN_1000_2640(param_1,param_2);
  return;
}


