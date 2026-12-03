
/* ==== FUN_1010_3d9a @ 1010:3d9a ==== 
 * signature: undefined __stdcall16far FUN_1010_3d9a(int param_1, undefined2 param_2, int * param_3)
 * body: 1010:3d9a-1010:3e54
 */

void __stdcall16far FUN_1010_3d9a(int param_1,undefined2 param_2,int *param_3)

{
  FUN_1010_364c();
  FUN_1000_c3ba((int *)CONCAT22(param_2,(int *)(param_1 + 0x28)),0x66,param_3);
  FUN_1000_c3ba((int *)CONCAT22(param_2,(int *)(param_1 + 0x2a)),0x67,param_3);
  FUN_1000_c348((uint *)(param_1 + 0x2e),param_2,0x68,param_3);
  FUN_1000_c348((uint *)(param_1 + 0x30),param_2,0x69,param_3);
  FUN_1000_c348((uint *)(param_1 + 0x32),param_2,0x6a,param_3);
  FUN_1000_c348((uint *)(param_1 + 0x34),param_2,0x6b,param_3);
  FUN_1000_c348((uint *)(param_1 + 0x36),param_2,0x6c,param_3);
  FUN_1000_c348((uint *)(param_1 + 0x38),param_2,0x6d,param_3);
  return;
}


