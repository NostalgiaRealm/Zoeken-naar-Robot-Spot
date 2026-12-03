
/* ==== FUN_1020_6efa @ 1020:6efa ==== 
 * signature: undefined2 __stdcall16far FUN_1020_6efa(undefined4 * param_1, undefined2 param_2)
 * body: 1020:6efa-1020:6f60
 */

undefined2 __stdcall16far FUN_1020_6efa(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  
  FUN_1018_d50c((int)param_1,param_2,1,2);
  FUN_1018_d528((undefined4 *)CONCAT22(param_2,param_1));
  FUN_1000_c83c((undefined4 *)((int)param_1 + 0x2e),param_2);
  puVar1 = (undefined4 *)((int)param_1 + 0x76);
  FUN_1000_c83c(puVar1,param_2);
  FUN_1020_6ba8((undefined4 *)CONCAT22(param_2,puVar1));
  *(undefined2 *)((int)param_1 + 0x72) = puVar1;
  *(undefined2 *)(param_1 + 0x1d) = param_2;
  return 1;
}


