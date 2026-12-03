
/* ==== FUN_1000_57c4 @ 1000:57c4 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_57c4(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:57c4-1000:580b
 */

undefined2 * __stdcall16far
FUN_1000_57c4(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  FUN_1000_a0f2(param_1,(undefined2 *)&DAT_1048_1048,10);
  FUN_1000_a0f2(param_1 + 0xb,(undefined2 *)&DAT_1048_1048,4);
  FUN_1000_a13a((int)(param_1 + 0xb),(undefined2 *)&DAT_1048_1048,7);
  param_1[0x16] = param_4;
  param_1[0x17] = param_5;
  param_1[0x18] = param_3;
  param_1[0x19] = param_2;
  return param_1;
}


