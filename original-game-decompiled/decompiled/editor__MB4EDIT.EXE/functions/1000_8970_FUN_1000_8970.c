
/* ==== FUN_1000_8970 @ 1000:8970 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_8970(undefined2 * param_1, uint param_2)
 * body: 1000:8970-1000:898d
 */

undefined2 * __stdcall16far FUN_1000_8970(undefined2 *param_1,uint param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)CONCAT22(param_2 | (uint)param_1,param_1);
  if ((param_2 | (uint)param_1) != 0) {
    puVar1 = FUN_1000_89d6(param_1,param_2);
  }
  return puVar1;
}


