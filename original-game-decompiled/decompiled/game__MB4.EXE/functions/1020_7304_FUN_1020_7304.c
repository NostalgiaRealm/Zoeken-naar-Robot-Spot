
/* ==== FUN_1020_7304 @ 1020:7304 ==== 
 * signature: undefined __stdcall16far FUN_1020_7304(undefined4 * param_1, undefined2 param_2)
 * body: 1020:7304-1020:7324
 */

void __stdcall16far FUN_1020_7304(undefined4 *param_1,undefined2 param_2)

{
  DESTROYCARET();
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  FUN_1000_3ecc(param_1,param_2);
  return;
}


