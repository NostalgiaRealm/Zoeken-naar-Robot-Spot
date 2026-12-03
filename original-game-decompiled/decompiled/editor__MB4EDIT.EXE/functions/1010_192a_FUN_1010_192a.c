
/* ==== FUN_1010_192a @ 1010:192a ==== 
 * signature: undefined2 * __stdcall16far FUN_1010_192a(undefined2 * param_1, uint param_2)
 * body: 1010:192a-1010:1947
 */

undefined2 * __stdcall16far FUN_1010_192a(undefined2 *param_1,uint param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)CONCAT22(param_2 | (uint)param_1,param_1);
  if ((param_2 | (uint)param_1) != 0) {
    puVar1 = FUN_1010_1964(param_1,param_2);
  }
  return puVar1;
}


