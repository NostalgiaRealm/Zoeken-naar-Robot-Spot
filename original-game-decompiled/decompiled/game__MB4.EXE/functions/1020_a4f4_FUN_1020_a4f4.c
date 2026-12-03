
/* ==== FUN_1020_a4f4 @ 1020:a4f4 ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_a4f4(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9)
 * body: 1020:a4f4-1020:a57f
 */

undefined2 * __stdcall16far
FUN_1020_a4f4(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9)

{
  FUN_1020_0e50((undefined2 *)CONCAT22(param_2,param_1),param_3,param_4,param_5);
  FUN_1000_367a(param_1 + 0x16,param_2);
  FUN_1000_367a(param_1 + 0x1a,param_2);
  FUN_1000_367a(param_1 + 0x1e,param_2);
  FUN_1000_367a(param_1 + 0x22,param_2);
  FUN_1000_367a(param_1 + 0x26,param_2);
  FUN_1000_367a(param_1 + 0x2c,param_2);
  *param_1 = 0xadf8;
  param_1[1] = 0x1020;
  param_1[0x31] = param_8;
  param_1[0x32] = param_9;
  param_1[0x33] = param_7;
  param_1[0x34] = param_6;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


