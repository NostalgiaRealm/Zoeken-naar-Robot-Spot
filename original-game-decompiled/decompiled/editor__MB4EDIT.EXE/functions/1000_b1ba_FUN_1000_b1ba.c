
/* ==== FUN_1000_b1ba @ 1000:b1ba ==== 
 * signature: undefined __stdcall16far FUN_1000_b1ba(undefined4 * param_1, int param_2)
 * body: 1000:b1ba-1000:b1e3
 */

void __stdcall16far FUN_1000_b1ba(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  
  if ((*(int *)(param_1 + 7) != 0) && (param_2 != 0 || param_1 != (undefined4 *)0x0)) {
    puVar1 = (undefined2 *)((int)*param_1 + 4);
    (*(code *)*puVar1)();
  }
  return;
}


