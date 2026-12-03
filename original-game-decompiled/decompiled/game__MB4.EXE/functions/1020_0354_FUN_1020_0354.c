
/* ==== FUN_1020_0354 @ 1020:0354 ==== 
 * signature: undefined2 __stdcall16far FUN_1020_0354(undefined2 param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 1020:0354-1020:0377
 */

undefined2 __stdcall16far
FUN_1020_0354(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  *(byte *)(param_3 + 0x15) = *(byte *)(param_3 + 0x15) | 2;
  FUN_1008_58fa(param_1,param_2,CONCAT22(param_4,param_3));
  return 1;
}


