
/* ==== FUN_1000_486a @ 1000:486a ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_486a(undefined2 * param_1, uint param_2)
 * body: 1000:486a-1000:4887
 */

undefined2 * __stdcall16far FUN_1000_486a(undefined2 *param_1,uint param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)CONCAT22(param_2 | (uint)param_1,param_1);
  if ((param_2 | (uint)param_1) != 0) {
    puVar1 = FUN_1000_3d0a(param_1,param_2);
  }
  return puVar1;
}


