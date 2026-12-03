
/* ==== FUN_1008_349a @ 1008:349a ==== 
 * signature: undefined __stdcall16far FUN_1008_349a(undefined4 * param_1, undefined2 param_2)
 * body: 1008:349a-1008:34cf
 */

void __stdcall16far FUN_1008_349a(undefined4 *param_1,undefined2 param_2)

{
  if (*(int *)(param_1 + 0x21) != 0) {
    FUN_1008_343a((undefined4 *)CONCAT22(param_2,param_1),0,0,0,*(int *)(param_1 + 0x21) + -1);
  }
  return;
}


