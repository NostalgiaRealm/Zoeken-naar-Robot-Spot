
/* ==== FUN_1008_2dba @ 1008:2dba ==== 
 * signature: undefined2 * __stdcall16far FUN_1008_2dba(undefined2 * param_1, uint param_2)
 * body: 1008:2dba-1008:2dd7
 */

undefined2 * __stdcall16far FUN_1008_2dba(undefined2 *param_1,uint param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)CONCAT22(param_2 | (uint)param_1,param_1);
  if ((param_2 | (uint)param_1) != 0) {
    puVar1 = FUN_1008_2dee(param_1,param_2);
  }
  return puVar1;
}


