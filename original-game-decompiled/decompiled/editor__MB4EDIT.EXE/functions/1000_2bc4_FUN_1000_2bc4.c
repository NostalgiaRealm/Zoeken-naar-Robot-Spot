
/* ==== FUN_1000_2bc4 @ 1000:2bc4 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_2bc4(undefined2 * param_1, uint param_2)
 * body: 1000:2bc4-1000:2be1
 */

undefined2 * __stdcall16far FUN_1000_2bc4(undefined2 *param_1,uint param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)CONCAT22(param_2 | (uint)param_1,param_1);
  if ((param_2 | (uint)param_1) != 0) {
    puVar1 = FUN_1000_2064(param_1,param_2);
  }
  return puVar1;
}


