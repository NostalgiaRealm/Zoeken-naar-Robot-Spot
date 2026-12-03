
/* ==== FUN_1008_4094 @ 1008:4094 ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_4094(undefined2 * param_1, undefined2 param_2)
 * body: 1008:4094-1008:40f2
 */

undefined2 * __stdcall16far FUN_1008_4094(undefined2 *param_1,undefined2 param_2)

{
  FUN_1000_64fe(param_1,param_2);
  FUN_1000_367a(param_1 + 10,param_2);
  FUN_1000_367a(param_1 + 0xe,param_2);
  FUN_1000_7264(param_1 + 0x14,param_2,10);
  *param_1 = 0xc1b8;
  param_1[1] = 0x1020;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 1;
  return (undefined2 *)CONCAT22(param_2,param_1);
}


