
/* ==== FUN_1010_e6f4 @ 1010:e6f4 ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_e6f4(undefined2 * param_1, uint param_2)
 * body: 1010:e6f4-1010:e711
 */

undefined2 * __stdcall16far FUN_1010_e6f4(undefined2 *param_1,uint param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)CONCAT22(param_2 | (uint)param_1,param_1);
  if ((param_2 | (uint)param_1) != 0) {
    puVar1 = FUN_1018_24c8(param_1,param_2);
  }
  return puVar1;
}


