
/* ==== FUN_1010_5c7e @ 1010:5c7e ==== 
 * signature: undefined __stdcall16far FUN_1010_5c7e(undefined2 * param_1, int param_2)
 * body: 1010:5c7e-1010:5cca
 */

void __stdcall16far FUN_1010_5c7e(undefined2 *param_1,int param_2)

{
  *param_1 = 0x651a;
  param_1[1] = 0x1010;
  if (param_1[0x23] != 0 || param_1[0x22] != 0) {
    FUN_1008_67b2(param_1[0x22],param_1[0x23]);
    param_1[0x23] = 0;
    param_1[0x22] = 0;
  }
  FUN_1008_3458(param_1,param_2);
  return;
}


