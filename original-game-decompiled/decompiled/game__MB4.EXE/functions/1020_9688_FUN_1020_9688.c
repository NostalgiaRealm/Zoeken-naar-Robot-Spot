
/* ==== FUN_1020_9688 @ 1020:9688 ==== 
 * signature: undefined2 __stdcall16far FUN_1020_9688(undefined4 * param_1, undefined2 param_2)
 * body: 1020:9688-1020:96ee
 */

undefined2 __stdcall16far FUN_1020_9688(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  
  FUN_1020_0e8e((int)param_1,param_2,1,2);
  FUN_1020_0eaa((undefined4 *)CONCAT22(param_2,param_1));
  FUN_1000_c552((undefined4 *)((int)param_1 + 0x2e),param_2);
  puVar1 = (undefined4 *)((int)param_1 + 0x76);
  FUN_1000_c552(puVar1,param_2);
  FUN_1020_9336((undefined4 *)CONCAT22(param_2,puVar1));
  *(undefined2 *)((int)param_1 + 0x72) = puVar1;
  *(undefined2 *)(param_1 + 0x1d) = param_2;
  return 1;
}


