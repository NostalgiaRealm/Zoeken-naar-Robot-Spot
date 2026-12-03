
/* ==== FUN_1000_57b2 @ 1000:57b2 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_57b2(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:57b2-1000:57f9
 */

undefined2 * __stdcall16far
FUN_1000_57b2(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  FUN_1000_9ee8(param_1,0x1048,10);
  FUN_1000_9ee8(param_1 + 0xb,0x1048,4);
  FUN_1000_9f30((int)(param_1 + 0xb),0x1048,7);
  param_1[0x16] = param_4;
  param_1[0x17] = param_5;
  param_1[0x18] = param_3;
  param_1[0x19] = param_2;
  return param_1;
}


