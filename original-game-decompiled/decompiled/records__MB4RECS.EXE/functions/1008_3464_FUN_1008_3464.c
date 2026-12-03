
/* ==== FUN_1008_3464 @ 1008:3464 ==== 
 * signature: undefined __stdcall16far FUN_1008_3464(undefined4 * param_1, undefined2 param_2)
 * body: 1008:3464-1008:3499
 */

void __stdcall16far FUN_1008_3464(undefined4 *param_1,undefined2 param_2)

{
  if (*(int *)(param_1 + 0x21) != 2) {
    FUN_1008_343a((undefined4 *)CONCAT22(param_2,param_1),0,0,0,*(int *)(param_1 + 0x21) + 1);
  }
  return;
}


