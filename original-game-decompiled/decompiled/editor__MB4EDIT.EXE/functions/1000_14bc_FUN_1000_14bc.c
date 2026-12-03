
/* ==== FUN_1000_14bc @ 1000:14bc ==== 
 * signature: undefined __stdcall16far FUN_1000_14bc(undefined2 * param_1, undefined2 param_2)
 * body: 1000:14bc-1000:14fb
 */

void __stdcall16far FUN_1000_14bc(undefined2 *param_1,undefined2 param_2)

{
  *param_1 = 0xc086;
  param_1[1] = 0x1010;
  if ((param_1[2] != -1) && (param_1[3] != 0)) {
    FUN_1000_1774((int)param_1,param_2);
  }
  *param_1 = 0x7f8;
  param_1[1] = 0x1010;
  return;
}


