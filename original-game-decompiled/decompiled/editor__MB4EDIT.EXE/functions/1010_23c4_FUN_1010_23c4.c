
/* ==== FUN_1010_23c4 @ 1010:23c4 ==== 
 * signature: undefined2 __stdcall16far FUN_1010_23c4(undefined2 param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 1010:23c4-1010:23e7
 */

undefined2 __stdcall16far
FUN_1010_23c4(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  *(byte *)(param_3 + 0x15) = *(byte *)(param_3 + 0x15) | 2;
  FUN_1008_2d3a(param_1,param_2,CONCAT22(param_4,param_3));
  return 1;
}


