
/* ==== FUN_1020_a256 @ 1020:a256 ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_a256(undefined2 * param_1, uint param_2)
 * body: 1020:a256-1020:a289
 */

undefined2 * __stdcall16far FUN_1020_a256(undefined2 *param_1,uint param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)CONCAT22(param_2 | (uint)param_1,param_1);
  if ((param_2 | (uint)param_1) != 0) {
    puVar1 = FUN_1018_d884(param_1,param_2);
    *param_1 = 0xa41c;
    param_1[1] = 0x1020;
  }
  return puVar1;
}


