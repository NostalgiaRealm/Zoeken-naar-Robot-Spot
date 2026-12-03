
/* ==== FUN_1000_b172 @ 1000:b172 ==== 
 * signature: undefined __stdcall16far FUN_1000_b172(undefined2 * param_1, int param_2)
 * body: 1000:b172-1000:b1b8
 */

void __stdcall16far FUN_1000_b172(undefined2 *param_1,int param_2)

{
  *param_1 = 0xc222;
  param_1[1] = 0x1010;
  FUN_1000_2766((undefined2 *)CONCAT22(param_2,param_1));
  if (param_1[0x17] != 0 || param_1[0x16] != 0) {
    FUN_1008_646a(CONCAT22(param_1[0x17],param_1[0x16]));
  }
  FUN_1000_2640(param_1,param_2);
  return;
}


