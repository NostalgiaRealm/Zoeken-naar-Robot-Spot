
/* ==== FUN_1018_d19a @ 1018:d19a ==== 
 * signature: undefined __stdcall16far FUN_1018_d19a(undefined4 * param_1, undefined2 param_2, undefined4 param_3)
 * body: 1018:d19a-1018:d1bf
 */

void __stdcall16far FUN_1018_d19a(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  
  if (*(int *)(param_1 + 5) != *(int *)((int)param_3 + 0x14)) {
    puVar1 = (undefined2 *)((int)*param_1 + 0xd4);
    (*(code *)*puVar1)();
  }
  return;
}


