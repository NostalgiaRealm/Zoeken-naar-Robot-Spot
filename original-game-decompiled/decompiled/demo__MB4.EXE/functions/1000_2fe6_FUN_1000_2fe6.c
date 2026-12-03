
/* ==== FUN_1000_2fe6 @ 1000:2fe6 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_2fe6(undefined2 param_1, int param_2, undefined2 param_3)
 * body: 1000:2fe6-1000:300c
 */

undefined2 __stdcall16far FUN_1000_2fe6(undefined2 param_1,int param_2,undefined2 param_3)

{
  *(undefined2 *)(param_2 + 0x10) = DAT_1048_7ca2;
  *(undefined2 *)(param_2 + 0x12) = DAT_1048_7ca4;
  DAT_1048_7ca2 = param_2;
  DAT_1048_7ca4 = param_3;
  return param_1;
}


