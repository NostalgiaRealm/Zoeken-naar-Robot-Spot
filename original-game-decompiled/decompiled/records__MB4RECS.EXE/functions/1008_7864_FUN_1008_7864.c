
/* ==== FUN_1008_7864 @ 1008:7864 ==== 
 * signature: undefined __stdcall16far FUN_1008_7864(undefined4 * param_1, undefined2 param_2)
 * body: 1008:7864-1008:789c
 */

void __stdcall16far FUN_1008_7864(undefined4 *param_1,undefined2 param_2)

{
  FUN_1000_152c(param_1,param_2);
  if (*(int *)(param_1 + 8) == -1) {
    FUN_1008_7502(param_1,param_2,*(undefined2 *)((int)param_1 + 0x22),*(undefined2 *)(param_1 + 9))
    ;
  }
  else {
    FUN_1008_7bd2((undefined4 *)CONCAT22(param_2,param_1));
  }
  return;
}


