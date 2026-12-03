
/* ==== FUN_1008_794a @ 1008:794a ==== 
 * signature: undefined __stdcall16near FUN_1008_794a(int * param_1, undefined2 param_2, int * param_3)
 * body: 1008:794a-1008:796c
 */

void FUN_1008_794a(int *param_1,undefined2 param_2,int *param_3)

{
  uint uVar1;
  
  do {
    *param_3 = *param_3 + 1;
    uVar1 = FUN_1008_78f4((int *)CONCAT22(param_2,param_1));
  } while ((*(byte *)(uVar1 + 0x8203) & 8) != 0);
  return;
}


