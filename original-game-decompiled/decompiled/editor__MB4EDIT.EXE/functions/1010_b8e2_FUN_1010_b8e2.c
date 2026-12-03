
/* ==== FUN_1010_b8e2 @ 1010:b8e2 ==== 
 * signature: undefined __stdcall16far FUN_1010_b8e2(int param_1, undefined2 param_2, int * param_3)
 * body: 1010:b8e2-1010:b962
 */

void __stdcall16far FUN_1010_b8e2(int param_1,undefined2 param_2,int *param_3)

{
  undefined4 local_e;
  undefined4 local_a;
  
  FUN_1000_c368((int *)CONCAT22(param_2,(int *)(param_1 + 0x2c)),0x75,param_3);
  FUN_1000_c418((int *)CONCAT22(param_2,(int *)(param_1 + 0x44)),0x76,param_3);
  local_a = (uint *)CONCAT22(param_2,(uint *)(param_1 + 0x48));
  FUN_1000_c348((uint *)(param_1 + 0x48),param_2,0x78,param_3);
  local_e = (uint *)CONCAT22(param_2,(uint *)(param_1 + 0x46));
  FUN_1000_c348((uint *)(param_1 + 0x46),param_2,0x77,param_3);
  FUN_1000_c674(*local_a,1,*local_e);
  return;
}


