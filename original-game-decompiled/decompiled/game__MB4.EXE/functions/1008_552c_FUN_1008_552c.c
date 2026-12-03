
/* ==== FUN_1008_552c @ 1008:552c ==== 
 * signature: undefined __stdcall16far FUN_1008_552c(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1008:552c-1008:5564
 */

void __stdcall16far
FUN_1008_552c(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  FUN_1008_4fde(param_1,param_2,CONCAT22(param_4,param_3));
  *(undefined2 *)(param_1 + 0x44) = param_3;
  *(undefined2 *)(param_1 + 0x46) = param_4;
  return;
}


