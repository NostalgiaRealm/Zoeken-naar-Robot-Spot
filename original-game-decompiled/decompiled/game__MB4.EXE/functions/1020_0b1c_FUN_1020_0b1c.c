
/* ==== FUN_1020_0b1c @ 1020:0b1c ==== 
 * signature: undefined __stdcall16far FUN_1020_0b1c(undefined4 * param_1, undefined2 param_2, undefined4 param_3)
 * body: 1020:0b1c-1020:0b41
 */

void __stdcall16far FUN_1020_0b1c(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  
  if (*(int *)(param_1 + 5) != *(int *)((int)param_3 + 0x14)) {
    puVar1 = (undefined2 *)((int)*param_1 + 0xd4);
    (*(code *)*puVar1)();
  }
  return;
}


