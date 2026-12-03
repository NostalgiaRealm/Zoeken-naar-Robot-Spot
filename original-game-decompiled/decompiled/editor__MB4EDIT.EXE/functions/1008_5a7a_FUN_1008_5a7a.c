
/* ==== FUN_1008_5a7a @ 1008:5a7a ==== 
 * signature: undefined __stdcall16near FUN_1008_5a7a(int * param_1, undefined2 param_2, int * param_3)
 * body: 1008:5a7a-1008:5a9c
 */

void FUN_1008_5a7a(int *param_1,undefined2 param_2,int *param_3)

{
  uint uVar1;
  
  do {
    *param_3 = *param_3 + 1;
    uVar1 = FUN_1008_5a24((int *)CONCAT22(param_2,param_1));
  } while ((*(byte *)(uVar1 + 0x675) & 8) != 0);
  return;
}


