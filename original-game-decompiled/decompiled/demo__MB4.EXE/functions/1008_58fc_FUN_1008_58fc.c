
/* ==== FUN_1008_58fc @ 1008:58fc ==== 
 * signature: undefined __stdcall16far FUN_1008_58fc(undefined2 * param_1, int param_2)
 * body: 1008:58fc-1008:593c
 */

void __stdcall16far FUN_1008_58fc(undefined2 *param_1,int param_2)

{
  *param_1 = 0x9ae0;
  param_1[1] = 0x1020;
  if (param_1[0xf] != 0 || param_1[0xe] != 0) {
    FUN_1008_4d5c((undefined4 *)param_1[0xe],param_1[0xf],(int)param_1,param_2);
  }
  FUN_1000_42e6(param_1,param_2);
  return;
}


