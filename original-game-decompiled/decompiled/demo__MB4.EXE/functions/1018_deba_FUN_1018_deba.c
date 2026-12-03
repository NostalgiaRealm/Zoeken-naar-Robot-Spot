
/* ==== FUN_1018_deba @ 1018:deba ==== 
 * signature: undefined2 * __stdcall16far FUN_1018_deba(undefined2 * param_1, uint param_2)
 * body: 1018:deba-1018:deed
 */

undefined2 * __stdcall16far FUN_1018_deba(undefined2 *param_1,uint param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)CONCAT22(param_2 | (uint)param_1,param_1);
  if ((param_2 | (uint)param_1) != 0) {
    puVar1 = FUN_1018_af02(param_1,param_2);
    *param_1 = 0xe108;
    param_1[1] = 0x1018;
  }
  return puVar1;
}


