
/* ==== FUN_1008_6c00 @ 1008:6c00 ==== 
 * signature: undefined __stdcall16far FUN_1008_6c00(undefined2 * param_1, int param_2)
 * body: 1008:6c00-1008:6c40
 */

void __stdcall16far FUN_1008_6c00(undefined2 *param_1,int param_2)

{
  *param_1 = 0xe6e8;
  param_1[1] = 0x1008;
  if (param_1[0xf] != 0 || param_1[0xe] != 0) {
    FUN_1008_5ff4((undefined4 *)param_1[0xe],param_1[0xf],(int)param_1,param_2);
  }
  FUN_1000_1946(param_1,param_2);
  return;
}


