
/* ==== FUN_1020_7d9a @ 1020:7d9a ==== 
 * signature: undefined __stdcall16far FUN_1020_7d9a(int param_1, undefined2 param_2, int * param_3)
 * body: 1020:7d9a-1020:7e5a
 */

void __stdcall16far FUN_1020_7d9a(int param_1,undefined2 param_2,int *param_3)

{
  FUN_1008_19e8((int *)CONCAT22(param_2,(int *)(param_1 + 0x2c)),0x8a,param_3);
  FUN_1008_19e8((int *)CONCAT22(param_2,(int *)(param_1 + 0x34)),0x88,param_3);
  FUN_1008_19e8((int *)CONCAT22(param_2,(int *)(param_1 + 0x3c)),0x8e,param_3);
  FUN_1008_19e8((int *)CONCAT22(param_2,(int *)(param_1 + 0x44)),0x8d,param_3);
  FUN_1008_19e8((int *)CONCAT22(param_2,(int *)(param_1 + 0x4c)),0x89,param_3);
  FUN_1008_19a8((uint *)(param_1 + 0x54),param_2,0x8c,param_3);
  FUN_1008_19a8((uint *)(param_1 + 0x56),param_2,0x87,param_3);
  FUN_1008_19e8((int *)CONCAT22(param_2,(int *)(param_1 + 0x58)),0x8b,param_3);
  if (*(int *)(param_1 + 0x68) != 0) {
    FUN_1008_19a8((uint *)(param_1 + 0x60),param_2,0x86,param_3);
  }
  return;
}


