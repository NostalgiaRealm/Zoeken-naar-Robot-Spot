
/* ==== FUN_1010_8964 @ 1010:8964 ==== 
 * signature: undefined __stdcall16far FUN_1010_8964(int param_1, undefined2 param_2, int * param_3)
 * body: 1010:8964-1010:89e3
 */

void __stdcall16far FUN_1010_8964(int param_1,undefined2 param_2,int *param_3)

{
  undefined4 local_e;
  undefined4 local_a;
  
  FUN_1008_19f4((int *)CONCAT22(param_2,(int *)(param_1 + 0x2c)),0x6f,param_3);
  local_a = (uint *)CONCAT22(param_2,(uint *)(param_1 + 0x2e));
  FUN_1008_1962((uint *)(param_1 + 0x2e),param_2,0x70,param_3);
  FUN_1008_1c50(100,5,*local_a);
  local_e = (uint *)CONCAT22(param_2,(uint *)(param_1 + 0x30));
  FUN_1008_1962((uint *)(param_1 + 0x30),param_2,0x71,param_3);
  FUN_1008_1c50(*local_a - 1,0,*local_e);
  return;
}


