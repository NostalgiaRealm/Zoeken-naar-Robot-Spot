
/* ==== FUN_1018_6508 @ 1018:6508 ==== 
 * signature: undefined2 * __stdcall16far FUN_1018_6508(undefined2 * param_1, uint param_2)
 * body: 1018:6508-1018:6525
 */

undefined2 * __stdcall16far FUN_1018_6508(undefined2 *param_1,uint param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)CONCAT22(param_2 | (uint)param_1,param_1);
  if ((param_2 | (uint)param_1) != 0) {
    puVar1 = FUN_1018_bbde(param_1,param_2);
  }
  return puVar1;
}


