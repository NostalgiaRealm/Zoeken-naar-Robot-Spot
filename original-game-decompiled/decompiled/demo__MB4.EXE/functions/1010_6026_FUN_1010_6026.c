
/* ==== FUN_1010_6026 @ 1010:6026 ==== 
 * signature: undefined __stdcall16far FUN_1010_6026(int param_1, undefined2 param_2, int * param_3)
 * body: 1010:6026-1010:60a5
 */

void __stdcall16far FUN_1010_6026(int param_1,undefined2 param_2,int *param_3)

{
  undefined4 local_e;
  undefined4 local_a;
  
  FUN_1008_1a3a((int *)CONCAT22(param_2,(int *)(param_1 + 0x2c)),0x6f,param_3);
  local_a = (uint *)CONCAT22(param_2,(uint *)(param_1 + 0x2e));
  FUN_1008_19a8((uint *)(param_1 + 0x2e),param_2,0x70,param_3);
  FUN_1008_1c96(100,5,*local_a);
  local_e = (uint *)CONCAT22(param_2,(uint *)(param_1 + 0x30));
  FUN_1008_19a8((uint *)(param_1 + 0x30),param_2,0x71,param_3);
  FUN_1008_1c96(*local_a - 1,0,*local_e);
  return;
}


