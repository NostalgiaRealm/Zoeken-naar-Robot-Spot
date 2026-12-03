
/* ==== FUN_1000_1a42 @ 1000:1a42 ==== 
 * signature: undefined __stdcall16far FUN_1000_1a42(undefined4 * param_1, undefined2 param_2)
 * body: 1000:1a42-1000:1a6b
 */

void __stdcall16far FUN_1000_1a42(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  
  if (*(int *)(param_1 + 5) == 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x60);
    (*(code *)*puVar1)();
  }
  else {
    puVar1 = (undefined2 *)((int)*param_1 + 0x34);
    (*(code *)*puVar1)();
  }
  return;
}


