
/* ==== FUN_1020_9fb8 @ 1020:9fb8 ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_9fb8(undefined2 * param_1, uint param_2)
 * body: 1020:9fb8-1020:9feb
 */

undefined2 * __stdcall16far FUN_1020_9fb8(undefined2 *param_1,uint param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)CONCAT22(param_2 | (uint)param_1,param_1);
  if ((param_2 | (uint)param_1) != 0) {
    puVar1 = FUN_1018_d884(param_1,param_2);
    *param_1 = 0xa17e;
    param_1[1] = 0x1020;
  }
  return puVar1;
}


