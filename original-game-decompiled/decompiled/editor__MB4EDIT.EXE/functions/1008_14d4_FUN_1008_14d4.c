
/* ==== FUN_1008_14d4 @ 1008:14d4 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_14d4(undefined2 * param_1, undefined2 param_2)
 * body: 1008:14d4-1008:1532
 */

undefined2 * __stdcall16far FUN_1008_14d4(undefined2 *param_1,undefined2 param_2)

{
  FUN_1000_4980(param_1,param_2);
  FUN_1000_19d4(param_1 + 10,param_2);
  FUN_1000_19d4(param_1 + 0xe,param_2);
  FUN_1000_56d4(param_1 + 0x14,param_2,10);
  *param_1 = 0xc9ee;
  param_1[1] = 0x1010;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 1;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


