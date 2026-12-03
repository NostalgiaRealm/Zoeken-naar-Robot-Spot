
/* ==== FUN_1008_79b2 @ 1008:79b2 ==== 
 * signature: undefined __stdcall16near FUN_1008_79b2(int * param_1, undefined2 param_2, int * param_3)
 * body: 1008:79b2-1008:79d4
 */

void FUN_1008_79b2(int *param_1,undefined2 param_2,int *param_3)

{
  uint uVar1;
  
  do {
    *param_3 = *param_3 + 1;
    uVar1 = FUN_1008_795c((int *)CONCAT22(param_2,param_1));
  } while ((*(byte *)(uVar1 + 0x81d3) & 8) != 0);
  return;
}


