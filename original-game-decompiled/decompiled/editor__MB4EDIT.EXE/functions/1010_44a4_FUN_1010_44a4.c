
/* ==== FUN_1010_44a4 @ 1010:44a4 ==== 
 * signature: undefined __stdcall16far FUN_1010_44a4(int param_1, undefined2 param_2, int * param_3)
 * body: 1010:44a4-1010:44ff
 */

void __stdcall16far FUN_1010_44a4(int param_1,undefined2 param_2,int *param_3)

{
  FUN_1010_364c();
  FUN_1000_c418((int *)CONCAT22(param_2,(int *)(param_1 + 0x2c)),0x66,param_3);
  FUN_1000_c348((uint *)(param_1 + 0x2e),param_2,0x68,param_3);
  FUN_1000_c348((uint *)(param_1 + 0x30),param_2,0x69,param_3);
  return;
}


