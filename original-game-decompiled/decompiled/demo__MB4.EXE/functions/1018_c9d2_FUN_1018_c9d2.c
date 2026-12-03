
/* ==== FUN_1018_c9d2 @ 1018:c9d2 ==== 
 * signature: undefined2 __stdcall16far FUN_1018_c9d2(undefined2 param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 1018:c9d2-1018:c9f5
 */

undefined2 __stdcall16far
FUN_1018_c9d2(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  *(byte *)(param_3 + 0x15) = *(byte *)(param_3 + 0x15) | 2;
  FUN_1008_593e(param_1,param_2,CONCAT22(param_4,param_3));
  return 1;
}


