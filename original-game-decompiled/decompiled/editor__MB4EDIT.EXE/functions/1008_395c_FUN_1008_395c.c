
/* ==== FUN_1008_395c @ 1008:395c ==== 
 * signature: undefined __stdcall16far FUN_1008_395c(undefined4 * param_1, undefined2 param_2)
 * body: 1008:395c-1008:3994
 */

void __stdcall16far FUN_1008_395c(undefined4 *param_1,undefined2 param_2)

{
  FUN_1000_2226(param_1,param_2);
  if (*(int *)(param_1 + 8) == -1) {
    FUN_1008_35fa(param_1,param_2,*(undefined2 *)((int)param_1 + 0x22),*(undefined2 *)(param_1 + 9))
    ;
  }
  else {
    FUN_1008_3be4((undefined4 *)CONCAT22(param_2,param_1));
  }
  return;
}


