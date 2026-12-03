
/* ==== FUN_1000_2f3a @ 1000:2f3a ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_2f3a(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:2f3a-1000:2f81
 */

undefined2 * __stdcall16far
FUN_1000_2f3a(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  FUN_1000_7496(param_1,0x1010,10);
  FUN_1000_7496(param_1 + 0xb,0x1010,4);
  FUN_1000_74de((int)(param_1 + 0xb),0x1010,7);
  param_1[0x16] = param_4;
  param_1[0x17] = param_5;
  param_1[0x18] = param_3;
  param_1[0x19] = param_2;
  return param_1;
}


