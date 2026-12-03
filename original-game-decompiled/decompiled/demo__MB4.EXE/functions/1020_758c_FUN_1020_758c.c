
/* ==== FUN_1020_758c @ 1020:758c ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_758c(undefined2 * param_1, uint param_2)
 * body: 1020:758c-1020:75bf
 */

undefined2 * __stdcall16far FUN_1020_758c(undefined2 *param_1,uint param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)CONCAT22(param_2 | (uint)param_1,param_1);
  if ((param_2 | (uint)param_1) != 0) {
    puVar1 = FUN_1018_af02(param_1,param_2);
    *param_1 = 0x7726;
    param_1[1] = 0x1020;
  }
  return puVar1;
}


