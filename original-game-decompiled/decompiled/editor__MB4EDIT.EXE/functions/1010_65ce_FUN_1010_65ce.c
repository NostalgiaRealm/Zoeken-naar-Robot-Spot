
/* ==== FUN_1010_65ce @ 1010:65ce ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_65ce(undefined2 * param_1, uint param_2)
 * body: 1010:65ce-1010:65eb
 */

undefined2 * __stdcall16far FUN_1010_65ce(undefined2 *param_1,uint param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)CONCAT22(param_2 | (uint)param_1,param_1);
  if ((param_2 | (uint)param_1) != 0) {
    puVar1 = FUN_1010_6608(param_1,param_2);
  }
  return puVar1;
}


