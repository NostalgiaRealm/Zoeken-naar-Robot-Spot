
/* ==== FUN_1008_296c @ 1008:296c ==== 
 * signature: undefined __stdcall16far FUN_1008_296c(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1008:296c-1008:29a4
 */

void __stdcall16far
FUN_1008_296c(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_1008_241e(param_1,param_2,CONCAT22(param_4,param_3));
  *(undefined2 *)(param_1 + 0x44) = param_3;
  *(undefined2 *)(param_1 + 0x46) = param_4;
  return;
}


