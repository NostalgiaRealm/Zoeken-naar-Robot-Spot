
/* ==== FUN_1008_9646 @ 1008:9646 ==== 
 * signature: undefined __stdcall16near FUN_1008_9646(int * param_1, undefined2 param_2, int * param_3)
 * body: 1008:9646-1008:9668
 */

void FUN_1008_9646(int *param_1,undefined2 param_2,int *param_3)

{
  uint uVar1;
  
  do {
    *param_3 = *param_3 + 1;
    uVar1 = FUN_1008_95f0((int *)CONCAT22(param_2,param_1));
  } while ((*(byte *)(uVar1 + 0x599) & 8) != 0);
  return;
}


